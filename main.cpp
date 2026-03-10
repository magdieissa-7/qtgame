#include <QApplication>
#include <QGraphicsScene>
#include <QGraphicsView>
#include "player.h"
#include "enemy.h"

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    QGraphicsScene *scene = new QGraphicsScene();
    scene->setSceneRect(0, 0, 800, 600);
    Player *player = new Player();
    player->setPos(375, 275);
    scene->addItem(player);
    Enemy *enemy = new Enemy();
    enemy->setPos(100, 100);
    scene->addItem(enemy);
    QGraphicsView *view = new QGraphicsView(scene);
    view->setWindowTitle("Game");
    view->resize(800, 600);
    view->show();
    return a.exec();
}
