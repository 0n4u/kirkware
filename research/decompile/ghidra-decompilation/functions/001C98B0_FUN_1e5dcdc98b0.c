/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc98b0
 * RVA: 0x1C98B0
 * Ghidra symbol: FUN_1e5dcdc98b0
 * Signature: undefined FUN_1e5dcdc98b0(void)
 */

longlong * FUN_1e5dcdc98b0(longlong *param_1,longlong param_2,byte *param_3)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  plVar1 = param_1 + 0x1e;
  *plVar1 = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((longlong)param_1 + 0x144) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x154) = 0;
  *(undefined8 *)((longlong)param_1 + 0x164) = 0;
  *(undefined8 *)((longlong)param_1 + 0x16c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x174) = 0;
  *(undefined8 *)((longlong)param_1 + 0x17c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x184) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  FUN_1e5dd16b110(param_1 + 0x54,0,200);
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  FUN_1e5dd16b110(param_1,0,1000);
  *param_1 = param_2;
  lVar7 = -1;
  do {
    lVar8 = lVar7;
    lVar7 = lVar8 + 1;
  } while (param_3[lVar7] != 0);
  lVar8 = lVar8 + 2;
  uVar6 = _malloc_base(lVar8);
  if (DAT_1e5dd3ea8c8 != 0) {
    FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
  }
  lVar7 = FUN_1e5dd16b4d0(uVar6,param_3,lVar8);
  param_1[1] = lVar7;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (param_3[lVar7] != 0);
  *(int *)(param_1 + 0xf) = (int)lVar7 + 1;
  uVar12 = 0xffffffff;
  bVar2 = *param_3;
  while (bVar2 != 0) {
    pbVar14 = param_3 + 1;
    if (((bVar2 == 0x23) && (*pbVar14 == 0x23)) && (param_3[2] == 0x23)) {
      uVar12 = 0xffffffff;
    }
    uVar12 = uVar12 >> 8 ^
             *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar12 & 0xff) ^ (ulonglong)bVar2) * 4);
    param_3 = pbVar14;
    bVar2 = *pbVar14;
  }
  *(uint *)(param_1 + 2) = ~uVar12;
  iVar10 = *(int *)((longlong)param_1 + 0xf4);
  if ((int)*plVar1 == iVar10) {
    iVar13 = (int)*plVar1 + 1;
    if (iVar10 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar10 / 2 + iVar10;
    }
    if (iVar13 < iVar5) {
      iVar13 = iVar5;
    }
    if (iVar10 < iVar13) {
      lVar8 = _malloc_base((longlong)iVar13 << 2);
      lVar7 = DAT_1e5dd3ea8c8;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (param_1[0x1f] != 0) {
        FUN_1e5dd16b4d0(lVar8,param_1[0x1f],(longlong)(int)*plVar1 << 2);
        lVar3 = param_1[0x1f];
        if ((lVar3 != 0) && (lVar7 != 0)) {
          piVar11 = (int *)(lVar7 + 0x6074 + (longlong)*(short *)(lVar7 + 0x6070) * 8);
          if (*piVar11 != *(int *)(lVar7 + 0x3fa0)) {
            iVar10 = *(short *)(lVar7 + 0x6070) + 1;
            lVar4 = (longlong)iVar10;
            sVar9 = (short)iVar10 +
                    ((short)((ulonglong)(lVar4 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar4 / 6 + (lVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar7 + 0x6070) = sVar9;
            piVar11 = (int *)(lVar7 + 0x6074 + (longlong)sVar9 * 8);
            *piVar11 = *(int *)(lVar7 + 0x3fa0);
            piVar11[1] = 0;
          }
          *(short *)((longlong)piVar11 + 6) = *(short *)((longlong)piVar11 + 6) + 1;
          *(int *)(lVar7 + 0x606c) = *(int *)(lVar7 + 0x606c) + 1;
        }
        thunk_FUN_1e5dd0e06e0(lVar3);
      }
      param_1[0x1f] = lVar8;
      *(int *)((longlong)param_1 + 0xf4) = iVar13;
    }
  }
  *(int *)(param_1[0x1f] + (longlong)(int)*plVar1 * 4) = (int)param_1[2];
  lVar7 = *plVar1;
  *(int *)plVar1 = (int)lVar7 + 1;
  iVar10 = FUN_1e5dcdc6740("#MOVE",0,*(undefined4 *)(param_1[0x1f] + (longlong)(int)lVar7 * 4));
  if (*(int *)(*param_1 + 0x4090) == iVar10) {
    FUN_1e5dcdde8a0(iVar10,0xb,"#MOVE");
  }
  *(int *)((longlong)param_1 + 0x7c) = iVar10;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x13) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x14) = 0x3f000000;
  *(undefined2 *)(param_1 + 0x1a) = 0xffff;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0xdd) = 0;
  *(undefined1 *)((longlong)param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x52) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x294) = 0xffffffff;
  param_1[0x53] = (longlong)(param_1 + 0x54);
  param_1[0x5b] = *param_1 + 0x3d88;
  param_1[0x5c] = param_1[1];
  *(undefined4 *)(param_1 + 0x7a) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x3d4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x79) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x3cc) = 0x7f7fffff;
  return param_1;
}

