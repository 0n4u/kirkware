/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d2d3c
 * RVA: 0x4D2D3C
 * Ghidra symbol: FUN_1e5dd0d2d3c
 * Signature: undefined FUN_1e5dd0d2d3c(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0d2d3c(longlong *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  uVar3 = 0;
  if (param_1 == (longlong *)0x0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  else if (*param_1 < 0) {
    puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar2 = 0x16;
  }
  else {
    local_18 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    iVar1 = thunk_FUN_1e5dd0d29ec(&local_38,param_1);
    if (iVar1 == 0) {
      uVar3 = FUN_1e5dd0e6408(&local_38);
    }
  }
  return uVar3;
}

