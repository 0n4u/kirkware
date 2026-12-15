/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1e30
 * RVA: 0x4F1E30
 * Ghidra symbol: FUN_1e5dd0f1e30
 * Signature: undefined FUN_1e5dd0f1e30(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0f1e30(undefined8 param_1,undefined8 param_2,undefined8 *param_3,
                         undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  undefined1 auStack_16f8 [32];
  undefined8 *local_16d8;
  undefined8 *local_16d0;
  undefined8 local_16c8;
  undefined8 local_16c0;
  undefined8 local_16b8;
  undefined8 local_16b0;
  undefined8 local_16a8 [2];
  undefined1 local_1698 [5744];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_16f8;
  local_16b8 = *param_3;
  local_16c8 = 0;
  local_16c0 = param_4;
  local_16b0 = param_2;
  local_16a8[0] = param_1;
  uVar2 = FUN_1e5dd0f8ac0(local_1698,0,0,0);
  if ((int)uVar2 != 0) {
    local_16d0 = &local_16c8;
    local_16d8 = &local_16c0;
    iVar1 = FUN_1e5dd0f1f00(local_1698,local_16a8,&local_16b0,&local_16b8);
    *param_3 = local_16c8;
    FUN_1e5dd0f8900(local_1698);
    uVar2 = (ulonglong)(iVar1 == 1);
  }
  return uVar2;
}

