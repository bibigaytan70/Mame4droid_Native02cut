/******************************************************************************

    tiny.c

    mamedriv.c substitute file for "tiny" MAME builds.

    Copyright Nicola Salmoria and the MAME Team.
    Visit http://mamedev.org for licensing and usage restrictions.

    The list of used drivers. Drivers have to be included here to be recognized
    by the executable.

    To save some typing, we use a hack here. This file is recursively #included
    twice, with different definitions of the DRIVER() macro. The first one
    declares external references to the drivers; the second one builds an array
    storing all the drivers.

******************************************************************************/

	#include "emu.h"

#define DRIVER(NAME) GAME_EXTERN(NAME);

/* OBLIGATORIO: Evita el cierre al abrir/listar ROMs en MAME4droid */
DRIVER( ___empty )

/* Killer Instinct 1 y 2 */
DRIVER( kinst )
DRIVER( kinst13 )
DRIVER( kinst14 )
DRIVER( kinstp )
DRIVER( kinst2 )
DRIVER( kinst210 )
DRIVER( kinst211 )
DRIVER( kinst213 )

/* Cruis'n USA (Midway V-Unit) */
DRIVER( crusnusa )
DRIVER( crusnusa40 )
DRIVER( crusnusa21 )

/* California Speed (Atari Seattle) */
DRIVER( calspeed )
DRIVER( calspeeda )
DRIVER( calspeedb )

/* Sistema ZN-1 / ZN-2 (Tekken, SF EX, Strider 2, etc.) */
DRIVER( taitofx1 )
DRIVER( psyforce )
DRIVER( psyforcej )
DRIVER( psyforcex )
DRIVER( mgcldtex )
DRIVER( mgcldtexj )
DRIVER( raystorm )
DRIVER( raystormj )
DRIVER( ftrperld )
DRIVER( glpracr )
DRIVER( glpracrj )
DRIVER( glpracr2 )
DRIVER( glpracr2j )
DRIVER( glpracr2l )
DRIVER( kirarast )
DRIVER( kikaioh )
DRIVER( techromn )
DRIVER( techromnu )
DRIVER( sfex )
DRIVER( sfexu )
DRIVER( sfexa )
DRIVER( sfexj )
DRIVER( sfexp )
DRIVER( sfexpu1 )
DRIVER( sfexpj )
DRIVER( sfex2 )
DRIVER( sfex2j )
DRIVER( sfex2p )
DRIVER( sfex2pu )
DRIVER( sfex2pj )
DRIVER( sfex2pa )
DRIVER( plsmaswd )
DRIVER( starglad )
DRIVER( stargladj )
DRIVER( rvschool )
DRIVER( rvschoolu )
DRIVER( rvschoolj )
DRIVER( rvschoola )
DRIVER( shiryu2 )
DRIVER( strider2 )
DRIVER( strider2u )
DRIVER( cbaj )
DRIVER( tetrist2 )
DRIVER( tetrist2j )
DRIVER( kikaiohj )
DRIVER( myangel3 )
DRIVER( tonko )
DRIVER( bldyror2 )
DRIVER( bldyror2u )
DRIVER( bldyror2j )
DRIVER( bldyror2a )
DRIVER( brvblade )
DRIVER( brvbladeu )
DRIVER( brvbladej )
DRIVER( pacapp )
DRIVER( pacapp2 )
DRIVER( pacappsp )
DRIVER( shngmtkb )
DRIVER( tekken )
DRIVER( tekkena )
DRIVER( tekkenb )
DRIVER( tekken2 )
DRIVER( tekken2a )
DRIVER( tekken2b )
DRIVER( doapp )
DRIVER( toukon3 )
DRIVER( superfoot )
DRIVER( primglex )
DRIVER( weddingr )
DRIVER( hyperath )
DRIVER( pbball96 )
DRIVER( susume )
DRIVER( fgtlayer )
DRIVER( ehrgeiz )
DRIVER( ehrgeizua )
DRIVER( ehrgeizja )
DRIVER( ts2 )
DRIVER( ts2j )
DRIVER( mpj )
DRIVER( gallopr2 )
DRIVER( gallopr2j )
DRIVER( anmlwk )

#undef DRIVER

#define DRIVER(NAME) &driver_##NAME,

const game_driver * const drivers[] =
{
	/* OBLIGATORIO: Evita el cierre al abrir/listar ROMs en MAME4droid */
	DRIVER( ___empty )

	/* Killer Instinct 1 y 2 */
	DRIVER( kinst )
	DRIVER( kinst13 )
	DRIVER( kinst14 )
	DRIVER( kinstp )
	DRIVER( kinst2 )
	DRIVER( kinst210 )
	DRIVER( kinst211 )
	DRIVER( kinst213 )

	/* Cruis'n USA (Midway V-Unit) */
	DRIVER( crusnusa )
	DRIVER( crusnusa40 )
	DRIVER( crusnusa21 )

	/* California Speed (Atari Seattle) */
	DRIVER( calspeed )
	DRIVER( calspeeda )
	DRIVER( calspeedb )

	/* Sistema ZN-1 / ZN-2 (Tekken, SF EX, Strider 2, etc.) */
	DRIVER( taitofx1 )
	DRIVER( psyforce )
	DRIVER( psyforcej )
	DRIVER( psyforcex )
	DRIVER( mgcldtex )
	DRIVER( mgcldtexj )
	DRIVER( raystorm )
	DRIVER( raystormj )
	DRIVER( ftrperld )
	DRIVER( glpracr )
	DRIVER( glpracrj )
	DRIVER( glpracr2 )
	DRIVER( glpracr2j )
	DRIVER( glpracr2l )
	DRIVER( kirarast )
	DRIVER( kikaioh )
	DRIVER( techromn )
	DRIVER( techromnu )
	DRIVER( sfex )
	DRIVER( sfexu )
	DRIVER( sfexa )
	DRIVER( sfexj )
	DRIVER( sfexp )
	DRIVER( sfexpu1 )
	DRIVER( sfexpj )
	DRIVER( sfex2 )
	DRIVER( sfex2j )
	DRIVER( sfex2p )
	DRIVER( sfex2pu )
	DRIVER( sfex2pj )
	DRIVER( sfex2pa )
	DRIVER( plsmaswd )
	DRIVER( starglad )
	DRIVER( stargladj )
	DRIVER( rvschool )
	DRIVER( rvschoolu )
	DRIVER( rvschoolj )
	DRIVER( rvschoola )
	DRIVER( shiryu2 )
	DRIVER( strider2 )
	DRIVER( strider2u )
	DRIVER( cbaj )
	DRIVER( tetrist2 )
	DRIVER( tetrist2j )
	DRIVER( kikaiohj )
	DRIVER( myangel3 )
	DRIVER( tonko )
	DRIVER( bldyror2 )
	DRIVER( bldyror2u )
	DRIVER( bldyror2j )
	DRIVER( bldyror2a )
	DRIVER( brvblade )
	DRIVER( brvbladeu )
	DRIVER( brvbladej )
	DRIVER( pacapp )
	DRIVER( pacapp2 )
	DRIVER( pacappsp )
	DRIVER( shngmtkb )
	DRIVER( tekken )
	DRIVER( tekkena )
	DRIVER( tekkenb )
	DRIVER( tekken2 )
	DRIVER( tekken2a )
	DRIVER( tekken2b )
	DRIVER( doapp )
	DRIVER( toukon3 )
	DRIVER( superfoot )
	DRIVER( primglex )
	DRIVER( weddingr )
	DRIVER( hyperath )
	DRIVER( pbball96 )
	DRIVER( susume )
	DRIVER( fgtlayer )
	DRIVER( ehrgeiz )
	DRIVER( ehrgeizua )
	DRIVER( ehrgeizja )
	DRIVER( ts2 )
	DRIVER( ts2j )
	DRIVER( mpj )
	DRIVER( gallopr2 )
	DRIVER( gallopr2j )
	DRIVER( anmlwk )

	0
};

#undef DRIVER
