#include "mainwindow.h"
#include <QApplication>
#include <QLabel>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    // MainWindow w;
    // w.show();
    QLabel *label = new QLabel("Hello world from Jaxongir");
    label->resize(800, 400);
    label->setAlignment(Qt::AlignCenter);
    label->show();
    return a.exec();
}
