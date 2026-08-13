
#pragma once

namespace DotNetScripting
{
    // System Component TypeIds
    inline constexpr const char* DotNetScriptingSystemComponentTypeId = "{3280842E-FC9A-4BF2-B84C-4DD2E8628E9A}";
    inline constexpr const char* DotNetScriptingEditorSystemComponentTypeId = "{ECD9C061-9A2E-4581-B872-A6DCD0D6B1B8}";

    // Module derived classes TypeIds
    inline constexpr const char* DotNetScriptingModuleInterfaceTypeId = "{7CA50CD0-AC6E-40A2-98E8-2432907ACF75}";
    inline constexpr const char* DotNetScriptingModuleTypeId = "{19566D26-761E-4D10-A0B4-39D3E73A3D9F}";
    // The Editor Module by default is mutually exclusive with the Client Module
    // so they use the Same TypeId
    inline constexpr const char* DotNetScriptingEditorModuleTypeId = DotNetScriptingModuleTypeId;

    // Interface TypeIds
    inline constexpr const char* DotNetScriptingRequestsTypeId = "{D54F43D7-0E6A-47D8-BEE4-5FB648358969}";
} // namespace DotNetScripting
