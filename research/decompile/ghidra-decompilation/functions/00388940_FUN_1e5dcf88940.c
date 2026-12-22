/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf88940
 * RVA: 0x388940
 * Ghidra symbol: FUN_1e5dcf88940
 * Signature: undefined FUN_1e5dcf88940(void)
 */

void FUN_1e5dcf88940(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ushort *puVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  
  sVar8 = 0;
  sVar11 = 0;
  sVar10 = 0;
  if ((*(uint *)(param_1 + 0x418) & 0x100) != 0) {
    lVar2 = *(longlong *)(param_1 + 0x410);
    puVar3 = *(ushort **)(lVar2 + 0x60);
    piVar7 = *(int **)(puVar3 + 0x14);
    if (piVar7 != (int *)0x0) {
      piVar1 = piVar7 + (ulonglong)*puVar3 * 3;
      for (; piVar7 < piVar1; piVar7 = piVar7 + 3) {
        psVar6 = (short *)FUN_1e5dcf91df0(param_1,*piVar7);
        iVar5 = FUN_1e5dcf891f0(param_1,*(longlong *)(lVar2 + 0x60) + 8,(short)piVar7[1],
                                *(undefined2 *)((longlong)piVar7 + 6));
        sVar12 = sVar11;
        sVar9 = sVar8;
        if ((psVar6 != (short *)0x0) && (iVar5 != 0)) {
          sVar4 = (short)iVar5;
          *psVar6 = sVar4 + (short)piVar7[2];
          iVar5 = *piVar7;
          sVar9 = sVar4;
          if ((iVar5 != 0x68617363) &&
             ((sVar12 = sVar4, sVar9 = sVar8, iVar5 != 0x68647363 &&
              (sVar12 = sVar11, iVar5 == 0x686c6770)))) {
            sVar10 = sVar4;
          }
        }
        sVar11 = sVar12;
        sVar8 = sVar9;
      }
    }
    *(short *)(param_1 + 0x6a) = *(short *)(param_1 + 0x6a) + sVar8;
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + sVar11;
    *(short *)(param_1 + 0x6e) = *(short *)(param_1 + 0x6e) + (sVar10 - sVar11) + sVar8;
    *(short *)(param_1 + 0x76) = *(short *)(param_1 + 0x27a);
    *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x278) - *(short *)(param_1 + 0x27a) / 2;
    if ((*(longlong *)(param_1 + 0x2f0) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x2f0) + 0x40) != 0)) {
      FUN_1e5dcf76730(param_1 + 0xa8,FUN_1e5dcf91cf0);
    }
  }
  return;
}

