#include "tessera_test.h"

namespace esphome::tessera_test {

using tessera::Font;
namespace ui = tessera::ui;

// An intentionally empty card: Tessera supplies its own header, title and back button.
class TestCard : public tessera::Card {
 public:
  void open(const tessera::CardContext &c) override {}
};

class TitleTile : public tessera::Tile {
 public:
  void create(const tessera::TileContext &c) override {
    tile_ = c.tile;
    title_ = ui::label(c.parent, Font::TITLE, theme::INK);
    const int title_height = ui::line_height(Font::TITLE);
    lv_obj_set_size(title_, c.width, title_height);
    lv_obj_set_pos(title_, 0, (c.height - title_height) / 2);
    lv_obj_set_style_text_align(title_, LV_TEXT_ALIGN_CENTER, 0);
    ui::set_text(title_, "Tessera Test");
  }

  void on_tap() override {
    tessera::open_card(plugin_id_, "detail", "", tile_, "Tessera Test");
  }

 private:
  lv_obj_t *title_ = nullptr;
  int tile_ = -1;
  static constexpr const char *plugin_id_ = "tessera_test";
};

void TesseraTest::setup() {
  add_tile("title", []() { return new TitleTile(); });
  add_card("detail", []() { return new TestCard(); });
}

}  // namespace esphome::tessera_test
