/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0363d0
 * RVA: 0x4363D0
 * Ghidra symbol: FUN_1e5dd0363d0
 * Signature: undefined FUN_1e5dd0363d0(void)
 */

undefined8 FUN_1e5dd0363d0(longlong *param_1)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  plVar2 = (longlong *)*param_1;
  if (*plVar2 == 0) {
    return 0;
  }
  if (param_1[2] != 0) {
    lVar3 = FUN_1e5dcc50d80(param_1[2]);
    param_1[2] = lVar3;
    if (lVar3 != 0) goto LAB_1e5dd036479;
  }
  uVar6 = param_1[1];
  if (uVar6 < (ulonglong)plVar2[4]) {
    lVar3 = uVar6 << 5;
    do {
      uVar1 = uVar6 + 1;
      lVar4 = FUN_1e5dcc0eab0(*plVar2 + lVar3);
      if (lVar4 != 0) {
        lVar3 = FUN_1e5dcc0eab0(uVar6 * 0x20 + *plVar2);
        param_1[2] = lVar3;
        param_1[1] = uVar1;
        break;
      }
      lVar3 = lVar3 + 0x20;
      uVar6 = uVar1;
    } while (uVar1 < (ulonglong)plVar2[4]);
  }
LAB_1e5dd036479:
  if (param_1[2] == 0) {
    return 0;
  }
  uVar5 = FUN_1e5dcc0eaa0();
  return uVar5;
}

