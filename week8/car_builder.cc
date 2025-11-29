#include <cassert>
#include "car_builder.h"
#include "part.h"

CarBuilder::CarBuilder(const CarPartsFactory* factory)
    : door_(nullptr), wheel_(nullptr), roof_(nullptr), color_(""),
    factory_(factory) {}

CarBuilder& CarBuilder::CreateDoor() {
  assert(door_ == nullptr && "Duplicated Parts Creation: Door");
  delete door_;
  door_ = factory_->CreateDoor();
  return *this;
}

CarBuilder& CarBuilder::CreateWheel() {
  assert(wheel_ == nullptr && "Duplicated Parts Creation: Wheel");
  delete wheel_;
  wheel_ = factory_->CreateWheel();
  return *this;
}

CarBuilder& CarBuilder::CreateRoof() {
  assert(roof_ == nullptr && "Duplicated Parts Creation: Roof");
  delete roof_;
  roof_ = factory_->CreateRoof();
  return *this;
}

CarBuilder& CarBuilder::SetColor(std::string color) {
  color_ = color;
  return *this;
}

Car* CarBuilder::Build() {
  Car* car = new Car(door_, wheel_, roof_, color_);
  // 모든 멤버 변수 초기화
  door_ = nullptr;
  wheel_ = nullptr;
  roof_ = nullptr;
  color_ = "";
  return car;
}
