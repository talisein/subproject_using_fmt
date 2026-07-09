module;

export module fmt_using_library;

import std;
import fmt;

namespace fmt_using_library {
  export auto make_amazing(std::string_view sv) {
    return fmt::format("*{}*", sv);
  }
}
