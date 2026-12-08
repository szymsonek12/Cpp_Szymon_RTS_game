QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Building.cpp \
    Farm.cpp \
    House.cpp \
    Kingdom.cpp \
    LumberCamp.cpp \
    StoneQuarry.cpp \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    Building.h \
    Farm.h \
    House.h \
    Kingdom.h \
    LumberCamp.h \
    StoneQuarry.h \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
