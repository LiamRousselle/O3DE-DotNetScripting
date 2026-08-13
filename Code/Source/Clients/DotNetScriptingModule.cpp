
#include <DotNetScripting/DotNetScriptingTypeIds.h>
#include <DotNetScriptingModuleInterface.h>
#include "DotNetScriptingSystemComponent.h"

namespace DotNetScripting
{
    class DotNetScriptingModule
        : public DotNetScriptingModuleInterface
    {
    public:
        AZ_RTTI(DotNetScriptingModule, DotNetScriptingModuleTypeId, DotNetScriptingModuleInterface);
        AZ_CLASS_ALLOCATOR(DotNetScriptingModule, AZ::SystemAllocator);
    };
}// namespace DotNetScripting

#if defined(O3DE_GEM_NAME)
AZ_DECLARE_MODULE_CLASS(AZ_JOIN(Gem_, O3DE_GEM_NAME), DotNetScripting::DotNetScriptingModule)
#else
AZ_DECLARE_MODULE_CLASS(Gem_DotNetScripting, DotNetScripting::DotNetScriptingModule)
#endif
