
#include <AzCore/Serialization/SerializeContext.h>
#include "DotNetScriptingEditorSystemComponent.h"

#include <DotNetScripting/DotNetScriptingTypeIds.h>

namespace DotNetScripting
{
    AZ_COMPONENT_IMPL(DotNetScriptingEditorSystemComponent, "DotNetScriptingEditorSystemComponent",
        DotNetScriptingEditorSystemComponentTypeId, BaseSystemComponent);

    void DotNetScriptingEditorSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<DotNetScriptingEditorSystemComponent, DotNetScriptingSystemComponent>()
                ->Version(0);
        }
    }

    DotNetScriptingEditorSystemComponent::DotNetScriptingEditorSystemComponent() = default;

    DotNetScriptingEditorSystemComponent::~DotNetScriptingEditorSystemComponent() = default;

    void DotNetScriptingEditorSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        BaseSystemComponent::GetProvidedServices(provided);
        provided.push_back(AZ_CRC_CE("DotNetScriptingEditorService"));
    }

    void DotNetScriptingEditorSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        BaseSystemComponent::GetIncompatibleServices(incompatible);
        incompatible.push_back(AZ_CRC_CE("DotNetScriptingEditorService"));
    }

    void DotNetScriptingEditorSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
        BaseSystemComponent::GetRequiredServices(required);
    }

    void DotNetScriptingEditorSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
        BaseSystemComponent::GetDependentServices(dependent);
    }

    void DotNetScriptingEditorSystemComponent::Activate()
    {
        DotNetScriptingSystemComponent::Activate();
        AzToolsFramework::EditorEvents::Bus::Handler::BusConnect();
    }

    void DotNetScriptingEditorSystemComponent::Deactivate()
    {
        AzToolsFramework::EditorEvents::Bus::Handler::BusDisconnect();
        DotNetScriptingSystemComponent::Deactivate();
    }

} // namespace DotNetScripting
