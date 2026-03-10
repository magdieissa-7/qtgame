#include "enemy.h"
#include <QRandomGenerator>
#include <QBrush>
Enemy::Enemy() {
    setRect(0, 0, 50, 50);
    setBrush(QBrush(Qt::darkGreen));
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &Enemy::move);
    timer->start(500);
}
void Enemy::move() {
    int dx = QRandomGenerator::global()->bounded(-20, 20);
    int dy = QRandomGenerator::global()->bounded(-20, 20);
    setX(x() + dx);
    setY(y() + dy);
}
