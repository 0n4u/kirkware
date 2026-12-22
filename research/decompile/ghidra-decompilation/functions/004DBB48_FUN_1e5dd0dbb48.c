/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0dbb48
 * RVA: 0x4DBB48
 * Ghidra symbol: FUN_1e5dd0dbb48
 * Signature: undefined FUN_1e5dd0dbb48(void)
 */

undefined4 FUN_1e5dd0dbb48(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = FUN_1e5dd0de8b8();
  local_res8[0] = *(longlong *)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return *(undefined4 *)(local_res8[0] + 8);
}

