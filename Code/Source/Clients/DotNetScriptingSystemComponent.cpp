
#include "DotNetScriptingSystemComponent.h"

#include <DotNetScripting/DotNetScriptingTypeIds.h>

#include <AzCore/Serialization/SerializeContext.h>

namespace DotNetScripting
{
    AZ_COMPONENT_IMPL(DotNetScriptingSystemComponent, "DotNetScriptingSystemComponent",
        DotNetScriptingSystemComponentTypeId);

    void DotNetScriptingSystemComponent::Reflect(AZ::ReflectContext* context)
    {
        if (auto serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
        {
            serializeContext->Class<DotNetScriptingSystemComponent, AZ::Component>()
                ->Version(0)
                ;
        }
    }

    void DotNetScriptingSystemComponent::GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided)
    {
        provided.push_back(AZ_CRC_CE("DotNetScriptingService"));
    }

    void DotNetScriptingSystemComponent::GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible)
    {
        incompatible.push_back(AZ_CRC_CE("DotNetScriptingService"));
    }

    void DotNetScriptingSystemComponent::GetRequiredServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& required)
    {
    }

    void DotNetScriptingSystemComponent::GetDependentServices([[maybe_unused]] AZ::ComponentDescriptor::DependencyArrayType& dependent)
    {
    }

    DotNetScriptingSystemComponent::DotNetScriptingSystemComponent()
    {
        if (DotNetScriptingInterface::Get() == nullptr)
        {
            DotNetScriptingInterface::Register(this);
        }
    }

    DotNetScriptingSystemComponent::~DotNetScriptingSystemComponent()
    {
        if (DotNetScriptingInterface::Get() == this)
        {
            DotNetScriptingInterface::Unregister(this);
        }
    }

    void DotNetScriptingSystemComponent::Init()
    {
    }

    void DotNetScriptingSystemComponent::Activate()
    {
        DotNetScriptingRequestBus::Handler::BusConnect();
        AZ::TickBus::Handler::BusConnect();
    }

    void DotNetScriptingSystemComponent::Deactivate()
    {
        AZ::TickBus::Handler::BusDisconnect();
        DotNetScriptingRequestBus::Handler::BusDisconnect();
    }

    void DotNetScriptingSystemComponent::OnTick([[maybe_unused]] float deltaTime, [[maybe_unused]] AZ::ScriptTimePoint time)
    {
    }

} // namespace DotNetScripting
