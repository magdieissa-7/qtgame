#ifndef ENEMY_H
#define ENEMY_H
#include <QGraphicsRectItem>
#include <QTimer>
#include <QObject>
class Enemy : public QObject, public QGraphicsRectItem {
    Q_OBJECT
public:
    Enemy();
private slots:
    void move();
private:
    QTimer *timer;
};
#endif
