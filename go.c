#include <stdio.h>
#include <stdlib.h>

typedef void *AnyType;

typedef AnyType Board;
typedef AnyType Value;
typedef AnyType Evaluator;
typedef AnyType SearchTree;

extern Value eval(Board board);

typedef AnyType UserInterface;
typedef AnyType App;
typedef AnyType Mock;

const Mock mock = 1;

typedef UserInterface *Widget;

UserInterface webApp;

extern Widget *RegisterWidget(UserInterface *webApp, Widget widget);
typedef Widget Touchscreen;

const Touchscreen touchscreen = initTouchScreen();
typedef AnyType Event;
extern Event *getEvent(Touchscreen touchscreen);
typedef AnyType EventListener;
typedef (void *) addEventListener(Widget *widget, Event *event);

typedef AnyType Server;
typedef AnyType Signal;
typedef AnyType Client;

void appMain(int argc, char *argv[]) {
  Widget *goBan = RegisterWidget(webApp, createGobanElement);
  EventListener *gobanEventListener = addEventListener(goBan, AnyEvent);
}

void onSignal() {
  // TODO listen to events on all active widgets
}

}
