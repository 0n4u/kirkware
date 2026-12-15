/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013810
 * RVA: 0x413810
 * Ghidra symbol: FUN_1e5dd013810
 * Signature: undefined FUN_1e5dd013810(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd013810(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  ulonglong local_20;
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x6b0);
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      FUN_1e5dcff7940(param_1,3,2);
    }
    uVar1 = FUN_1e5dd0d5d34(0);
    do {
      local_18 = (undefined4)uVar3;
      local_20 = 0;
      local_28 = uVar1;
      FUN_1e5dd036190(*(undefined8 *)(param_1 + 0xd8),&local_28,&LAB_1e5dd014800);
      if ((longlong)local_20 < 0x7fffffff) {
        uVar3 = local_20;
        if ((int)local_20 == 0) break;
      }
      else {
        uVar3 = 0x7ffffffe;
      }
      uVar2 = llhttp_get_error_pos(*(undefined8 *)(param_1 + 0xd8));
    } while (29999 < uVar2);
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      FUN_1e5dcff7980(param_1,3);
    }
  }
  return;
}

