#include "gtest/gtest.h"
#include "car_builder.h"
#include "car_parts_factory.h"
#include "car.h"
#include "door.h"
#include "hyundai_parts_factory.h"
#include "kia_parts_factory.h"
#include "part.h"
#include "roof.h"
#include "wheel.h"

class CarTest : public ::testing::Test {
 protected:
  void SetUp() override { }
  void TearDown() override { }
};

TEST_F(CarTest, CreateCarTest1) {
  KiaPartsFactory* factory = KiaPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateDoor().CreateWheel().CreateRoof().SetColor("blue");

  Car* car = builder.Build();

  std::string spec = car->GetSpec();
  EXPECT_EQ(spec, "Car([kia] Door, [kia] Roof, [kia] Wheel, blue)");

  delete car;
}

TEST_F(CarTest, CreateCarTest2) {
  KiaPartsFactory* factory = KiaPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateDoor().CreateRoof().SetColor("white");

  Car* car = builder.Build();

  std::string spec = car->GetSpec();
  EXPECT_EQ(spec, "Car([kia] Door, [kia] Roof, white)");

  delete car;
}

TEST_F(CarTest, CreateCarTest3) {
  HyundaiPartsFactory* factory = HyundaiPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateDoor().CreateWheel().CreateRoof().SetColor("yellow");

  Car* car = builder.Build();

  std::string spec = car->GetSpec();
  EXPECT_EQ(spec,
  "Car([hyundai] Door, [hyundai] Roof, [hyundai] Wheel, yellow)");

  delete car;
}

TEST_F(CarTest, CreateCarTest4) {
  HyundaiPartsFactory* factory = HyundaiPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateWheel().CreateRoof().SetColor("red");

  Car* car = builder.Build();

  std::string spec = car->GetSpec();
  EXPECT_EQ(spec, "Car([hyundai] Roof, [hyundai] Wheel, red)");

  delete car;
}

TEST_F(CarTest, AssertTest) {
  HyundaiPartsFactory* factory = HyundaiPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateWheel().CreateRoof().SetColor("white");

  ASSERT_DEATH(builder.CreateRoof(), "Duplicated Parts Creation: Roof");
}

TEST_F(CarTest, CopyCarTest) {
  KiaPartsFactory* factory = KiaPartsFactory::GetInstance();

  CarBuilder builder(factory);
  builder.CreateDoor().CreateWheel().CreateRoof().SetColor("red");

  Car* originalCar = builder.Build();

  Car* copiedCar = new Car(*originalCar);

  std::string originalSpec = originalCar->GetSpec();
  std::string copiedSpec = copiedCar->GetSpec();

  EXPECT_EQ(originalSpec, copiedSpec);

  delete originalCar;
  delete copiedCar;
}
