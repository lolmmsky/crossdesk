#include "updater/update_controller.h"

#include <utility>

namespace crossdesk::updater {
Controller::Controller(fs::path cache) : cache_(std::move(cache)) {}
void Controller::ConfirmStartup() {}
Controller::~Controller() { Cancel(); }
bool Controller::Available(const std::string&) const { return false; }
void Controller::Start(const std::string&, HttpProxyRoute) {}
bool Controller::Poll() { return false; }
void Controller::Cancel() { cancel_ = true; }
}  // namespace crossdesk::updater
