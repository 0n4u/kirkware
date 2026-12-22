/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf6fb20
 * RVA: 0x36FB20
 * Ghidra symbol: FUN_1e5dcf6fb20
 * Signature: undefined FUN_1e5dcf6fb20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf6fb20(byte *param_1,undefined8 param_2,longlong *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined1 auStack_78 [32];
  byte local_58;
  undefined1 local_48 [24];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  bVar1 = *param_1;
  plVar4 = param_3 + 1;
  if (bVar1 != 0) {
    if ((ulonglong)param_3[2] < *plVar4 + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(*plVar4 + *param_3) = (char)(0x202b2d00 >> ((bVar1 & 3) << 3));
    *plVar4 = *plVar4 + 1;
  }
  local_58 = param_1[0x14];
  uVar2 = FUN_1e5dcf6e6d0(local_48,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),1);
  FUN_1e5dcf63e60(param_3,local_48,uVar2);
  if (0 < (int)*(uint *)(param_1 + 0x18)) {
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x18);
    do {
      bVar1 = param_1[0x1c];
      if ((ulonglong)param_3[2] < *plVar4 + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(byte *)(*plVar4 + *param_3) = bVar1;
      *plVar4 = *plVar4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  plVar4 = param_3 + 1;
  bVar1 = param_1[0x1d];
  if ((ulonglong)param_3[2] < *plVar4 + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(byte *)(*plVar4 + *param_3) = bVar1;
  *plVar4 = *plVar4 + 1;
  FUN_1e5dcf6bad0(param_2,*(undefined4 *)(param_1 + 0x20),param_3);
  return param_2;
}

