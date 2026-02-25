#include "widget.h"
#include "./ui_widget.h"

#include <QAudioOutput>
#include <QVideoWidget>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
    ,mPlayer(new QMediaPlayer(this))
{
    ui->setupUi(this);

    mPlayer->setSource(QUrl("D:/VisualStudioStuff/MediaPlayer/assert/dog.mp4"));

    //视频总时间
    connect(mPlayer,&QMediaPlayer::durationChanged,[this](qint64 duration){
        auto sec = duration/1000;
        ui->PlayerLine->setMaximum(duration);
        ui->TotalTime->setText(QString("%1:%2:%3")
                                   .arg(sec/3600,2,10,QChar('0'))
                                   .arg(sec/60%60,2,10,QChar('0'))
                                   .arg(sec%60,2,10,QChar('0')));
    });
    //视频与滑块
    isSliderPress = false;//是否用户控制滑块
    connect(mPlayer,&QMediaPlayer::positionChanged,this,[this](qint64 pos){
        if(!isSliderPress){
            ui->PlayerLine->setValue(pos);
        }
        auto sec1 = pos/1000;
        ui->Time->setText(QString("%1:%2:%3")
                                   .arg(sec1/3600,2,10,QChar('0'))
                                   .arg(sec1/60%60,2,10,QChar('0'))
                                   .arg(sec1%60,2,10,QChar('0')));
    });
    connect(ui->PlayerLine,&QSlider::sliderPressed,this,[this](){
        isSliderPress = true;
    });
    connect(ui->PlayerLine,&QSlider::sliderReleased,this,[this](){
        mPlayer->setPosition(ui->PlayerLine->value());
        isSliderPress = false;
        auto sec2 = ui->PlayerLine->value()/1000;
        ui->Time->setText(QString("%1:%2:%3")
                              .arg(sec2/3600,2,10,QChar('0'))
                              .arg(sec2/60%60,2,10,QChar('0'))
                              .arg(sec2%60,2,10,QChar('0')));
    });
    //播放控制视频
    connect(ui->Player,&QPushButton::clicked,this,[this](){
        if(mPlayer->playbackState() == QMediaPlayer::PlayingState)
            mPlayer->pause();
        else
            mPlayer->play();
    });
    connect(mPlayer,&QMediaPlayer::playbackStateChanged,
            this,[this](QMediaPlayer::PlaybackState state){
        if(state == QMediaPlayer::PlayingState)
            ui->Player->setText("暂停");
        else if(state == QMediaPlayer::PausedState)
            ui->Player->setText("播放");
    });

    audioOutput = new QAudioOutput(this);
    mPlayer->setAudioOutput(audioOutput);
    audioOutput->setVolume(0.5);

    //音量与滑块
    ui->VoiceLine->setValue(audioOutput->volume() * 100);
    connect(ui->VoiceLine,&QSlider::valueChanged,this,[this](int value){
        float volume = value/100.0f;
        audioOutput->setVolume(volume);
    });

    videoWidget = new QVideoWidget;
    QHBoxLayout* layout = new QHBoxLayout(ui->videoWidget);
    layout->addWidget(videoWidget);
    mPlayer->setVideoOutput(videoWidget);

    mPlayer->play();
}

Widget::~Widget()
{
    delete ui;
}
