/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1f70
 * RVA: 0x3A1F70
 * Ghidra symbol: FUN_1e5dcfa1f70
 * Signature: undefined FUN_1e5dcfa1f70(void)
 */

undefined8 FUN_1e5dcfa1f70(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  ulonglong uVar12;
  int iVar13;
  undefined8 *puVar14;
  
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(byte **)(param_1 + 8) = param_2;
  *(byte **)(param_1 + 0x10) = param_3;
  *(byte **)(param_1 + 0x18) = param_2;
  if (param_3 <= param_2) {
    return 0;
  }
  while( true ) {
    bVar1 = *param_2;
    uVar6 = (uint)bVar1;
    if (((bVar1 < 0x1b) || (bVar1 == 0x1f)) || (bVar1 == 0xff)) break;
    if (*(uint *)(param_1 + 0x30) <=
        (uint)((longlong)*(undefined8 **)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3)) {
      return 6;
    }
    **(undefined8 **)(param_1 + 0x28) = param_2;
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 8;
    if (bVar1 == 0x1e) {
      do {
        param_2 = param_2 + 1;
        if (param_3 <= param_2) {
          return 0;
        }
      } while (((*param_2 & 0xf0) != 0xf0) && ((*param_2 & 0xf) != 0xf));
    }
    else if (bVar1 == 0x1c) {
      param_2 = param_2 + 2;
    }
    else if (bVar1 == 0x1d) {
      param_2 = param_2 + 4;
    }
    else if (0xf6 < bVar1) {
      param_2 = param_2 + 1;
    }
LAB_1e5dcfa21a5:
    param_2 = param_2 + 1;
    if (param_3 <= param_2) {
      return 0;
    }
  }
  uVar8 = (longlong)*(undefined8 **)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 3;
  uVar7 = (uint)uVar8;
  if (*(uint *)(param_1 + 0x30) <= uVar7) {
    return 6;
  }
  **(undefined8 **)(param_1 + 0x28) = param_2;
  if (bVar1 == 0xc) {
    param_2 = param_2 + 1;
    if (param_3 <= param_2) {
      return 6;
    }
    uVar6 = *param_2 | 0x100;
  }
  piVar10 = (int *)&DAT_1e5dd198dc0;
LAB_1e5dcfa20b0:
  if (piVar10[1] != (uVar6 | *(uint *)(param_1 + 0x34))) goto code_r0x01e5dcfa20b5;
  lVar2 = *(longlong *)(param_1 + 0x38);
  iVar13 = *piVar10;
  piVar11 = (int *)((ulonglong)(uint)piVar10[2] + lVar2);
  if (((iVar13 != 6) && (iVar13 != 7)) && (uVar7 == 0)) {
    return 6;
  }
  switch(iVar13) {
  case 1:
  case 4:
  case 5:
    pcVar3 = (char *)**(undefined8 **)(param_1 + 0x20);
    if (*pcVar3 == '\x1e') {
      iVar13 = FUN_1e5dcfa1bf0(pcVar3,*(undefined8 *)(param_1 + 0x10),0,0);
      iVar13 = iVar13 >> 0x10;
    }
    else if (*pcVar3 == -1) {
      iVar13 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
    }
    else {
      iVar13 = FUN_1e5dcfa1ab0(pcVar3,*(undefined8 *)(param_1 + 0x10));
    }
    break;
  case 2:
    iVar13 = FUN_1e5dcfa1a20(param_1,*(undefined8 *)(param_1 + 0x20));
    break;
  case 3:
    iVar13 = FUN_1e5dcfa3820(param_1,*(undefined8 *)(param_1 + 0x20),3);
    break;
  case 6:
    puVar14 = *(undefined8 **)(param_1 + 0x20);
    uVar12 = (ulonglong)(uint)piVar10[6];
    if (uVar7 <= (uint)piVar10[6]) {
      uVar12 = uVar8 & 0xffffffff;
    }
    iVar13 = 0;
    *(char *)((ulonglong)(uint)piVar10[7] + lVar2) = (char)uVar12;
    uVar6 = (uint)uVar12;
    while (uVar6 != 0) {
      pcVar3 = (char *)*puVar14;
      if (*pcVar3 == '\x1e') {
        iVar4 = FUN_1e5dcfa1bf0(pcVar3,*(undefined8 *)(param_1 + 0x10),0,0);
        iVar4 = iVar4 >> 0x10;
      }
      else if (*pcVar3 == -1) {
        iVar4 = (int)(short)(CONCAT21(CONCAT11(pcVar3[1],pcVar3[2]),pcVar3[3]) + 0x80 >> 8);
      }
      else {
        iVar4 = FUN_1e5dcfa1ab0(pcVar3,*(undefined8 *)(param_1 + 0x10));
      }
      iVar13 = iVar13 + iVar4;
      puVar14 = puVar14 + 1;
      if ((char)piVar10[3] == '\x01') {
        *(char *)piVar11 = (char)iVar13;
      }
      else if ((char)piVar10[3] == '\x02') {
        *(short *)piVar11 = (short)iVar13;
      }
      else {
        *piVar11 = iVar13;
      }
      piVar11 = (int *)((longlong)piVar11 + (ulonglong)*(byte *)(piVar10 + 3));
      uVar6 = (int)uVar12 - 1;
      uVar12 = (ulonglong)uVar6;
    }
    goto LAB_1e5dcfa2198;
  case 7:
    lVar9 = *(longlong *)(param_1 + 0x20);
    uVar12 = (ulonglong)(uint)piVar10[6];
    if (uVar7 <= (uint)piVar10[6]) {
      uVar12 = uVar8 & 0xffffffff;
    }
    iVar13 = 0;
    *(char *)((ulonglong)(uint)piVar10[7] + lVar2) = (char)uVar12;
    uVar6 = (uint)uVar12;
    while (uVar6 != 0) {
      iVar4 = FUN_1e5dcfa1a20(param_1,lVar9);
      iVar13 = iVar13 + iVar4;
      lVar9 = lVar9 + 8;
      *piVar11 = iVar13;
      piVar11 = (int *)((longlong)piVar11 + (ulonglong)*(byte *)(piVar10 + 3));
      uVar6 = (int)uVar12 - 1;
      uVar12 = (ulonglong)uVar6;
    }
LAB_1e5dcfa2198:
    if (*piVar10 != 9) {
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
    }
    goto LAB_1e5dcfa21a5;
  default:
    uVar5 = (**(code **)(piVar10 + 4))(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    goto LAB_1e5dcfa2198;
  }
  if ((char)piVar10[3] == '\x01') {
    *(char *)piVar11 = (char)iVar13;
  }
  else if ((char)piVar10[3] == '\x02') {
    *(short *)piVar11 = (short)iVar13;
  }
  else {
    *piVar11 = iVar13;
  }
  goto LAB_1e5dcfa2198;
code_r0x01e5dcfa20b5:
  piVar10 = piVar10 + 8;
  if (*piVar10 == 0) goto LAB_1e5dcfa2198;
  goto LAB_1e5dcfa20b0;
}

