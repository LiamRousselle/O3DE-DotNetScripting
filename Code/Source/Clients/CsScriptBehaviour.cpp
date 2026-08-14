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
#include "CsScriptBehaviour.h"

#include <AzCore/Serialization/SerializeContext.h>
#include <AzCore/Serialization/EditContext.h>

namespace DotNetScripting
{
	void CsScriptBehaviour::Reflect(AZ::ReflectContext* context)
	{
		if (auto* serilizeContext = azrtti_cast<AZ::SerializeContext*>(context))
		{
			serilizeContext->Class<DotNetScripting::CsScriptBehaviour>()
				->Version(1);

			if (auto* editContext = serilizeContext->GetEditContext())
			{
				editContext->Class<DotNetScripting::CsScriptBehaviour>(
					"C# Script Behaviour",
					"Executes assigned C# script at runtime"
				)
				->ClassElement(AZ::Edit::ClassElements::EditorData, "" )
					->Attribute(AZ::Edit::Attributes::Category, "Scripting")
					->Attribute(AZ::Edit::Attributes::AppearsInAddComponentMenu, AZ_CRC_CE("Game"))
					->Attribute(AZ::Edit::Attributes::AutoExpand, true )
					->Attribute(AZ::Edit::Attributes::NameLabelOverride, &CsScriptBehaviour::m_scriptName)
				->DataElement(AZ::Edit::UIHandlers::Default, &CsScriptBehaviour::m_counter, "Counter", "Testing integers")
				->DataElement(AZ::Edit::UIHandlers::Default, &CsScriptBehaviour::m_scriptName, "C# Script", "Name of the C# Script to run");
			}
		}
	}

	CsScriptBehaviour::CsScriptBehaviour() :
		m_counter(0),
		m_scriptName("MyScript.cs")
	{
	}

	void CsScriptBehaviour::Activate()
	{
		AZ_Printf("CsScriptBehaviour", "CsScriptBehaviour component is activated");
	}

	void CsScriptBehaviour::Deactivate()
	{
		AZ_Printf("CsScriptBehaviour", "CsScriptBehaviour component is deactivated");
	}
} // namespace DotNetScripting