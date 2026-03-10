#include "player.h"
#include <QMessageBox>
#include <QGraphicsScene>
Player::Player() {
    setRect(0, 0, 50, 50);
    setBrush(Qt::red);
    setFlag(QGraphicsItem::ItemIsFocusable);
    setFocus();
}
void Player::keyPressEvent(QKeyEvent *event) {
    int speed = (event->modifiers() & Qt::ShiftModifier) ? 20 : 5;
    if (event->key() == Qt::Key_Left)  setX(x() - speed);
    if (event->key() == Qt::Key_Right) setX(x() + speed);
    if (event->key() == Qt::Key_Up)    setY(y() - speed);
    if (event->key() == Qt::Key_Down)  setY(y() + speed);
    QList<QGraphicsItem*> colliding = collidingItems();
    if (!colliding.isEmpty()) {
        QMessageBox::information(nullptr, "Game Over", "You lost!");
    }
}
