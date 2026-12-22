/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf80b90
 * RVA: 0x380B90
 * Ghidra symbol: FUN_1e5dcf80b90
 * Signature: undefined FUN_1e5dcf80b90(void)
 */

void FUN_1e5dcf80b90(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  ulonglong uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  undefined4 *puVar14;
  int local_res18;
  
  param_1 = (longlong)param_3 * 0x898 + param_1;
  psVar13 = *(short **)(param_1 + 0x50);
  if (psVar13 == (short *)0x0) {
    psVar8 = (short *)0x0;
  }
  else {
    psVar8 = psVar13 + (ulonglong)*(uint *)(param_1 + 0x48) * 0x24;
  }
  puVar14 = (undefined4 *)((longlong)param_3 * 0x1c4 + 0x3c + param_2);
  uVar1 = *puVar14;
  iVar5 = FUN_1e5dcf77760((ulonglong)*(uint *)(param_2 + 0x38) / 0x28,uVar1);
  if (0x20 < iVar5) {
    iVar5 = 0x20;
  }
  for (; psVar13 < psVar8; psVar13 = psVar13 + 0x24) {
    piVar11 = (int *)0x0;
    uVar9 = 0;
    local_res18 = iVar5;
    if (puVar14[0x36] != 0) {
      do {
        piVar10 = puVar14 + uVar9 * 7 + 0x37;
        if (((piVar10[6] & 1U) != 0) &&
           (((int)*(char *)((longlong)psVar13 + 0xd) == *(int *)(param_1 + 0x58)) !=
            (bool)((byte)((uint)piVar10[6] >> 1) & 1))) {
          iVar12 = (int)*psVar13;
          iVar6 = *piVar10;
          iVar2 = piVar10[3];
          iVar3 = iVar6 - iVar12;
          if (-1 < iVar12 - iVar6) {
            iVar3 = iVar12 - iVar6;
          }
          iVar4 = iVar2 - iVar12;
          if (-1 < iVar12 - iVar2) {
            iVar4 = iVar12 - iVar2;
          }
          if (iVar3 <= iVar4) {
            iVar2 = iVar6;
          }
          iVar6 = iVar2 - iVar12;
          if (-1 < iVar12 - iVar2) {
            iVar6 = iVar12 - iVar2;
          }
          iVar6 = FUN_1e5dcf77760(iVar6,uVar1);
          if ((iVar6 < local_res18) && (piVar11 = piVar10 + 3, local_res18 = iVar6, iVar3 <= iVar4))
          {
            piVar11 = piVar10;
          }
        }
        uVar7 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar7;
      } while (uVar7 < (uint)puVar14[0x36]);
      if (piVar11 != (int *)0x0) {
        *(int **)(psVar13 + 0xc) = piVar11;
      }
    }
  }
  return;
}

