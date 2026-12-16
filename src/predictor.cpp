#include "armsim/predictor.hpp"

#include <stdexcept>

namespace armsim {

std::unique_ptr<BranchPredictor> make_predictor(const std::string& name) {
  if (name == "static-not-taken") return std::make_unique<StaticNotTaken>();
  // TODO(Lorenzo): "bimodal", "gshare" — LORENZO-OWNS
  throw std::invalid_argument("unknown predictor: " + name);
}

}  // namespace armsim
