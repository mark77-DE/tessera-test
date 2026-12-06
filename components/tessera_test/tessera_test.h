#pragma once

#include "esphome/core/component.h"
#include "esphome/components/smart_display/plugin_api.h"

namespace esphome::tessera_test {

class TesseraTest : public Component, public tessera::Plugin {
 public:
  void setup() override;
};

}  // namespace esphome::tessera_test
