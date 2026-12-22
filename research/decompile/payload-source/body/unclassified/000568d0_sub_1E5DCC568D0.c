// RVA 0x568d0  size 594 B  kind function
// class -
// symbol sub_1E5DCC568D0  category unclassified
// body is Hex-Rays output, unmodified: 000568d0.c
// RVA 0x568D0  EA 0x1E5DCC568D0  size 594
// name sub_1E5DCC568D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC568D0(HMODULE a1)
{
  FARPROC luaopen_base; // [rsp+28h] [rbp-50h]
  FARPROC luaopen_bit; // [rsp+30h] [rbp-48h]
  FARPROC luaopen_debug; // [rsp+38h] [rbp-40h]
  FARPROC luaopen_jit; // [rsp+40h] [rbp-38h]
  FARPROC luaopen_math; // [rsp+48h] [rbp-30h]
  FARPROC luaopen_os; // [rsp+50h] [rbp-28h]
  FARPROC luaopen_package; // [rsp+58h] [rbp-20h]
  FARPROC luaopen_string; // [rsp+60h] [rbp-18h]
  FARPROC luaopen_table; // [rsp+68h] [rbp-10h]

  luaopen_base = GetProcAddress(a1, "luaopen_base");
  if ( !luaopen_base )
    return 1;
  qword_1E5DD3EA340 = (__int64)luaopen_base;
  luaopen_bit = GetProcAddress(a1, "luaopen_bit");
  if ( !luaopen_bit )
    return 2;
  qword_1E5DD3EA300 = (__int64)luaopen_bit;
  luaopen_debug = GetProcAddress(a1, "luaopen_debug");
  if ( !luaopen_debug )
    return 3;
  qword_1E5DD3EA2F0 = (__int64)luaopen_debug;
  luaopen_jit = GetProcAddress(a1, "luaopen_jit");
  if ( !luaopen_jit )
    return 4;
  qword_1E5DD3EA2E8 = (__int64)luaopen_jit;
  luaopen_math = GetProcAddress(a1, "luaopen_math");
  if ( !luaopen_math )
    return 5;
  qword_1E5DD3EA310 = (__int64)luaopen_math;
  luaopen_os = GetProcAddress(a1, "luaopen_os");
  if ( !luaopen_os )
    return 6;
  qword_1E5DD3EA308 = (__int64)luaopen_os;
  luaopen_package = GetProcAddress(a1, "luaopen_package");
  if ( !luaopen_package )
    return 7;
  qword_1E5DD3EA2E0 = (__int64)luaopen_package;
  luaopen_string = GetProcAddress(a1, "luaopen_string");
  if ( !luaopen_string )
    return 8;
  qword_1E5DD3EA2F8 = (__int64)luaopen_string;
  luaopen_table = GetProcAddress(a1, "luaopen_table");
  if ( !luaopen_table )
    return 9;
  qword_1E5DD3EA318 = (__int64)luaopen_table;
  return 0;
}

