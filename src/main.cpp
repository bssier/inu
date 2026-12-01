#include <memory>

#include "ftxui/component/app.hpp"
#include "ftxui/component/component.hpp"
#include "ftxui/component/component_base.hpp"
#include "ftxui/dom/elements.hpp"

using namespace ftxui;

int main() {
    auto screen = App::Fullscreen();
    int bottom_size = 17;

    auto RendererInfo = [](const std::string& name, int* size) {
        return Renderer([name, size] {
          return text(name + ": " + std::to_string(*size)) | center;
        });
    };
    auto middle = Renderer([] { return text("Middle") | center; });
    auto bottom = RendererInfo("Bottom", &bottom_size);

    auto container = middle;
    container = ResizableSplitBottom(bottom, container, &bottom_size);

    auto renderer =
        Renderer(container, [&] { return container->Render() | border; });

    screen.Loop(renderer);
}