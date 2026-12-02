@ Separate selection menus for before the Rainbow Pass is obtained
EventScript_ChooseDestFromKnotIsland::
	@goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinationsPage1
	multichoice 19, 6, MULTI_SEAGALLOP_23, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToBoonIsland2
	case 1, EventScript_SailToKinIsland2
	case 2, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_ChooseDestFromKnotIslandVermilionAllowed::
	multichoice 19, 5, MULTI_SEAGALLOP_V23, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToBoonIsland2
	case 2, EventScript_SailToKinIsland2
	case 3, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_ChooseDestFromBoonIsland::
	@goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinationsPage1
	multichoice 19, 6, MULTI_SEAGALLOP_13, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToKnotIsland2
	case 1, EventScript_SailToKinIsland2
	case 2, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_ChooseDestFromBoonIslandVermilionAllowed::
	multichoice 19, 5, MULTI_SEAGALLOP_V13, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToKnotIsland2
	case 2, EventScript_SailToKinIsland2
	case 3, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_SailToVermilion2::
	setvar VAR_0x8006, SEAGALLOP_VERMILION_CITY
	goto EventScript_SailToDest
	end

EventScript_SailToKnotIsland2::
	setvar VAR_0x8006, SEAGALLOP_KNOT_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToBoonIsland2::
	setvar VAR_0x8006, SEAGALLOP_BOON_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToKinIsland2::
	setvar VAR_0x8006, SEAGALLOP_KIN_ISLAND
	goto EventScript_SailToDest
	end

EventScript_ChooseDestFromIsland::
	@goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, EventScript_SeviiDestinationsPage1
	multichoice 19, 6, MULTI_SEAGALLOP_12, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToKnotIsland2
	case 1, EventScript_SailToBoonIsland2
	case 2, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_ChooseDestFromIslandVermilionAllowed::
	multichoice 19, 5, MULTI_SEAGALLOP_V12, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToVermilion2
	case 1, EventScript_SailToKnotIsland2
	case 2, EventScript_SailToBoonIsland2
	case 3, EventScript_CancelSail
	case 255, EventScript_CancelSail
	end

EventScript_SailToDest::
	specialvar VAR_RESULT, GetSeagallopNumber
	buffernumberstring STR_VAR_1, VAR_RESULT
	goto_if_eq VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_DepartingVermilion
	goto_if_ne VAR_0x8004, SEAGALLOP_VERMILION_CITY, EventScript_DepartingNotVermilion
	end

EventScript_DepartingVermilion::

	goto EventScript_SetSail
	end

EventScript_DepartingNotVermilion::
	msgbox Text_AllAboardSeagallopNum
	goto EventScript_SetSail
	end

EventScript_SetSail::
	closemessage
	delay 20
	fadescreen FADE_TO_BLACK
	special DoSeagallopFerryScene
	waitstate
	end

EventScript_CancelSail::
	closemessage
	release
	end

VermilionCity_EventScript_WalkUpPier::
	closemessage
	applymovement LOCALID_FERRY_SAILOR, Common_Movement_FaceOriginalDirection
	applymovement OBJ_EVENT_ID_PLAYER, VermilionCity_Movement_WalkUp
	waitmovement 0
	releaseall
	end

VermilionCity_Movement_WalkUp::
	walk_up
	step_end

EventScript_SeviiDestinationsPage1::
	setvar VAR_0x8005, 0
	special DrawSeagallopDestinationMenu
	waitstate
	specialvar VAR_0x8006, GetSelectedSeagallopDestination
	switch VAR_0x8006
	case SEAGALLOP_VERMILION_CITY, EventScript_SailToVermilionCity
	case SEAGALLOP_KNOT_ISLAND,	 EventScript_SailToKnotIsland
	case SEAGALLOP_BOON_ISLAND,	 EventScript_SailToBoonIsland
	case SEAGALLOP_KIN_ISLAND,   EventScript_SailToKinIsland
	case SEAGALLOP_FLOE_ISLAND,	EventScript_SailToFloeIsland
	case SEAGALLOP_MORE,		   EventScript_SeviiDestinationsPage2
	case 255,		  EventScript_CancelSail
	end

EventScript_SeviiDestinationsPage2::
	setvar VAR_0x8005, 1
	special DrawSeagallopDestinationMenu
	waitstate
	specialvar VAR_0x8006, GetSelectedSeagallopDestination
	switch VAR_0x8006
	case SEAGALLOP_FLOE_ISLAND,  EventScript_SailToFloeIsland
	case SEAGALLOP_CHRONO_ISLAND,  EventScript_SailToChronoIsland
	case SEAGALLOP_FORTUNE_ISLAND,   EventScript_SailToFortuneIsland
	case SEAGALLOP_QUEST_ISLAND, EventScript_SailToQuestIsland
	case SEAGALLOP_MORE,		 EventScript_SeviiDestinationsPage1
	case 255,		EventScript_CancelSail
	end

EventScript_SailToVermilionCity::
	setvar VAR_0x8006, SEAGALLOP_VERMILION_CITY
	goto EventScript_SailToDest
	end

EventScript_SailToKnotIsland::
	setvar VAR_0x8006, SEAGALLOP_KNOT_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToBoonIsland::
	setvar VAR_0x8006, SEAGALLOP_BOON_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToKinIsland::
	setvar VAR_0x8006, SEAGALLOP_KIN_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToFloeIsland::
	setvar VAR_0x8006, SEAGALLOP_FLOE_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToChronoIsland::
	setvar VAR_0x8006, SEAGALLOP_CHRONO_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToFortuneIsland::
	setvar VAR_0x8006, SEAGALLOP_FORTUNE_ISLAND
	goto EventScript_SailToDest
	end

EventScript_SailToQuestIsland::
	setvar VAR_0x8006, SEAGALLOP_QUEST_ISLAND
	goto EventScript_SailToDest
	end
