/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f9a80
 * RVA: 0x4F9A80
 * Ghidra symbol: FUN_1e5dd0f9a80
 * Signature: undefined FUN_1e5dd0f9a80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0f9a80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  uVar3 = *(ulonglong *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x148) = param_2;
  *(undefined8 *)(param_1 + 0x150) = param_3;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  if (uVar3 == 0) {
    uVar3 = 0x30;
    *(undefined8 *)(param_1 + 0x18) = 0x30;
  }
  uVar2 = (ulonglong)*(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) < 0) {
    if (uVar3 < 0x30) {
      uVar2 = uVar3 + 1 >> 1;
    }
    else {
      uVar2 = 0;
    }
  }
  iVar1 = FUN_1e5dd1036b0(param_1 + 0x28,&local_38,0x100);
  if (iVar1 == 0) {
    FUN_1e5dd0f9940(param_1,param_4,param_5,uVar2);
  }
  return;
}

