/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c587c
 * RVA: 0x4C587C
 * Ghidra symbol: FUN_1e5dd0c587c
 * Signature: undefined FUN_1e5dd0c587c(void)
 */

undefined8 FUN_1e5dd0c587c(void)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  lVar1 = FUN_1e5dd0de8b8();
  local_res8[0] = *(longlong *)(lVar1 + 0x90);
  __acrt_update_locale_info(lVar1,local_res8);
  return *(undefined8 *)(local_res8[0] + 0xf8);
}

