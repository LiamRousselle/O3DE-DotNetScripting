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
		if (auto* serializeContext = azrtti_cast<AZ::SerializeContext*>(context))
		{
			serializeContext->Class<CsScriptBehaviour>()
				->Version(1)
				->Field("My Counter", &CsScriptBehaviour::m_counter);

			if (auto* editContext = serializeContext->GetEditContext())
			{
				editContext->Class<CsScriptBehaviour>("C# Script Behaviour", "...")
				->ClassElement(AZ::Edit::ClassElements::EditorData, "")
					->Attribute(AZ::Edit::Attributes::Category, "Scripting")
					->Attribute(AZ::Edit::Attributes::AppearsInAddComponentMenu, AZ_CRC_CE("Game"))
					->Attribute(AZ::Edit::Attributes::AutoExpand, true)
				->DataElement(AZ::Edit::UIHandlers::Default, &CsScriptBehaviour::m_counter, "Counter", "Testing integers");
			}
		}
	}

	void CsScriptBehaviour::Activate()
	{
	}

	void CsScriptBehaviour::Deactivate()
	{
	}

} // namespace DotNetScripting