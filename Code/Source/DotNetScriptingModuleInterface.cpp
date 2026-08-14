
#include "DotNetScriptingModuleInterface.h"
#include <AzCore/Memory/Memory.h>

#include <DotNetScripting/DotNetScriptingTypeIds.h>

#include <Clients/DotNetScriptingSystemComponent.h>
#include <Clients/CsScriptBehaviour.h>

namespace DotNetScripting
{
    AZ_TYPE_INFO_WITH_NAME_IMPL(DotNetScriptingModuleInterface,
        "DotNetScriptingModuleInterface", DotNetScriptingModuleInterfaceTypeId);
    AZ_RTTI_NO_TYPE_INFO_IMPL(DotNetScriptingModuleInterface, AZ::Module);
    AZ_CLASS_ALLOCATOR_IMPL(DotNetScriptingModuleInterface, AZ::SystemAllocator);

    DotNetScriptingModuleInterface::DotNetScriptingModuleInterface()
    {
        // Push results of [MyComponent]::CreateDescriptor() into m_descriptors here.
        // Add ALL components descriptors associated with this gem to m_descriptors.
        // This will associate the AzTypeInfo information for the components with the the SerializeContext, BehaviorContext and EditContext.
        // This happens through the [MyComponent]::Reflect() function.
        m_descriptors.insert(m_descriptors.end(), {
            DotNetScriptingSystemComponent::CreateDescriptor(),
            CsScriptBehaviour::CreateDescriptor(),
        });
    }

    AZ::ComponentTypeList DotNetScriptingModuleInterface::GetRequiredSystemComponents() const
    {
        return AZ::ComponentTypeList{
            azrtti_typeid<DotNetScriptingSystemComponent>(),
        };
    }
} // namespace DotNetScripting
