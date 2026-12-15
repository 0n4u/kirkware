/* Ghidra decompilation of payload RVA 0x1C98B0.
   Recorded boundary 1368 bytes; Ghidra body 1368 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_001c98b0(longlong *param_1,longlong param_2,byte *param_3)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  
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
  FUN_0056b110(param_1 + 0x54,0,200);
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  FUN_0056b110(param_1,0,1000);
  *param_1 = param_2;
  lVar8 = -1;
  do {
    lVar9 = lVar8;
    lVar8 = lVar9 + 1;
  } while (param_3[lVar8] != 0);
  lVar9 = lVar9 + 2;
  uVar7 = FUN_004cb000(lVar9);
  if (_DAT_007ea8c8 != 0) {
    FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
  }
  lVar8 = FUN_0056b4d0(uVar7,param_3,lVar9);
  param_1[1] = lVar8;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (param_3[lVar8] != 0);
  *(int *)(param_1 + 0xf) = (int)lVar8 + 1;
  uVar13 = 0xffffffff;
  bVar2 = *param_3;
  pbVar5 = param_3 + 1;
  while (bVar2 != 0) {
    if (((bVar2 == 0x23) && (*pbVar5 == 0x23)) && (pbVar5[1] == 0x23)) {
      uVar13 = 0xffffffff;
    }
    uVar13 = uVar13 >> 8 ^ *(uint *)(((ulonglong)(uVar13 & 0xff) ^ (ulonglong)bVar2) * 4 + 0x656440)
    ;
    bVar2 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  *(uint *)(param_1 + 2) = ~uVar13;
  iVar11 = *(int *)((longlong)param_1 + 0xf4);
  if ((int)*plVar1 == iVar11) {
    iVar14 = (int)*plVar1 + 1;
    if (iVar11 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar11 / 2 + iVar11;
    }
    if (iVar14 < iVar6) {
      iVar14 = iVar6;
    }
    if (iVar11 < iVar14) {
      lVar9 = FUN_004cb000((longlong)iVar14 << 2);
      lVar8 = _DAT_007ea8c8;
      if (_DAT_007ea8c8 != 0) {
        FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
      }
      if (param_1[0x1f] != 0) {
        FUN_0056b4d0(lVar9,param_1[0x1f],(longlong)(int)*plVar1 << 2);
        lVar3 = param_1[0x1f];
        if ((lVar3 != 0) && (lVar8 != 0)) {
          piVar12 = (int *)(lVar8 + 0x6074 + (longlong)*(short *)(lVar8 + 0x6070) * 8);
          if (*piVar12 != *(int *)(lVar8 + 0x3fa0)) {
            iVar11 = *(short *)(lVar8 + 0x6070) + 1;
            lVar4 = (longlong)iVar11;
            sVar10 = (short)iVar11 +
                     ((short)((ulonglong)(lVar4 * 0x2aaaaaab) >> 0x20) +
                     (short)((lVar4 / 6 + (lVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar8 + 0x6070) = sVar10;
            piVar12 = (int *)(lVar8 + 0x6074 + (longlong)sVar10 * 8);
            *piVar12 = *(int *)(lVar8 + 0x3fa0);
            piVar12[1] = 0;
          }
          *(short *)((longlong)piVar12 + 6) = *(short *)((longlong)piVar12 + 6) + 1;
          *(int *)(lVar8 + 0x606c) = *(int *)(lVar8 + 0x606c) + 1;
        }
        FUN_004c58e0(lVar3);
      }
      param_1[0x1f] = lVar9;
      *(int *)((longlong)param_1 + 0xf4) = iVar14;
    }
  }
  *(int *)(param_1[0x1f] + (longlong)(int)*plVar1 * 4) = (int)param_1[2];
  lVar8 = *plVar1;
  *(int *)plVar1 = (int)lVar8 + 1;
  iVar11 = FUN_001c6740(0x66e76c,0,*(undefined4 *)(param_1[0x1f] + (longlong)(int)lVar8 * 4));
  if (*(int *)(*param_1 + 0x4090) == iVar11) {
    FUN_001de8a0(iVar11,0xb,0x66e76c);
  }
  *(int *)((longlong)param_1 + 0x7c) = iVar11;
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

