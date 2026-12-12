
ShoalCave_LowTideIceRoom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ShoalCave_LowTideIceRoom_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, EncounterTable
	.byte 0

ShoalCave_LowTideIceRoom_OnTransition::
	callnative ChangeEncounterTable
	end

ShoalCave_LowTideIceRoom_EventScript_IceRock::
	lock
	msgbox ShoalCave_LowTideIceRoom_Text_IceRock, MSGBOX_DEFAULT
	release
	end

ShoalCave_LowTideIceRoom_Text_IceRock::
	.string "The boulder is encrusted with ice.\n"
	.string "It is bone chilling to touch.$"