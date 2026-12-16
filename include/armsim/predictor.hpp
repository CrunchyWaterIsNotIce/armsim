#pragma once
#include <cstdint>
#include <memory>
#include <string>

namespace armsim {

// Branch predictor interface. Concrete predictors (static, 2-bit bimodal, gshare, BTB)
// are LORENZO-OWNS.
class BranchPredictor {
 public:
  virtual ~BranchPredictor() = default;
  virtual bool predict(uint64_t pc) = 0;
  virtual void update(uint64_t pc, bool taken) = 0;
  virtual std::string name() const = 0;
};

// Always predicts not-taken. Baseline for comparisons.
class StaticNotTaken : public BranchPredictor {
 public:
  bool predict(uint64_t) override { return false; }
  void update(uint64_t, bool) override {}
  std::string name() const override { return "static-not-taken"; }
};

std::unique_ptr<BranchPredictor> make_predictor(const std::string& name);

}  // namespace armsim
