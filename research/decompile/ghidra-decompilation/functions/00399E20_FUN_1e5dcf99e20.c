/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf99e20
 * RVA: 0x399E20
 * Ghidra symbol: FUN_1e5dcf99e20
 * Signature: undefined FUN_1e5dcf99e20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf99e20(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined1 auStack_1f8 [32];
  undefined8 local_1d8;
  int *local_1d0;
  int local_1c8;
  int local_1c4 [3];
  undefined1 local_1b8 [8];
  undefined8 local_1b0 [47];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1f8;
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  piVar8 = *(int **)(param_1 + 0x2e0);
  uVar6 = 0;
  local_1c4[0] = 0;
  (*(code *)param_2[0xf])(param_2,local_1b8,0x10,&local_1c8);
  if (local_1c8 < 0) {
    *(undefined4 *)(param_2 + 3) = 0xa2;
    return;
  }
  if ((local_1c8 == 0) || (0x10 < local_1c8)) {
LAB_1e5dcf99e9a:
    *(undefined4 *)(param_2 + 3) = 3;
    return;
  }
  if ((piVar8 == (int *)0x0) || (*piVar8 == 0)) {
    local_1c4[0] = FUN_1e5dcf9c790(param_1,local_1c8,0);
    if (local_1c4[0] != 0) goto LAB_1e5dcf99fc2;
    piVar8 = *(int **)(param_1 + 0x2e0);
  }
  else if (*piVar8 != local_1c8) goto LAB_1e5dcf99e9a;
  lVar4 = *(longlong *)(piVar8 + 0x42);
  if (lVar4 == 0) {
    local_1d0 = local_1c4;
    local_1d8 = 0;
    lVar4 = FUN_1e5dcf7cd80(uVar1,4,0,local_1c8 * 2);
    *(longlong *)(piVar8 + 0x42) = lVar4;
    if (local_1c4[0] != 0) {
LAB_1e5dcf99fc2:
      *(int *)(param_2 + 3) = local_1c4[0];
      return;
    }
  }
  *(longlong *)(piVar8 + 0x44) = lVar4 + (longlong)local_1c8 * 4;
  uVar1 = *param_2;
  uVar2 = param_2[2];
  if (0 < local_1c8) {
    puVar9 = local_1b0;
    uVar7 = uVar6;
    do {
      *param_2 = puVar9[-1];
      param_2[2] = *puVar9;
      uVar3 = (*(code *)param_2[10])(param_2,0);
      puVar9 = puVar9 + 3;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      *(undefined4 *)(uVar7 + *(longlong *)(piVar8 + 0x42)) = uVar3;
      *(undefined4 *)(uVar7 + *(longlong *)(piVar8 + 0x44)) = uVar3;
      uVar7 = uVar7 + 4;
    } while ((int)uVar5 < local_1c8);
  }
  *param_2 = uVar1;
  param_2[2] = uVar2;
  *(int *)(param_2 + 3) = local_1c4[0];
  return;
}

