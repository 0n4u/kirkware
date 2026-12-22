/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf506e0
 * RVA: 0x3506E0
 * Ghidra symbol: FUN_1e5dcf506e0
 * Signature: undefined FUN_1e5dcf506e0(void)
 */

void FUN_1e5dcf506e0(longlong *param_1,longlong param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  undefined *puVar11;
  ushort uVar12;
  longlong *plVar13;
  longlong lVar14;
  ushort uVar15;
  
  lVar14 = 0;
  iVar8 = 0;
  if (*(int *)((longlong)param_1 + 0xac) < 1) {
    uVar5 = param_3 + 5;
    uVar9 = uVar5;
  }
  else {
    if (*(int *)(*param_1 + 0x48) == 2) {
      uVar6 = 0xf3ffc07f;
      psVar4 = (short *)((longlong)param_1 + 0xbc);
      lVar10 = lVar14;
      do {
        if (((uVar6 & 1) != 0) && (*psVar4 != 0)) goto LAB_1e5dcf50792;
        lVar10 = lVar10 + 1;
        uVar6 = uVar6 >> 1;
        psVar4 = psVar4 + 2;
      } while (lVar10 < 0x20);
      if ((((short)param_1[0x1c] == 0) && (*(short *)((longlong)param_1 + 0xe4) == 0)) &&
         ((short)param_1[0x1e] == 0)) {
        lVar10 = 0x20;
        psVar4 = (short *)((longlong)param_1 + 0x13c);
        do {
          if (*psVar4 != 0) goto LAB_1e5dcf5078c;
          lVar10 = lVar10 + 1;
          psVar4 = psVar4 + 2;
        } while (lVar10 < 0x100);
      }
      else {
LAB_1e5dcf5078c:
        lVar14 = 1;
      }
LAB_1e5dcf50792:
      *(int *)(*param_1 + 0x48) = (int)lVar14;
    }
    FUN_1e5dcf4fad0(param_1,param_1 + 0x168);
    FUN_1e5dcf4fad0(param_1,param_1 + 0x16b);
    FUN_1e5dcf4fd30(param_1,(longlong)param_1 + 0xbc,(int)param_1[0x169]);
    FUN_1e5dcf4fd30();
    FUN_1e5dcf4fad0();
    iVar8 = 0x12;
    pbVar7 = &DAT_1e5dd25f0e0;
    do {
      if (*(short *)((longlong)param_1 + (ulonglong)pbVar7[2] * 4 + 0xaa6) != 0) break;
      if (*(short *)((longlong)param_1 + (ulonglong)pbVar7[1] * 4 + 0xaa6) != 0) {
        iVar8 = iVar8 + -1;
        break;
      }
      if (*(short *)((longlong)param_1 + (ulonglong)*pbVar7 * 4 + 0xaa6) != 0) {
        iVar8 = iVar8 + -2;
        break;
      }
      if (*(short *)((longlong)param_1 + (ulonglong)pbVar7[-1] * 4 + 0xaa6) != 0) {
        iVar8 = iVar8 + -3;
        break;
      }
      iVar8 = iVar8 + -4;
      pbVar1 = pbVar7 + -0x1e5dd25f0d2;
      pbVar7 = pbVar7 + -4;
    } while (2 < (longlong)pbVar1);
    *(int *)(param_1 + 0x2e0) = (int)param_1[0x2e0] + iVar8 * 3 + 0x11;
    uVar5 = *(int *)((longlong)param_1 + 0x1704) + 10U >> 3;
    uVar3 = (int)param_1[0x2e0] + 10U >> 3;
    uVar9 = uVar5;
    if (uVar3 < uVar5) {
      uVar9 = uVar3;
    }
  }
  if ((uVar9 < param_3 + 4U) || (param_2 == 0)) {
    if (((int)param_1[0x16] == 4) || (uVar5 == uVar9)) {
      iVar8 = *(int *)((longlong)param_1 + 0x1714);
      uVar12 = (short)param_4 + 2;
      uVar15 = uVar12 << ((byte)iVar8 & 0x1f) | *(ushort *)(param_1 + 0x2e2);
      if (iVar8 < 0xe) {
        iVar8 = iVar8 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x2e2) = uVar15;
        *(char *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = (char)uVar15;
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) =
             *(undefined1 *)((longlong)param_1 + 0x1711);
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        uVar15 = uVar12 >> (0x10U - (char)*(int *)((longlong)param_1 + 0x1714) & 0x1f);
        iVar8 = *(int *)((longlong)param_1 + 0x1714) + -0xd;
      }
      *(int *)((longlong)param_1 + 0x1714) = iVar8;
      puVar11 = &DAT_1e5dd25f0f0;
      *(ushort *)(param_1 + 0x2e2) = uVar15;
      plVar13 = (longlong *)&DAT_1e5dd25f050;
    }
    else {
      iVar2 = *(int *)((longlong)param_1 + 0x1714);
      uVar12 = (short)param_4 + 4;
      uVar15 = uVar12 << ((byte)iVar2 & 0x1f) | *(ushort *)(param_1 + 0x2e2);
      if (iVar2 < 0xe) {
        *(int *)((longlong)param_1 + 0x1714) = iVar2 + 3;
      }
      else {
        *(ushort *)(param_1 + 0x2e2) = uVar15;
        *(char *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) = (char)uVar15;
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        *(undefined1 *)((ulonglong)*(uint *)(param_1 + 5) + param_1[2]) =
             *(undefined1 *)((longlong)param_1 + 0x1711);
        iVar2 = *(int *)((longlong)param_1 + 0x1714);
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        *(int *)((longlong)param_1 + 0x1714) = iVar2 + -0xd;
        uVar15 = uVar12 >> (0x10U - (char)iVar2 & 0x1f);
      }
      *(ushort *)(param_1 + 0x2e2) = uVar15;
      FUN_1e5dcf50370(param_1,(int)param_1[0x169] + 1,(int)param_1[0x16c] + 1,iVar8 + 1);
      plVar13 = param_1 + 0x136;
      puVar11 = (undefined *)((longlong)param_1 + 0xbc);
    }
    FUN_1e5dcf50a30(param_1,puVar11,plVar13);
  }
  else {
    FUN_1e5dcf505e0(param_1,param_2,param_3,param_4);
  }
  FUN_1e5dcf4f4a0(param_1);
  if (param_4 == 0) {
    return;
  }
  bi_windup();
  return;
}

