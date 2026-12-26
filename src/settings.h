#ifndef CLOUD_CORE_SETTINGS_H
#define CLOUD_CORE_SETTINGS_H

#include "json.hpp"

#include "settings_base.h"

class Core;

class Settings : public SettingsBase {

    public:
        explicit Settings(Core& core);
    void initialize() override;
    void initialize(const nlohmann::json& json) override;

private:
    void bind_data(nlohmann::json& json) override;
};



#endif //CLOUD_CORE_SETTINGS_H
