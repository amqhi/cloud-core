#ifndef CLOUD_CORE_CACHE_H
#define CLOUD_CORE_CACHE_H

#include <string>

#include "cached_state_base.h"
#include "item.h"

class CachedState : public CachedStateBase {
public:
    explicit CachedState(const std::string& app_support_path);

private:
    void bind_data(nlohmann::json& data) override;
    void initialize(const nlohmann::json& data) override;
};

#endif //CLOUD_CORE_CACHE_H
