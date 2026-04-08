#pragma once

#include <QWidget>

#if defined(MYCOMPONENT_LIB) && defined(MYCOMPONENT_SHARED)
#define MYCOMPONENT_EXPORT Q_DECL_EXPORT
#elif defined(MYCOMPONENT_SHARED)
#define MYCOMPONENT_EXPORT Q_DECL_IMPORT
#else
#define MYCOMPONENT_EXPORT
#endif

class MYCOMPONENT_EXPORT MyComponent : public QWidget
{
    Q_OBJECT

  public:
    explicit MyComponent(QWidget *parent = nullptr);

    void doSomething();
};
