CONFIG += console
CONFIG -= app_bundle
QT -= core gui
TEMPLATE = app

SOURCES += \
    bird.cpp \
    matetally.cpp \
    speciestally.cpp \
    timepoint.cpp \
    timeseries.cpp \
    simulation.cpp \
    results.cpp \
    random.cpp \
    parameters.cpp \
    matingsystem.cpp \
    helperfunctions.cpp \
    femalesampling.cpp \
    densitydependentselection.cpp \
    projectchriswiley_test.cpp

HEADERS += \ 
    bird.h \
    matetally.h \
    speciestally.h \
    timepoint.h \
    timeseries.h \
    simulation.h \
    results.h \
    random.h \
    parameters.h \
    matingsystem.h \
    helperfunctions.h \
    femalesampling.h \
    densitydependentselection.h \
    enums.h
