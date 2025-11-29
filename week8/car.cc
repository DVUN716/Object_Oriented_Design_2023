#include <iostream>
#include "car.h"
#include "part.h"
#include "door.h"
#include "wheel.h"
#include "roof.h"

Car::Car(Part* door, Part* wheel, Part* roof, std::string color)
    : door_(door), wheel_(wheel), roof_(roof), color_(color) {}

Car::Car(const Car& car) {
  // 깊은 복사 수행
  door_ = (car.door_ != nullptr) ?
  new Door(car.door_->factory_name()) : nullptr;
  wheel_ = (car.wheel_ != nullptr) ?
  new Wheel(car.wheel_->factory_name()) : nullptr;
  roof_ = (car.roof_ != nullptr) ?
  new Roof(car.roof_->factory_name()) : nullptr;
  color_ = car.color_;
}

Car& Car::operator=(const Car& car) {
  if (this == &car) {
    return *this;
  }

  // 기존 자신의 멤버 변수의 객체들 해제
  delete door_;
  delete wheel_;
  delete roof_;

  // 깊은 복사 수행
  door_ = (car.door_ != nullptr) ?
  new Door(car.door_->factory_name()) : nullptr;
  wheel_ = (car.wheel_ != nullptr) ?
  new Wheel(car.wheel_->factory_name()) : nullptr;
  roof_ = (car.roof_ != nullptr) ?
  new Roof(car.roof_->factory_name()) : nullptr;
  color_ = car.color_;

  return *this;
}

Car::~Car() {
  // 멤버 변수에 할당된 객체들 해제
  delete door_;
  delete wheel_;
  delete roof_;
}

std::string Car::GetSpec() const {
  std::string spec;

  spec = "Car(";

  if (door_ != nullptr) {
    spec += door_->GetInfo() + ", ";
  }
  if (roof_ != nullptr) {
    spec += roof_->GetInfo() + ", ";
  }
  if (wheel_ != nullptr) {
    spec += wheel_->GetInfo() + ", ";
  }
  spec += color_;

  spec += ")";

  return spec;
}
