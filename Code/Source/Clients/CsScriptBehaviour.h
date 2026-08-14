/* 
    Copyright(c) 2026 Liam Rousselle

    Licensed under the Apache License, Version 2.0 (the "License");
    you may not use this file except in compliance with the License.
    You may obtain a copy of the License at

        http://apache.org

    Unless required by applicable law or agreed to in writing, software
    distributed under the License is distributed on an "AS IS" BASIS,
    WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
    See the License for the specific language governing permissions and
    limitations under the License.

    Script Author: Liam Rousselle
*/
#pragma once

#include <AzCore/Component/Component.h>

#include <AzCore/std/string/string.h>

namespace DotNetScripting
{
    class CsScriptBehaviour final :
        public AZ::Component
    {
    public:
        AZ_COMPONENT(DotNetScripting::CsScriptBehaviour, "{D242299F-A6CB-42CE-B2DA-3D69F877E80F}")

        static void Reflect(AZ::ReflectContext* context);

        CsScriptBehaviour();

    protected:
        void Activate() override;
        void Deactivate() override;

    private:
        int m_counter;
        AZStd::string m_scriptName;
    };
} // namespace DotNetScripting