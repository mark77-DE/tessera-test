#include "tessera_test.h"

namespace esphome::tessera_test {

using tessera::Font;
namespace ui = tessera::ui;

class TitleTile : public tessera::Tile {
 public:
  void create(const tessera::TileContext &c) override {
    title_ = ui::label(c.parent, Font::TITLE, theme::INK);
    const int title_height = ui::line_height(Font::TITLE);
    lv_obj_set_size(title_, c.width, title_height);
    lv_obj_set_pos(title_, 0, (c.height - title_height) / 2);
    lv_obj_set_style_text_align(title_, LV_TEXT_ALIGN_CENTER, 0);
    ui::set_text(title_, "Tessera Test");
  }

 private:
  lv_obj_t *title_ = nullptr;
};

void TesseraTest::setup() {
  add_tile("title", []() { return new TitleTile(); });
}

}  // namespace esphome::tessera_test
