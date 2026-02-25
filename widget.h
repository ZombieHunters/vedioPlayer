#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include <QMediaPlayer>
#include <qvideowidget.h>

QT_BEGIN_NAMESPACE
namespace Ui {
class Widget;
}
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private:
    Ui::Widget *ui;
    QMediaPlayer* mPlayer;

    bool isSliderPress;//是否用户控制滑块
    QAudioOutput* audioOutput;//音频
    QVideoWidget* videoWidget;//视频
};
#endif // WIDGET_H
