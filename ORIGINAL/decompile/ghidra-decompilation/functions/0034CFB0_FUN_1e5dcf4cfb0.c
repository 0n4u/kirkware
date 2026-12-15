/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4cfb0
 * RVA: 0x34CFB0
 * Ghidra symbol: FUN_1e5dcf4cfb0
 * Signature: undefined FUN_1e5dcf4cfb0(void)
 */

byte FUN_1e5dcf4cfb0(longlong *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  
  uVar5 = (int)param_1[3] - 5;
  uVar11 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar5 <= *(uint *)((longlong)param_1 + 0x44)) {
    uVar11 = uVar5;
  }
  iVar12 = 0;
  iVar13 = *(int *)(*param_1 + 8);
  do {
    uVar6 = *(int *)((longlong)param_1 + 0x1714) + 0x2a >> 3;
    uVar5 = *(uint *)(*param_1 + 0x18);
    if (uVar5 < uVar6) break;
    uVar5 = uVar5 - uVar6;
    uVar15 = *(int *)((longlong)param_1 + 0x94) - *(int *)((longlong)param_1 + 0x84);
    iVar2 = *(int *)(*param_1 + 8);
    uVar6 = iVar2 + uVar15;
    uVar9 = 0xffff;
    if (uVar6 < 0xffff) {
      uVar9 = uVar6;
    }
    if (uVar5 < uVar9) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar11) {
      if (uVar9 == 0) {
        if (param_2 != 4) break;
      }
      else if (param_2 == 0) break;
      if (uVar9 != iVar2 + uVar15) break;
    }
    if ((param_2 == 4) && (uVar9 == *(int *)(*param_1 + 8) + uVar15)) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
    FUN_1e5dcf505e0(param_1,0,0,iVar12);
    *(byte *)((ulonglong)((int)param_1[5] - 4) + param_1[2]) = (byte)uVar9;
    bVar8 = (byte)(uVar9 >> 8);
    *(byte *)((ulonglong)((int)param_1[5] - 3) + param_1[2]) = bVar8;
    *(byte *)((ulonglong)((int)param_1[5] - 2) + param_1[2]) = ~(byte)uVar9;
    *(byte *)((ulonglong)((int)param_1[5] - 1) + param_1[2]) = ~bVar8;
    lVar10 = *param_1;
    lVar3 = *(longlong *)(lVar10 + 0x28);
    bi_flush(lVar3);
    uVar5 = *(uint *)(lVar10 + 0x18);
    if (*(uint *)(lVar3 + 0x28) <= *(uint *)(lVar10 + 0x18)) {
      uVar5 = *(uint *)(lVar3 + 0x28);
    }
    if (uVar5 != 0) {
      FUN_1e5dd16b4d0(*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar3 + 0x20),uVar5);
      *(longlong *)(lVar10 + 0x10) = *(longlong *)(lVar10 + 0x10) + (ulonglong)uVar5;
      *(longlong *)(lVar3 + 0x20) = *(longlong *)(lVar3 + 0x20) + (ulonglong)uVar5;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + uVar5;
      *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) - uVar5;
      piVar1 = (int *)(lVar3 + 0x28);
      *piVar1 = *piVar1 - uVar5;
      if (*piVar1 == 0) {
        *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar3 + 0x10);
      }
    }
    if (uVar15 != 0) {
      if (uVar9 < uVar15) {
        uVar15 = uVar9;
      }
      FUN_1e5dd16b4d0(*(undefined8 *)(*param_1 + 0x10),
                      (longlong)*(int *)((longlong)param_1 + 0x84) + param_1[10],(ulonglong)uVar15);
      *(longlong *)(*param_1 + 0x10) = *(longlong *)(*param_1 + 0x10) + (ulonglong)uVar15;
      *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) - uVar15;
      *(int *)(*param_1 + 0x1c) = *(int *)(*param_1 + 0x1c) + uVar15;
      *(int *)((longlong)param_1 + 0x84) = *(int *)((longlong)param_1 + 0x84) + uVar15;
      uVar9 = uVar9 - uVar15;
    }
    if (uVar9 != 0) {
      plVar4 = (longlong *)*param_1;
      uVar5 = *(uint *)(plVar4 + 1);
      lVar10 = plVar4[2];
      uVar6 = uVar9;
      if (uVar5 <= uVar9) {
        uVar6 = uVar5;
      }
      if (uVar6 != 0) {
        *(uint *)(plVar4 + 1) = uVar5 - uVar6;
        uVar14 = (ulonglong)uVar6;
        FUN_1e5dd16b4d0(lVar10,*plVar4,uVar6);
        if (*(int *)(plVar4[5] + 0x2c) == 1) {
          uVar7 = FUN_1e5dcf4e310(*(undefined4 *)((longlong)plVar4 + 0x4c),lVar10,uVar14);
LAB_1e5dcf4d1f0:
          *(undefined4 *)((longlong)plVar4 + 0x4c) = uVar7;
        }
        else if (*(int *)(plVar4[5] + 0x2c) == 2) {
          if (lVar10 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)plVar4 + 0x4c),lVar10,uVar14);
          }
          goto LAB_1e5dcf4d1f0;
        }
        *plVar4 = *plVar4 + uVar14;
        *(int *)((longlong)plVar4 + 0xc) = *(int *)((longlong)plVar4 + 0xc) + uVar6;
      }
      *(longlong *)(*param_1 + 0x10) = *(longlong *)(*param_1 + 0x10) + (ulonglong)uVar9;
      *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) - uVar9;
      *(int *)(*param_1 + 0x1c) = *(int *)(*param_1 + 0x1c) + uVar9;
    }
  } while (iVar12 == 0);
  uVar11 = iVar13 - (int)((longlong *)*param_1)[1];
  if (uVar11 != 0) {
    uVar5 = *(uint *)((longlong)param_1 + 0x44);
    if (uVar11 < uVar5) {
      if ((uint)((int)param_1[0xb] - *(int *)((longlong)param_1 + 0x94)) <= uVar11) {
        *(uint *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) - uVar5;
        FUN_1e5dd16b4d0(param_1[10],(ulonglong)uVar5 + param_1[10]);
        if (*(uint *)(param_1 + 0x2e1) < 2) {
          *(uint *)(param_1 + 0x2e1) = *(uint *)(param_1 + 0x2e1) + 1;
        }
      }
      FUN_1e5dd16b4d0((ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10],
                      *(longlong *)*param_1 - (ulonglong)uVar11);
      *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + uVar11;
      uVar7 = *(undefined4 *)((longlong)param_1 + 0x94);
    }
    else {
      *(undefined4 *)(param_1 + 0x2e1) = 2;
      FUN_1e5dd16b4d0(param_1[10],*(longlong *)*param_1 - (ulonglong)uVar5);
      uVar7 = *(undefined4 *)((longlong)param_1 + 0x44);
      *(undefined4 *)((longlong)param_1 + 0x94) = uVar7;
    }
    *(undefined4 *)((longlong)param_1 + 0x84) = uVar7;
    uVar5 = *(int *)((longlong)param_1 + 0x44) - *(int *)((longlong)param_1 + 0x170c);
    if (uVar5 < uVar11) {
      uVar11 = uVar5;
    }
    *(uint *)((longlong)param_1 + 0x170c) = *(int *)((longlong)param_1 + 0x170c) + uVar11;
  }
  uVar11 = *(uint *)((longlong)param_1 + 0x94);
  if (*(uint *)(param_1 + 0x2e3) < uVar11) {
    *(uint *)(param_1 + 0x2e3) = uVar11;
  }
  if (iVar12 != 0) {
    return 3;
  }
  if ((((param_2 & 0xfffffffb) != 0) && (*(int *)(*param_1 + 8) == 0)) &&
     (uVar11 == *(uint *)((longlong)param_1 + 0x84))) {
    return 1;
  }
  uVar5 = (int)param_1[0xb] + ~uVar11;
  if (uVar5 < *(uint *)(*param_1 + 8)) {
    uVar6 = *(uint *)((longlong)param_1 + 0x44);
    if ((int)uVar6 <= *(int *)((longlong)param_1 + 0x84)) {
      *(uint *)((longlong)param_1 + 0x84) = *(int *)((longlong)param_1 + 0x84) - uVar6;
      *(uint *)((longlong)param_1 + 0x94) = uVar11 - uVar6;
      FUN_1e5dd16b4d0(param_1[10],param_1[10] + (ulonglong)uVar6);
      if (*(uint *)(param_1 + 0x2e1) < 2) {
        *(uint *)(param_1 + 0x2e1) = *(uint *)(param_1 + 0x2e1) + 1;
      }
      uVar5 = uVar5 + *(int *)((longlong)param_1 + 0x44);
    }
  }
  plVar4 = (longlong *)*param_1;
  uVar11 = *(uint *)(plVar4 + 1);
  uVar6 = uVar11;
  if (uVar5 <= uVar11) {
    uVar6 = uVar5;
  }
  if (uVar6 != 0) {
    lVar10 = (ulonglong)*(uint *)((longlong)param_1 + 0x94) + param_1[10];
    uVar5 = uVar6;
    if ((uVar6 < uVar11) || (uVar5 = uVar11, uVar11 != 0)) {
      *(uint *)(plVar4 + 1) = uVar11 - uVar5;
      uVar14 = (ulonglong)uVar5;
      FUN_1e5dd16b4d0(lVar10,*plVar4,uVar5);
      if (*(int *)(plVar4[5] + 0x2c) == 1) {
        uVar7 = FUN_1e5dcf4e310(*(undefined4 *)((longlong)plVar4 + 0x4c),lVar10,uVar14);
LAB_1e5dcf4d400:
        *(undefined4 *)((longlong)plVar4 + 0x4c) = uVar7;
      }
      else if (*(int *)(plVar4[5] + 0x2c) == 2) {
        if (lVar10 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)plVar4 + 0x4c),lVar10,uVar14);
        }
        goto LAB_1e5dcf4d400;
      }
      *plVar4 = *plVar4 + uVar14;
      *(int *)((longlong)plVar4 + 0xc) = *(int *)((longlong)plVar4 + 0xc) + uVar5;
    }
    *(int *)((longlong)param_1 + 0x94) = *(int *)((longlong)param_1 + 0x94) + uVar6;
  }
  uVar11 = *(uint *)((longlong)param_1 + 0x94);
  if (*(uint *)(param_1 + 0x2e3) < uVar11) {
    *(uint *)(param_1 + 0x2e3) = uVar11;
  }
  uVar5 = (int)param_1[3] - (*(int *)((longlong)param_1 + 0x1714) + 0x2a >> 3);
  if (0xffff < uVar5) {
    uVar5 = 0xffff;
  }
  uVar11 = uVar11 - *(int *)((longlong)param_1 + 0x84);
  uVar6 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar5 <= *(uint *)((longlong)param_1 + 0x44)) {
    uVar6 = uVar5;
  }
  if (uVar11 < uVar6) {
    iVar13 = 0;
    if (uVar11 == 0) {
      if (param_2 != 4) goto LAB_1e5dcf4d4b9;
    }
    else if (param_2 == 0) goto LAB_1e5dcf4d4b9;
    if ((*(int *)(*param_1 + 8) != 0) || (uVar5 < uVar11)) goto LAB_1e5dcf4d4b9;
  }
  uVar6 = uVar11;
  if (uVar5 < uVar11) {
    uVar6 = uVar5;
  }
  if (((param_2 == 4) && (*(int *)(*param_1 + 8) == 0)) && (uVar6 == uVar11)) {
    iVar13 = 1;
  }
  else {
    iVar13 = 0;
  }
  FUN_1e5dcf505e0(param_1,(longlong)*(int *)((longlong)param_1 + 0x84) + param_1[10],uVar6,iVar13);
  *(int *)((longlong)param_1 + 0x84) = *(int *)((longlong)param_1 + 0x84) + uVar6;
  FUN_1e5dcf4be60(*param_1);
LAB_1e5dcf4d4b9:
  return -(iVar13 != 0) & 2;
}

