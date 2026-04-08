
#include "MyComponent.h"
#include <QApplication>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget w;
    w.setWindowTitle("Test");
    w.resize(600, 500);

    QVBoxLayout *mainLayout = new QVBoxLayout(&w);
    MyComponent *myComponent = new MyComponent(&w);
    mainLayout->addWidget(myComponent);
    w.show();
    return app.exec();
}
