#ifndef CLOUD_CORE_DATABASE_H
#define CLOUD_CORE_DATABASE_H

#include "database_provider_base.h"

class Core;

class DatabaseProvider : public DatabaseProviderBase
{
#define VERSION 0
public:
    explicit DatabaseProvider(Core& core);
    int version() override;

protected:
    void migrate(int old_version) const override;
    std::filesystem::path database_name() override;
};

#endif //CLOUD_CORE_DATABASE_H