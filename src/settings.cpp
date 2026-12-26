#include "settings.h"

#include "core.h"
#include "json_utils.h"

Settings::Settings(Core& core) : SettingsBase(core)
{
}

void Settings::initialize()
{
    SettingsBase::initialize();
}

void Settings::initialize(const nlohmann::json& json)
{
}

void Settings::bind_data(nlohmann::json& json)
{
}
