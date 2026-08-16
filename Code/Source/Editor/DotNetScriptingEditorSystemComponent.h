
#pragma once

#include <AzToolsFramework/API/ToolsApplicationAPI.h>

#include <Clients/DotNetScriptingSystemComponent.h>

namespace DotNetScripting
{
    /// System component for DotNetScripting editor
    class DotNetScriptingEditorSystemComponent
        : public DotNetScriptingSystemComponent
        , protected AzToolsFramework::EditorEvents::Bus::Handler
    {
        using BaseSystemComponent = DotNetScriptingSystemComponent;
    public:
        AZ_COMPONENT_DECL(DotNetScriptingEditorSystemComponent);

        static void Reflect(AZ::ReflectContext* context);

        DotNetScriptingEditorSystemComponent();
        ~DotNetScriptingEditorSystemComponent();

    private:
        static void GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided);
        static void GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible);
        static void GetRequiredServices(AZ::ComponentDescriptor::DependencyArrayType& required);
        static void GetDependentServices(AZ::ComponentDescriptor::DependencyArrayType& dependent);

        // AZ::Component
        void Activate() override;
        void Deactivate() override;
    };
} // namespace DotNetScripting
