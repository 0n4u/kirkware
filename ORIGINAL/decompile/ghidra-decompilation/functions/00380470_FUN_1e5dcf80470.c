/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf80470
 * RVA: 0x380470
 * Ghidra symbol: FUN_1e5dcf80470
 * Signature: undefined FUN_1e5dcf80470(void)
 */

uint FUN_1e5dcf80470(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint *puVar9;
  ulonglong uVar10;
  
  uVar3 = *(uint *)(param_1 + 0x116c);
  lVar8 = (longlong)param_2 * 0x1c4 + *(longlong *)(param_1 + 0x1170);
  if ((uVar3 & 4) == 0) {
    return param_3;
  }
  uVar2 = -param_3;
  if ((int)-param_3 < 0) {
    uVar2 = param_3;
  }
  if (param_2 == 1) {
    uVar6 = uVar3 & 2;
  }
  else {
    uVar6 = uVar3 & 1;
  }
  if (uVar6 == 0) {
    if (*(int *)(lVar8 + 0x44) != 0) {
      uVar3 = *(uint *)(lVar8 + 0x4c);
      iVar5 = uVar3 - uVar2;
      if (-1 < (int)(uVar2 - uVar3)) {
        iVar5 = uVar2 - uVar3;
      }
      if (iVar5 < 0x28) {
        uVar2 = uVar3;
        if ((int)uVar3 < 0x30) {
          uVar2 = 0x30;
        }
        goto LAB_1e5dcf80610;
      }
    }
    if ((int)uVar2 < 0x36) {
      uVar2 = (int)(0x36 - uVar2) / 2 + uVar2;
    }
    else if ((int)uVar2 < 0xc0) {
      uVar3 = uVar2 & 0xffffffc0;
      uVar2 = uVar2 & 0x3f;
      if (9 < uVar2) {
        if (uVar2 < 0x16) {
          uVar2 = uVar3 + 10;
          goto LAB_1e5dcf80610;
        }
        if ((0x29 < uVar2) && (uVar2 < 0x36)) {
          uVar2 = uVar3 + 0x36;
          goto LAB_1e5dcf80610;
        }
      }
      uVar2 = uVar3 + uVar2;
    }
    goto LAB_1e5dcf80610;
  }
  iVar5 = 0x62;
  uVar6 = uVar2;
  if (*(uint *)(lVar8 + 0x44) != 0) {
    puVar9 = (uint *)(lVar8 + 0x4c);
    uVar10 = (ulonglong)*(uint *)(lVar8 + 0x44);
    do {
      uVar1 = *puVar9;
      puVar9 = puVar9 + 3;
      iVar4 = uVar1 - uVar2;
      if (-1 < (int)(uVar2 - uVar1)) {
        iVar4 = uVar2 - uVar1;
      }
      if (iVar5 <= iVar4) {
        uVar1 = uVar6;
        iVar4 = iVar5;
      }
      iVar5 = iVar4;
      uVar6 = uVar1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  uVar1 = uVar6 + 0x20 & 0xffffffc0;
  if ((int)uVar2 < (int)uVar6) {
    uVar7 = uVar2;
    if ((int)(uVar1 - 0x30) < (int)uVar2) {
      uVar7 = uVar6;
    }
  }
  else {
    uVar7 = uVar6;
    if ((int)(uVar1 + 0x30) <= (int)uVar2) {
      uVar7 = uVar2;
    }
  }
  if (param_2 == 1) {
    if ((int)uVar7 < 0x40) {
LAB_1e5dcf805e7:
      uVar2 = 0x40;
      goto LAB_1e5dcf80610;
    }
    uVar3 = uVar7 + 0x10;
  }
  else {
    if ((uVar3 & 8) == 0) {
      if ((int)uVar7 < 0x30) {
        uVar2 = (int)(uVar7 + 0x40) >> 1;
        goto LAB_1e5dcf80610;
      }
      uVar3 = uVar7 + 0x16;
      if ((int)uVar7 < 0x80) goto LAB_1e5dcf8060d;
    }
    else if ((int)uVar7 < 0x40) goto LAB_1e5dcf805e7;
    uVar3 = uVar7 + 0x20;
  }
LAB_1e5dcf8060d:
  uVar2 = uVar3 & 0xffffffc0;
LAB_1e5dcf80610:
  uVar3 = -uVar2;
  if (-1 < (int)param_3) {
    uVar3 = uVar2;
  }
  return uVar3;
}

