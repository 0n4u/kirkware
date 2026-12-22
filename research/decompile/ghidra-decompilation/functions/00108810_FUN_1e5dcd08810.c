/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08810
 * RVA: 0x108810
 * Ghidra symbol: FUN_1e5dcd08810
 * Signature: undefined FUN_1e5dcd08810(void)
 */

ulonglong FUN_1e5dcd08810(longlong *param_1,longlong *param_2,longlong *param_3,undefined4 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong in_RAX;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  
  plVar4 = param_1 + 1;
  if (param_2 == (longlong *)*plVar4) {
    return in_RAX & 0xffffffffffffff00;
  }
  lVar11 = param_2[3];
  while (lVar11 != 0) {
    uVar6 = param_4[1];
    uVar7 = param_4[2];
    uVar8 = param_4[3];
    *(undefined4 *)(lVar11 + 0x38) = *param_4;
    *(undefined4 *)(lVar11 + 0x3c) = uVar6;
    *(undefined4 *)(lVar11 + 0x40) = uVar7;
    *(undefined4 *)(lVar11 + 0x44) = uVar8;
    lVar1 = param_2[3];
    if (lVar1 != 0) {
      lVar2 = *(longlong *)(lVar1 + 0x20);
      param_2[3] = lVar2;
      if (lVar2 == 0) {
        param_2[4] = 0;
      }
      *(undefined8 *)(lVar1 + 0x20) = 0;
    }
    *(undefined8 *)(lVar11 + 0x20) = 0;
    if (param_3[1] == 0) {
      *param_3 = lVar11;
    }
    else {
      *(longlong *)(param_3[1] + 0x20) = lVar11;
    }
    param_3[1] = lVar11;
    lVar11 = param_2[3];
  }
  lVar11 = ((ulonglong)param_2[2] % (ulonglong)param_1[6]) * 0x10;
  plVar10 = (longlong *)(param_1[5] + lVar11);
  plVar9 = (longlong *)plVar10[1];
  if (param_2 == (longlong *)*plVar10) {
    if (param_2 == plVar9) {
      plVar10[1] = *plVar4;
      *(undefined8 *)(param_1[5] + lVar11) = *(undefined8 *)(param_1[5] + 8 + lVar11);
    }
    else {
      *plVar10 = *(longlong *)*plVar10;
    }
  }
  else if (param_2 == plVar9) {
    plVar10[1] = plVar9[1];
  }
  param_2[2] = 0;
  plVar9 = (longlong *)param_1[3];
  plVar10 = (longlong *)*plVar9;
  plVar3 = (longlong *)*param_2;
  if (param_1 + 3 == plVar4) {
    if ((plVar10 == param_2) || (plVar10 == plVar3)) goto LAB_1e5dcd08940;
  }
  else {
    if (param_1[4] == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d640("list too long");
    }
    param_1[4] = param_1[4] + 1;
    param_1[2] = param_1[2] + -1;
  }
  plVar4 = (longlong *)param_2[1];
  *plVar4 = (longlong)plVar3;
  plVar5 = (longlong *)plVar3[1];
  *plVar5 = (longlong)plVar10;
  plVar9 = (longlong *)plVar10[1];
  *plVar9 = (longlong)param_2;
  plVar10[1] = (longlong)plVar5;
  plVar3[1] = (longlong)plVar4;
  param_2[1] = (longlong)plVar9;
LAB_1e5dcd08940:
  *param_1 = *param_1 + -1;
  return CONCAT71((int7)((ulonglong)plVar9 >> 8),1);
}

