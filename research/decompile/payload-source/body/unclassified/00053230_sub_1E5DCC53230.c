// RVA 0x53230  size 3137 B  kind function
// class -
// symbol sub_1E5DCC53230  category unclassified
// body is Hex-Rays output, unmodified: 00053230.c
// RVA 0x53230  EA 0x1E5DCC53230  size 3137
// name sub_1E5DCC53230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC53230(HMODULE a1)
{
  FARPROC luaL_addlstring; // [rsp+28h] [rbp-170h]
  FARPROC luaL_addstring; // [rsp+30h] [rbp-168h]
  FARPROC luaL_addvalue; // [rsp+38h] [rbp-160h]
  FARPROC luaL_argerror; // [rsp+40h] [rbp-158h]
  FARPROC luaL_buffinit; // [rsp+48h] [rbp-150h]
  FARPROC luaL_callmeta; // [rsp+50h] [rbp-148h]
  FARPROC luaL_checkany; // [rsp+58h] [rbp-140h]
  FARPROC luaL_checkinteger; // [rsp+60h] [rbp-138h]
  FARPROC luaL_checklstring; // [rsp+68h] [rbp-130h]
  FARPROC luaL_checknumber; // [rsp+70h] [rbp-128h]
  FARPROC luaL_checkoption; // [rsp+78h] [rbp-120h]
  FARPROC luaL_checkstack; // [rsp+80h] [rbp-118h]
  FARPROC luaL_checktype; // [rsp+88h] [rbp-110h]
  FARPROC luaL_checkudata; // [rsp+90h] [rbp-108h]
  FARPROC luaL_error; // [rsp+98h] [rbp-100h]
  FARPROC luaL_execresult; // [rsp+A0h] [rbp-F8h]
  FARPROC luaL_fileresult; // [rsp+A8h] [rbp-F0h]
  FARPROC luaL_findtable; // [rsp+B0h] [rbp-E8h]
  FARPROC luaL_getmetafield; // [rsp+B8h] [rbp-E0h]
  FARPROC luaL_gsub; // [rsp+C0h] [rbp-D8h]
  FARPROC luaL_loadbuffer; // [rsp+C8h] [rbp-D0h]
  FARPROC luaL_loadbufferx; // [rsp+D0h] [rbp-C8h]
  FARPROC luaL_loadfile; // [rsp+D8h] [rbp-C0h]
  FARPROC luaL_loadfilex; // [rsp+E0h] [rbp-B8h]
  FARPROC luaL_loadstring; // [rsp+E8h] [rbp-B0h]
  FARPROC luaL_newmetatable; // [rsp+F0h] [rbp-A8h]
  FARPROC luaL_newstate; // [rsp+F8h] [rbp-A0h]
  FARPROC luaL_openlib; // [rsp+100h] [rbp-98h]
  FARPROC luaL_openlibs; // [rsp+108h] [rbp-90h]
  FARPROC luaL_optinteger; // [rsp+110h] [rbp-88h]
  FARPROC luaL_optlstring; // [rsp+118h] [rbp-80h]
  FARPROC luaL_optnumber; // [rsp+120h] [rbp-78h]
  FARPROC luaL_prepbuffer; // [rsp+128h] [rbp-70h]
  FARPROC luaL_pushmodule; // [rsp+130h] [rbp-68h]
  FARPROC luaL_pushresult; // [rsp+138h] [rbp-60h]
  FARPROC luaL_ref; // [rsp+140h] [rbp-58h]
  FARPROC luaL_register; // [rsp+148h] [rbp-50h]
  FARPROC luaL_setfuncs; // [rsp+150h] [rbp-48h]
  FARPROC luaL_setmetatable; // [rsp+158h] [rbp-40h]
  FARPROC luaL_testudata; // [rsp+160h] [rbp-38h]
  FARPROC luaL_traceback; // [rsp+168h] [rbp-30h]
  FARPROC luaL_typerror; // [rsp+170h] [rbp-28h]
  FARPROC luaL_unref; // [rsp+178h] [rbp-20h]
  FARPROC luaL_where; // [rsp+180h] [rbp-18h]

  luaL_addlstring = GetProcAddress(a1, "luaL_addlstring");
  if ( !luaL_addlstring )
    return 1;
  qword_1E5DD3EA180 = (__int64)luaL_addlstring;
  luaL_addstring = GetProcAddress(a1, "luaL_addstring");
  if ( !luaL_addstring )
    return 2;
  qword_1E5DD3EA298 = (__int64)luaL_addstring;
  luaL_addvalue = GetProcAddress(a1, "luaL_addvalue");
  if ( !luaL_addvalue )
    return 3;
  qword_1E5DD3EA228 = (__int64)luaL_addvalue;
  luaL_argerror = GetProcAddress(a1, "luaL_argerror");
  if ( !luaL_argerror )
    return 4;
  qword_1E5DD3EA238 = (__int64)luaL_argerror;
  luaL_buffinit = GetProcAddress(a1, "luaL_buffinit");
  if ( !luaL_buffinit )
    return 5;
  qword_1E5DD3EA2B8 = (__int64)luaL_buffinit;
  luaL_callmeta = GetProcAddress(a1, "luaL_callmeta");
  if ( !luaL_callmeta )
    return 6;
  qword_1E5DD3EA1B8 = (__int64)luaL_callmeta;
  luaL_checkany = GetProcAddress(a1, "luaL_checkany");
  if ( !luaL_checkany )
    return 7;
  qword_1E5DD3EA268 = (__int64)luaL_checkany;
  luaL_checkinteger = GetProcAddress(a1, "luaL_checkinteger");
  if ( !luaL_checkinteger )
    return 8;
  qword_1E5DD3EA2A0 = (__int64)luaL_checkinteger;
  luaL_checklstring = GetProcAddress(a1, "luaL_checklstring");
  if ( !luaL_checklstring )
    return 9;
  qword_1E5DD3EA2D8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))luaL_checklstring;
  luaL_checknumber = GetProcAddress(a1, "luaL_checknumber");
  if ( !luaL_checknumber )
    return 10;
  qword_1E5DD3EA108 = (double (__fastcall *)(_QWORD, _QWORD))luaL_checknumber;
  luaL_checkoption = GetProcAddress(a1, "luaL_checkoption");
  if ( !luaL_checkoption )
    return 11;
  qword_1E5DD3EA288 = (__int64)luaL_checkoption;
  luaL_checkstack = GetProcAddress(a1, "luaL_checkstack");
  if ( !luaL_checkstack )
    return 12;
  qword_1E5DD3EA188 = (__int64)luaL_checkstack;
  luaL_checktype = GetProcAddress(a1, "luaL_checktype");
  if ( !luaL_checktype )
    return 13;
  qword_1E5DD3EA278 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))luaL_checktype;
  luaL_checkudata = GetProcAddress(a1, "luaL_checkudata");
  if ( !luaL_checkudata )
    return 14;
  qword_1E5DD3EA258 = (__int64)luaL_checkudata;
  luaL_error = GetProcAddress(a1, "luaL_error");
  if ( !luaL_error )
    return 15;
  qword_1E5DD3EA218 = (__int64 (__fastcall *)(_QWORD, _QWORD))luaL_error;
  luaL_execresult = GetProcAddress(a1, "luaL_execresult");
  if ( !luaL_execresult )
    return 16;
  qword_1E5DD3EA1F0 = (__int64)luaL_execresult;
  luaL_fileresult = GetProcAddress(a1, "luaL_fileresult");
  if ( !luaL_fileresult )
    return 17;
  qword_1E5DD3EA240 = (__int64)luaL_fileresult;
  luaL_findtable = GetProcAddress(a1, "luaL_findtable");
  if ( !luaL_findtable )
    return 18;
  qword_1E5DD3EA190 = (__int64)luaL_findtable;
  luaL_getmetafield = GetProcAddress(a1, "luaL_getmetafield");
  if ( !luaL_getmetafield )
    return 19;
  qword_1E5DD3EA260 = (__int64)luaL_getmetafield;
  luaL_gsub = GetProcAddress(a1, "luaL_gsub");
  if ( !luaL_gsub )
    return 20;
  qword_1E5DD3EA1B0 = (__int64)luaL_gsub;
  luaL_loadbuffer = GetProcAddress(a1, "luaL_loadbuffer");
  if ( !luaL_loadbuffer )
    return 21;
  qword_1E5DD3EA220 = (__int64)luaL_loadbuffer;
  luaL_loadbufferx = GetProcAddress(a1, "luaL_loadbufferx");
  if ( !luaL_loadbufferx )
    return 22;
  qword_1E5DD3EA1C8 = (__int64)luaL_loadbufferx;
  luaL_loadfile = GetProcAddress(a1, "luaL_loadfile");
  if ( !luaL_loadfile )
    return 23;
  qword_1E5DD3EA230 = (__int64)luaL_loadfile;
  luaL_loadfilex = GetProcAddress(a1, "luaL_loadfilex");
  if ( !luaL_loadfilex )
    return 24;
  qword_1E5DD3EA210 = (__int64)luaL_loadfilex;
  luaL_loadstring = GetProcAddress(a1, "luaL_loadstring");
  if ( !luaL_loadstring )
    return 25;
  qword_1E5DD3EA1C0 = (__int64)luaL_loadstring;
  luaL_newmetatable = GetProcAddress(a1, "luaL_newmetatable");
  if ( !luaL_newmetatable )
    return 26;
  qword_1E5DD3EA250 = (__int64)luaL_newmetatable;
  luaL_newstate = GetProcAddress(a1, "luaL_newstate");
  if ( !luaL_newstate )
    return 27;
  qword_1E5DD3EA1E8 = (__int64)luaL_newstate;
  luaL_openlib = GetProcAddress(a1, "luaL_openlib");
  if ( !luaL_openlib )
    return 28;
  qword_1E5DD3EA1A0 = (__int64)luaL_openlib;
  luaL_openlibs = GetProcAddress(a1, "luaL_openlibs");
  if ( !luaL_openlibs )
    return 29;
  qword_1E5DD3EA2A8 = (__int64)luaL_openlibs;
  luaL_optinteger = GetProcAddress(a1, "luaL_optinteger");
  if ( !luaL_optinteger )
    return 30;
  qword_1E5DD3EA2C8 = (__int64)luaL_optinteger;
  luaL_optlstring = GetProcAddress(a1, "luaL_optlstring");
  if ( !luaL_optlstring )
    return 31;
  qword_1E5DD3EA1E0 = (__int64)luaL_optlstring;
  luaL_optnumber = GetProcAddress(a1, "luaL_optnumber");
  if ( !luaL_optnumber )
    return 32;
  qword_1E5DD3EA2C0 = (__int64)luaL_optnumber;
  luaL_prepbuffer = GetProcAddress(a1, "luaL_prepbuffer");
  if ( !luaL_prepbuffer )
    return 33;
  qword_1E5DD3EA2D0 = (__int64)luaL_prepbuffer;
  luaL_pushmodule = GetProcAddress(a1, "luaL_pushmodule");
  if ( !luaL_pushmodule )
    return 34;
  qword_1E5DD3EA200 = (__int64)luaL_pushmodule;
  luaL_pushresult = GetProcAddress(a1, "luaL_pushresult");
  if ( !luaL_pushresult )
    return 35;
  qword_1E5DD3EA270 = (__int64)luaL_pushresult;
  luaL_ref = GetProcAddress(a1, "luaL_ref");
  if ( !luaL_ref )
    return 36;
  qword_1E5DD3EA1D8 = (__int64 (__fastcall *)(_QWORD, _QWORD))luaL_ref;
  luaL_register = GetProcAddress(a1, "luaL_register");
  if ( !luaL_register )
    return 37;
  qword_1E5DD3EA1D0 = (__int64)luaL_register;
  luaL_setfuncs = GetProcAddress(a1, "luaL_setfuncs");
  if ( !luaL_setfuncs )
    return 38;
  qword_1E5DD3EA280 = (__int64)luaL_setfuncs;
  luaL_setmetatable = GetProcAddress(a1, "luaL_setmetatable");
  if ( !luaL_setmetatable )
    return 39;
  qword_1E5DD3EA2B0 = (__int64)luaL_setmetatable;
  luaL_testudata = GetProcAddress(a1, "luaL_testudata");
  if ( !luaL_testudata )
    return 40;
  qword_1E5DD3EA290 = (__int64)luaL_testudata;
  luaL_traceback = GetProcAddress(a1, "luaL_traceback");
  if ( !luaL_traceback )
    return 41;
  qword_1E5DD3EA248 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))luaL_traceback;
  luaL_typerror = GetProcAddress(a1, "luaL_typerror");
  if ( !luaL_typerror )
    return 42;
  qword_1E5DD3EA208 = (__int64)luaL_typerror;
  luaL_unref = GetProcAddress(a1, "luaL_unref");
  if ( !luaL_unref )
    return 43;
  qword_1E5DD3EA1F8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))luaL_unref;
  luaL_where = GetProcAddress(a1, "luaL_where");
  if ( !luaL_where )
    return 44;
  qword_1E5DD3EA1A8 = (__int64)luaL_where;
  return 0;
}

