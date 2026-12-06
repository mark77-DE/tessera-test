#include "tessera_test.h"

namespace esphome::tessera_test {

class TitleTile : public tessera::Tile {
 public:
  void create(const tessera::TileContext &c) override {
    title_ = tessera::ui::label(c.parent, tessera::Font::TITLE, tessera::theme::INK);
    lv_obj_set_size(title_, c.width, tessera::ui::line_height(tessera::Font::TITLE));
    lv_obj_set_pos(title_, 0, (c.height - tessera::ui::line_height(tessera::Font::TITLE)) / 2);
    lv_obj_set_style_text_align(title_, LV_TEXT_ALIGN_CENTER, 0);
    tessera::ui::set_text(title_, "Tessera Test");
  }

 private:
  lv_obj_t *title_ = nullptr;
};

void TesseraTest::setup() {
  add_tile("title", []() { return new TitleTile(); });
}

}  // namespace esphome::tessera_test
