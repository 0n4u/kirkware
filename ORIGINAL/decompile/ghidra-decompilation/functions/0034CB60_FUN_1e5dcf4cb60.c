/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4cb60
 * RVA: 0x34CB60
 * Ghidra symbol: FUN_1e5dcf4cb60
 * Signature: undefined FUN_1e5dcf4cb60(void)
 */

uint FUN_1e5dcf4cb60(longlong param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  ushort uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  char *pcVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  
  uVar13 = *(uint *)(param_1 + 0x94);
  uVar10 = (ulonglong)(int)*(uint *)(param_1 + 0xa0);
  uVar15 = (ulonglong)param_2;
  pcVar14 = (char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)uVar13);
  cVar12 = pcVar14[uVar10 - 1];
  cVar11 = pcVar14[uVar10];
  uVar16 = 0;
  if (*(int *)(param_1 + 0x44) - 0x106U < uVar13) {
    uVar16 = (uVar13 - *(int *)(param_1 + 0x44)) + 0x106;
  }
  pcVar2 = pcVar14 + 0x102;
  uVar13 = *(uint *)(param_1 + 0xa4) >> 2;
  if (*(uint *)(param_1 + 0xa0) < *(uint *)(param_1 + 0xb4)) {
    uVar13 = *(uint *)(param_1 + 0xa4);
  }
  uVar4 = *(uint *)(param_1 + 0x9c);
  uVar17 = *(uint *)(param_1 + 0xb8);
  if (uVar4 < *(uint *)(param_1 + 0xb8)) {
    uVar17 = uVar4;
  }
  do {
    pcVar7 = (char *)(*(longlong *)(param_1 + 0x50) + uVar15);
    iVar8 = (int)uVar10;
    if ((((pcVar7[iVar8] == cVar11) && (pcVar7[(longlong)iVar8 + -1] == cVar12)) &&
        (*pcVar7 == *pcVar14)) && (pcVar7[1] == pcVar14[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar5 = pcVar14 + 2;
      while (((((pcVar6 = pcVar5 + 1, *pcVar6 == pcVar7[1] &&
                (pcVar6 = pcVar5 + 2, *pcVar6 == pcVar7[2])) &&
               ((pcVar6 = pcVar5 + 3, *pcVar6 == pcVar7[3] &&
                ((pcVar6 = pcVar5 + 4, *pcVar6 == pcVar7[4] &&
                 (pcVar6 = pcVar5 + 5, *pcVar6 == pcVar7[5])))))) &&
              (pcVar6 = pcVar5 + 6, *pcVar6 == pcVar7[6])) &&
             (pcVar6 = pcVar5 + 7, *pcVar6 == pcVar7[7]))) {
        pcVar1 = pcVar7 + 8;
        pcVar7 = pcVar7 + 8;
        pcVar6 = pcVar5 + 8;
        if ((*pcVar6 != *pcVar1) || (pcVar5 = pcVar6, pcVar2 <= pcVar6)) break;
      }
      uVar9 = ((int)pcVar6 - (int)pcVar2) + 0x102;
      if (iVar8 < (int)uVar9) {
        *(int *)(param_1 + 0x98) = (int)uVar15;
        uVar10 = (ulonglong)uVar9;
        if ((int)uVar17 <= (int)uVar9) {
LAB_1e5dcf4ccf3:
          if (uVar9 <= uVar4) {
            uVar4 = uVar9;
          }
          return uVar4;
        }
        cVar12 = pcVar2[(longlong)(int)uVar9 + -0x103];
        cVar11 = pcVar2[(longlong)(int)uVar9 + -0x102];
      }
    }
    uVar9 = (uint)uVar10;
    uVar3 = *(ushort *)(*(longlong *)(param_1 + 0x60) + (*(uint *)(param_1 + 0x4c) & uVar15) * 2);
    uVar15 = (ulonglong)uVar3;
    if ((uVar3 <= uVar16) || (uVar13 = uVar13 - 1, uVar13 == 0)) goto LAB_1e5dcf4ccf3;
  } while( true );
}

