
#pragma once

#include <DotNetScripting/DotNetScriptingTypeIds.h>

#include <AzCore/EBus/EBus.h>
#include <AzCore/Interface/Interface.h>

namespace DotNetScripting
{
    class DotNetScriptingRequests
    {
    public:
        AZ_RTTI(DotNetScriptingRequests, DotNetScriptingRequestsTypeId);
        virtual ~DotNetScriptingRequests() = default;
        // Put your public methods here
    };

    class DotNetScriptingBusTraits
        : public AZ::EBusTraits
    {
    public:
        //////////////////////////////////////////////////////////////////////////
        // EBusTraits overrides
        static constexpr AZ::EBusHandlerPolicy HandlerPolicy = AZ::EBusHandlerPolicy::Single;
        static constexpr AZ::EBusAddressPolicy AddressPolicy = AZ::EBusAddressPolicy::Single;
        //////////////////////////////////////////////////////////////////////////
    };

    using DotNetScriptingRequestBus = AZ::EBus<DotNetScriptingRequests, DotNetScriptingBusTraits>;
    using DotNetScriptingInterface = AZ::Interface<DotNetScriptingRequests>;

} // namespace DotNetScripting
