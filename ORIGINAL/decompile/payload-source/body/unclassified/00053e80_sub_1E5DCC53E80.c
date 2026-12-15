// RVA 0x53e80  size 6203 B  kind function
// class -
// symbol sub_1E5DCC53E80  category unclassified
// body is Hex-Rays output, unmodified: 00053e80.c
// RVA 0x53E80  EA 0x1E5DCC53E80  size 6203
// name sub_1E5DCC53E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC53E80(HMODULE a1)
{
  FARPROC lua_atpanic; // [rsp+28h] [rbp-2C0h]
  FARPROC lua_call; // [rsp+30h] [rbp-2B8h]
  FARPROC lua_checkstack; // [rsp+38h] [rbp-2B0h]
  FARPROC lua_close; // [rsp+40h] [rbp-2A8h]
  FARPROC lua_concat; // [rsp+48h] [rbp-2A0h]
  FARPROC lua_copy; // [rsp+50h] [rbp-298h]
  FARPROC lua_cpcall; // [rsp+58h] [rbp-290h]
  FARPROC lua_createtable; // [rsp+60h] [rbp-288h]
  FARPROC lua_dump; // [rsp+68h] [rbp-280h]
  FARPROC lua_equal; // [rsp+70h] [rbp-278h]
  FARPROC lua_error; // [rsp+78h] [rbp-270h]
  FARPROC lua_gc; // [rsp+80h] [rbp-268h]
  FARPROC lua_getallocf; // [rsp+88h] [rbp-260h]
  FARPROC lua_getfenv; // [rsp+90h] [rbp-258h]
  FARPROC lua_getfield; // [rsp+98h] [rbp-250h]
  FARPROC lua_gethook; // [rsp+A0h] [rbp-248h]
  FARPROC lua_gethookcount; // [rsp+A8h] [rbp-240h]
  FARPROC lua_gethookmask; // [rsp+B0h] [rbp-238h]
  FARPROC lua_getinfo; // [rsp+B8h] [rbp-230h]
  FARPROC lua_getlocal; // [rsp+C0h] [rbp-228h]
  FARPROC lua_getmetatable; // [rsp+C8h] [rbp-220h]
  FARPROC lua_getstack; // [rsp+D0h] [rbp-218h]
  FARPROC lua_gettable; // [rsp+D8h] [rbp-210h]
  FARPROC lua_gettop; // [rsp+E0h] [rbp-208h]
  FARPROC lua_getupvalue; // [rsp+E8h] [rbp-200h]
  FARPROC lua_insert; // [rsp+F0h] [rbp-1F8h]
  FARPROC lua_iscfunction; // [rsp+F8h] [rbp-1F0h]
  FARPROC lua_isnumber; // [rsp+100h] [rbp-1E8h]
  FARPROC lua_isstring; // [rsp+108h] [rbp-1E0h]
  FARPROC lua_isuserdata; // [rsp+110h] [rbp-1D8h]
  FARPROC lua_isyieldable; // [rsp+118h] [rbp-1D0h]
  FARPROC lua_lessthan; // [rsp+120h] [rbp-1C8h]
  FARPROC lua_load; // [rsp+128h] [rbp-1C0h]
  FARPROC lua_loadx; // [rsp+130h] [rbp-1B8h]
  FARPROC lua_newstate; // [rsp+138h] [rbp-1B0h]
  FARPROC lua_newthread; // [rsp+140h] [rbp-1A8h]
  FARPROC lua_newuserdata; // [rsp+148h] [rbp-1A0h]
  FARPROC lua_next; // [rsp+150h] [rbp-198h]
  FARPROC lua_objlen; // [rsp+158h] [rbp-190h]
  FARPROC lua_pcall; // [rsp+160h] [rbp-188h]
  FARPROC lua_pushboolean; // [rsp+168h] [rbp-180h]
  FARPROC lua_pushcclosure; // [rsp+170h] [rbp-178h]
  FARPROC lua_pushfstring; // [rsp+178h] [rbp-170h]
  FARPROC lua_pushinteger; // [rsp+180h] [rbp-168h]
  FARPROC lua_pushlightuserdata; // [rsp+188h] [rbp-160h]
  FARPROC lua_pushlstring; // [rsp+190h] [rbp-158h]
  FARPROC lua_pushnil; // [rsp+198h] [rbp-150h]
  FARPROC lua_pushnumber; // [rsp+1A0h] [rbp-148h]
  FARPROC lua_pushstring; // [rsp+1A8h] [rbp-140h]
  FARPROC lua_pushthread; // [rsp+1B0h] [rbp-138h]
  FARPROC lua_pushvalue; // [rsp+1B8h] [rbp-130h]
  FARPROC lua_pushvfstring; // [rsp+1C0h] [rbp-128h]
  FARPROC lua_rawequal; // [rsp+1C8h] [rbp-120h]
  FARPROC lua_rawget; // [rsp+1D0h] [rbp-118h]
  FARPROC lua_rawgeti; // [rsp+1D8h] [rbp-110h]
  FARPROC lua_rawset; // [rsp+1E0h] [rbp-108h]
  FARPROC lua_rawseti; // [rsp+1E8h] [rbp-100h]
  FARPROC lua_remove; // [rsp+1F0h] [rbp-F8h]
  FARPROC lua_replace; // [rsp+1F8h] [rbp-F0h]
  FARPROC lua_setallocf; // [rsp+200h] [rbp-E8h]
  FARPROC lua_setfenv; // [rsp+208h] [rbp-E0h]
  FARPROC lua_setfield; // [rsp+210h] [rbp-D8h]
  FARPROC lua_sethook; // [rsp+218h] [rbp-D0h]
  FARPROC lua_setlocal; // [rsp+220h] [rbp-C8h]
  FARPROC lua_setmetatable; // [rsp+228h] [rbp-C0h]
  FARPROC lua_settable; // [rsp+230h] [rbp-B8h]
  FARPROC lua_settop; // [rsp+238h] [rbp-B0h]
  FARPROC lua_setupvalue; // [rsp+240h] [rbp-A8h]
  FARPROC lua_status; // [rsp+248h] [rbp-A0h]
  FARPROC lua_toboolean; // [rsp+250h] [rbp-98h]
  FARPROC lua_tocfunction; // [rsp+258h] [rbp-90h]
  FARPROC lua_tointeger; // [rsp+260h] [rbp-88h]
  FARPROC lua_tointegerx; // [rsp+268h] [rbp-80h]
  FARPROC lua_tolstring; // [rsp+270h] [rbp-78h]
  FARPROC lua_tonumber; // [rsp+278h] [rbp-70h]
  FARPROC lua_tonumberx; // [rsp+280h] [rbp-68h]
  FARPROC lua_topointer; // [rsp+288h] [rbp-60h]
  FARPROC lua_tothread; // [rsp+290h] [rbp-58h]
  FARPROC lua_touserdata; // [rsp+298h] [rbp-50h]
  FARPROC lua_type; // [rsp+2A0h] [rbp-48h]
  FARPROC lua_typename; // [rsp+2A8h] [rbp-40h]
  FARPROC lua_upvalueid; // [rsp+2B0h] [rbp-38h]
  FARPROC lua_upvaluejoin; // [rsp+2B8h] [rbp-30h]
  FARPROC lua_version; // [rsp+2C0h] [rbp-28h]
  FARPROC lua_xmove; // [rsp+2C8h] [rbp-20h]
  FARPROC lua_yield; // [rsp+2D0h] [rbp-18h]

  lua_atpanic = GetProcAddress(a1, "lua_atpanic");
  if ( !lua_atpanic )
    return 1;
  qword_1E5DD3EA508 = (__int64)lua_atpanic;
  lua_call = GetProcAddress(a1, "lua_call");
  if ( !lua_call )
    return 2;
  qword_1E5DD3EA398 = (__int64)lua_call;
  lua_checkstack = GetProcAddress(a1, "lua_checkstack");
  if ( !lua_checkstack )
    return 3;
  qword_1E5DD3EA320 = (__int64)lua_checkstack;
  lua_close = GetProcAddress(a1, "lua_close");
  if ( !lua_close )
    return 4;
  qword_1E5DD3EA348 = lua_close;
  lua_concat = GetProcAddress(a1, "lua_concat");
  if ( !lua_concat )
    return 5;
  qword_1E5DD3EA330 = (__int64)lua_concat;
  lua_copy = GetProcAddress(a1, "lua_copy");
  if ( !lua_copy )
    return 6;
  qword_1E5DD3EA4C0 = (__int64)lua_copy;
  lua_cpcall = GetProcAddress(a1, "lua_cpcall");
  if ( !lua_cpcall )
    return 7;
  qword_1E5DD3EA3E8 = (__int64)lua_cpcall;
  lua_createtable = GetProcAddress(a1, "lua_createtable");
  if ( !lua_createtable )
    return 8;
  qword_1E5DD3EA3B8 = (__int64)lua_createtable;
  lua_dump = GetProcAddress(a1, "lua_dump");
  if ( !lua_dump )
    return 9;
  qword_1E5DD3EA4A0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lua_dump;
  lua_equal = GetProcAddress(a1, "lua_equal");
  if ( !lua_equal )
    return 10;
  qword_1E5DD3EA4F0 = (__int64)lua_equal;
  lua_error = GetProcAddress(a1, "lua_error");
  if ( !lua_error )
    return 11;
  qword_1E5DD3EA378 = (__int64)lua_error;
  lua_gc = GetProcAddress(a1, "lua_gc");
  if ( !lua_gc )
    return 12;
  qword_1E5DD3EA3A0 = (__int64)lua_gc;
  lua_getallocf = GetProcAddress(a1, "lua_getallocf");
  if ( !lua_getallocf )
    return 13;
  qword_1E5DD3EA428 = (__int64)lua_getallocf;
  lua_getfenv = GetProcAddress(a1, "lua_getfenv");
  if ( !lua_getfenv )
    return 14;
  qword_1E5DD3EA3F0 = (__int64)lua_getfenv;
  lua_getfield = GetProcAddress(a1, "lua_getfield");
  if ( !lua_getfield )
    return 15;
  qword_1E5DD3EA120 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lua_getfield;
  lua_gethook = GetProcAddress(a1, "lua_gethook");
  if ( !lua_gethook )
    return 16;
  qword_1E5DD3EA4C8 = (__int64)lua_gethook;
  lua_gethookcount = GetProcAddress(a1, "lua_gethookcount");
  if ( !lua_gethookcount )
    return 17;
  qword_1E5DD3EA528 = (__int64)lua_gethookcount;
  lua_gethookmask = GetProcAddress(a1, "lua_gethookmask");
  if ( !lua_gethookmask )
    return 18;
  qword_1E5DD3EA518 = (__int64)lua_gethookmask;
  lua_getinfo = GetProcAddress(a1, "lua_getinfo");
  if ( !lua_getinfo )
    return 19;
  qword_1E5DD3EA510 = (__int64)lua_getinfo;
  lua_getlocal = GetProcAddress(a1, "lua_getlocal");
  if ( !lua_getlocal )
    return 20;
  qword_1E5DD3EA410 = (__int64)lua_getlocal;
  lua_getmetatable = GetProcAddress(a1, "lua_getmetatable");
  if ( !lua_getmetatable )
    return 21;
  qword_1E5DD3EA338 = (__int64)lua_getmetatable;
  lua_getstack = GetProcAddress(a1, "lua_getstack");
  if ( !lua_getstack )
    return 22;
  qword_1E5DD3EA360 = (__int64)lua_getstack;
  lua_gettable = GetProcAddress(a1, "lua_gettable");
  if ( !lua_gettable )
    return 23;
  qword_1E5DD3EA478 = (__int64)lua_gettable;
  lua_gettop = GetProcAddress(a1, "lua_gettop");
  if ( !lua_gettop )
    return 24;
  qword_1E5DD3EA140 = (double (__fastcall *)(_QWORD))lua_gettop;
  lua_getupvalue = GetProcAddress(a1, "lua_getupvalue");
  if ( !lua_getupvalue )
    return 25;
  qword_1E5DD3EA500 = (__int64)lua_getupvalue;
  lua_insert = GetProcAddress(a1, "lua_insert");
  if ( !lua_insert )
    return 26;
  qword_1E5DD3EA3E0 = (__int64)lua_insert;
  lua_iscfunction = GetProcAddress(a1, "lua_iscfunction");
  if ( !lua_iscfunction )
    return 27;
  qword_1E5DD3EA3D0 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_iscfunction;
  lua_isnumber = GetProcAddress(a1, "lua_isnumber");
  if ( !lua_isnumber )
    return 28;
  qword_1E5DD3EA130 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_isnumber;
  lua_isstring = GetProcAddress(a1, "lua_isstring");
  if ( !lua_isstring )
    return 29;
  qword_1E5DD3EA118 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_isstring;
  lua_isuserdata = GetProcAddress(a1, "lua_isuserdata");
  if ( !lua_isuserdata )
    return 30;
  qword_1E5DD3EA480 = (__int64)lua_isuserdata;
  lua_isyieldable = GetProcAddress(a1, "lua_isyieldable");
  if ( !lua_isyieldable )
    return 31;
  qword_1E5DD3EA370 = (__int64)lua_isyieldable;
  lua_lessthan = GetProcAddress(a1, "lua_lessthan");
  if ( !lua_lessthan )
    return 32;
  qword_1E5DD3EA4A8 = (__int64)lua_lessthan;
  lua_load = GetProcAddress(a1, "lua_load");
  if ( !lua_load )
    return 33;
  qword_1E5DD3EA358 = (__int64)lua_load;
  lua_loadx = GetProcAddress(a1, "lua_loadx");
  if ( !lua_loadx )
    return 34;
  qword_1E5DD3EA380 = (__int64)lua_loadx;
  lua_newstate = GetProcAddress(a1, "lua_newstate");
  if ( !lua_newstate )
    return 35;
  qword_1E5DD3EA3D8 = (__int64)lua_newstate;
  lua_newthread = GetProcAddress(a1, "lua_newthread");
  if ( !lua_newthread )
    return 36;
  qword_1E5DD3EA3F8 = (__int64)lua_newthread;
  lua_newuserdata = GetProcAddress(a1, "lua_newuserdata");
  if ( !lua_newuserdata )
    return 37;
  qword_1E5DD3EA408 = lua_newuserdata;
  lua_next = GetProcAddress(a1, "lua_next");
  if ( !lua_next )
    return 38;
  qword_1E5DD3EA3C0 = (__int64)lua_next;
  lua_objlen = GetProcAddress(a1, "lua_objlen");
  if ( !lua_objlen )
    return 39;
  qword_1E5DD3EA438 = (__int64)lua_objlen;
  lua_pcall = GetProcAddress(a1, "lua_pcall");
  if ( !lua_pcall )
    return 40;
  qword_1E5DD3EA4B0 = (__int64)lua_pcall;
  lua_pushboolean = GetProcAddress(a1, "lua_pushboolean");
  if ( !lua_pushboolean )
    return 41;
  qword_1E5DD3EA598 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_pushboolean;
  lua_pushcclosure = GetProcAddress(a1, "lua_pushcclosure");
  if ( !lua_pushcclosure )
    return 42;
  qword_1E5DD3EA388 = (__int64)lua_pushcclosure;
  lua_pushfstring = GetProcAddress(a1, "lua_pushfstring");
  if ( !lua_pushfstring )
    return 43;
  qword_1E5DD3EA350 = (__int64)lua_pushfstring;
  lua_pushinteger = GetProcAddress(a1, "lua_pushinteger");
  if ( !lua_pushinteger )
    return 44;
  qword_1E5DD3EA420 = (__int64)lua_pushinteger;
  lua_pushlightuserdata = GetProcAddress(a1, "lua_pushlightuserdata");
  if ( !lua_pushlightuserdata )
    return 45;
  qword_1E5DD3EA470 = (__int64)lua_pushlightuserdata;
  lua_pushlstring = GetProcAddress(a1, "lua_pushlstring");
  if ( !lua_pushlstring )
    return 46;
  qword_1E5DD3EA558 = (__int64)lua_pushlstring;
  lua_pushnil = GetProcAddress(a1, "lua_pushnil");
  if ( !lua_pushnil )
    return 47;
  qword_1E5DD3EA458 = (__int64)lua_pushnil;
  lua_pushnumber = GetProcAddress(a1, "lua_pushnumber");
  if ( !lua_pushnumber )
    return 48;
  qword_1E5DD3EA590 = (double (__fastcall *)(_QWORD))lua_pushnumber;
  lua_pushstring = GetProcAddress(a1, "lua_pushstring");
  if ( !lua_pushstring )
    return 49;
  qword_1E5DD3EA3C8 = (__int64)lua_pushstring;
  lua_pushthread = GetProcAddress(a1, "lua_pushthread");
  if ( !lua_pushthread )
    return 50;
  qword_1E5DD3EA4E0 = (__int64)lua_pushthread;
  lua_pushvalue = GetProcAddress(a1, "lua_pushvalue");
  if ( !lua_pushvalue )
    return 51;
  qword_1E5DD3EA168 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_pushvalue;
  lua_pushvfstring = GetProcAddress(a1, "lua_pushvfstring");
  if ( !lua_pushvfstring )
    return 52;
  qword_1E5DD3EA520 = (__int64)lua_pushvfstring;
  lua_rawequal = GetProcAddress(a1, "lua_rawequal");
  if ( !lua_rawequal )
    return 53;
  qword_1E5DD3EA390 = (__int64)lua_rawequal;
  lua_rawget = GetProcAddress(a1, "lua_rawget");
  if ( !lua_rawget )
    return 54;
  qword_1E5DD3EA110 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_rawget;
  lua_rawgeti = GetProcAddress(a1, "lua_rawgeti");
  if ( !lua_rawgeti )
    return 55;
  qword_1E5DD3EA150 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lua_rawgeti;
  lua_rawset = GetProcAddress(a1, "lua_rawset");
  if ( !lua_rawset )
    return 56;
  qword_1E5DD3EA498 = (__int64)lua_rawset;
  lua_rawseti = GetProcAddress(a1, "lua_rawseti");
  if ( !lua_rawseti )
    return 57;
  qword_1E5DD3EA540 = (__int64)lua_rawseti;
  lua_remove = GetProcAddress(a1, "lua_remove");
  if ( !lua_remove )
    return 58;
  qword_1E5DD3EA138 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_remove;
  lua_replace = GetProcAddress(a1, "lua_replace");
  if ( !lua_replace )
    return 59;
  qword_1E5DD3EA488 = (__int64)lua_replace;
  lua_setallocf = GetProcAddress(a1, "lua_setallocf");
  if ( !lua_setallocf )
    return 60;
  qword_1E5DD3EA460 = (__int64)lua_setallocf;
  lua_setfenv = GetProcAddress(a1, "lua_setfenv");
  if ( !lua_setfenv )
    return 61;
  qword_1E5DD3EA4E8 = (__int64)lua_setfenv;
  lua_setfield = GetProcAddress(a1, "lua_setfield");
  if ( !lua_setfield )
    return 62;
  qword_1E5DD3EA158 = (double (__fastcall *)(_QWORD, _QWORD, _QWORD))lua_setfield;
  lua_sethook = GetProcAddress(a1, "lua_sethook");
  if ( !lua_sethook )
    return 63;
  qword_1E5DD3EA538 = (__int64)lua_sethook;
  lua_setlocal = GetProcAddress(a1, "lua_setlocal");
  if ( !lua_setlocal )
    return 64;
  qword_1E5DD3EA418 = (__int64)lua_setlocal;
  lua_setmetatable = GetProcAddress(a1, "lua_setmetatable");
  if ( !lua_setmetatable )
    return 65;
  qword_1E5DD3EA530 = (__int64)lua_setmetatable;
  lua_settable = GetProcAddress(a1, "lua_settable");
  if ( !lua_settable )
    return 66;
  qword_1E5DD3EA468 = (__int64)lua_settable;
  lua_settop = GetProcAddress(a1, "lua_settop");
  if ( !lua_settop )
    return 67;
  qword_1E5DD3EA148 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_settop;
  lua_setupvalue = GetProcAddress(a1, "lua_setupvalue");
  if ( !lua_setupvalue )
    return 68;
  qword_1E5DD3EA368 = (__int64)lua_setupvalue;
  lua_status = GetProcAddress(a1, "lua_status");
  if ( !lua_status )
    return 69;
  qword_1E5DD3EA440 = (__int64)lua_status;
  lua_toboolean = GetProcAddress(a1, "lua_toboolean");
  if ( !lua_toboolean )
    return 70;
  qword_1E5DD3EA160 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_toboolean;
  lua_tocfunction = GetProcAddress(a1, "lua_tocfunction");
  if ( !lua_tocfunction )
    return 71;
  qword_1E5DD3EA570 = (__int64)lua_tocfunction;
  lua_tointeger = GetProcAddress(a1, "lua_tointeger");
  if ( !lua_tointeger )
    return 72;
  qword_1E5DD3EA4B8 = (__int64)lua_tointeger;
  lua_tointegerx = GetProcAddress(a1, "lua_tointegerx");
  if ( !lua_tointegerx )
    return 73;
  qword_1E5DD3EA3A8 = (__int64)lua_tointegerx;
  lua_tolstring = GetProcAddress(a1, "lua_tolstring");
  if ( !lua_tolstring )
    return 74;
  qword_1E5DD3EA3B0 = (__int64)lua_tolstring;
  lua_tonumber = GetProcAddress(a1, "lua_tonumber");
  if ( !lua_tonumber )
    return 75;
  qword_1E5DD3EA128 = (double (__fastcall *)(_QWORD, _QWORD))lua_tonumber;
  lua_tonumberx = GetProcAddress(a1, "lua_tonumberx");
  if ( !lua_tonumberx )
    return 76;
  qword_1E5DD3EA400 = (__int64)lua_tonumberx;
  lua_topointer = GetProcAddress(a1, "lua_topointer");
  if ( !lua_topointer )
    return 77;
  qword_1E5DD3EA4F8 = (__int64)lua_topointer;
  lua_tothread = GetProcAddress(a1, "lua_tothread");
  if ( !lua_tothread )
    return 78;
  qword_1E5DD3EA450 = (__int64)lua_tothread;
  lua_touserdata = GetProcAddress(a1, "lua_touserdata");
  if ( !lua_touserdata )
    return 79;
  qword_1E5DD3EA490 = (__int64 (__fastcall *)(_QWORD, _QWORD))lua_touserdata;
  lua_type = GetProcAddress(a1, "lua_type");
  if ( !lua_type )
    return 80;
  qword_1E5DD3EA548 = (__int64)lua_type;
  lua_typename = GetProcAddress(a1, "lua_typename");
  if ( !lua_typename )
    return 81;
  qword_1E5DD3EA328 = (__int64)lua_typename;
  lua_upvalueid = GetProcAddress(a1, "lua_upvalueid");
  if ( !lua_upvalueid )
    return 82;
  qword_1E5DD3EA4D0 = (__int64)lua_upvalueid;
  lua_upvaluejoin = GetProcAddress(a1, "lua_upvaluejoin");
  if ( !lua_upvaluejoin )
    return 83;
  qword_1E5DD3EA550 = (__int64)lua_upvaluejoin;
  lua_version = GetProcAddress(a1, "lua_version");
  if ( !lua_version )
    return 84;
  qword_1E5DD3EA448 = (__int64)lua_version;
  lua_xmove = GetProcAddress(a1, "lua_xmove");
  if ( !lua_xmove )
    return 85;
  qword_1E5DD3EA430 = (__int64)lua_xmove;
  lua_yield = GetProcAddress(a1, "lua_yield");
  if ( !lua_yield )
    return 86;
  qword_1E5DD3EA4D8 = (__int64)lua_yield;
  return 0;
}

