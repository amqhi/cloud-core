#ifndef CLOUD_CORE_ITEM_MANAGER_H
#define CLOUD_CORE_ITEM_MANAGER_H

#include "item_manager_base.h"

class Core;
class INetworkProvider;
class INotifier;
struct User;

class ItemManager : public ItemManagerBase
{
public:
    explicit ItemManager(Core& core);


};

#endif //CLOUD_CORE_ITEM_MANAGER_H
