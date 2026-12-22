/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dc1bc
 * RVA: 0x4DC1BC
 * Ghidra symbol: __pctype_func
 * Signature: ushort * __cdecl __pctype_func(void)
 */

/* Library Function - Single Match
    __pctype_func
   
   Library: Visual Studio 2019 Release */

ushort * __cdecl __pctype_func(void)

{
  longlong lVar1;
  undefined8 *local_res8 [4];
  
  lVar1 = FUN_1e5dd0de8b8();
  local_res8[0] = *(undefined8 **)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return (ushort *)*local_res8[0];
}

