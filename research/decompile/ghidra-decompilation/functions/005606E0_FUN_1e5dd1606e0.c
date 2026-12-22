/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1606e0
 * RVA: 0x5606E0
 * Ghidra symbol: FUN_1e5dd1606e0
 * Signature: undefined FUN_1e5dd1606e0(void)
 */

undefined8 FUN_1e5dd1606e0(longlong param_1,longlong param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  
  piVar9 = (int *)(param_2 + 0xe0);
  for (piVar10 = (int *)(param_1 + 0xa0); piVar10 != (int *)0x0; piVar10 = *(int **)(piVar10 + 0xc))
  {
    if (((piVar9 == (int *)0x0) || (*piVar10 != *piVar9)) ||
       (*(size_t *)(piVar10 + 2) != *(size_t *)(piVar9 + 2))) goto LAB_1e5dd16082f;
    iVar5 = memcmp(*(void **)(piVar10 + 4),*(void **)(piVar9 + 4),*(size_t *)(piVar9 + 2));
    if (iVar5 != 0) goto LAB_1e5dd16082f;
    iVar5 = piVar10[6];
    iVar2 = piVar9[6];
    if ((iVar5 == iVar2) && (*(size_t *)(piVar10 + 8) == *(size_t *)(piVar9 + 8))) {
      iVar6 = memcmp(*(void **)(piVar10 + 10),*(void **)(piVar9 + 10),*(size_t *)(piVar9 + 8));
      if (iVar6 != 0) goto LAB_1e5dd160774;
    }
    else {
LAB_1e5dd160774:
      if ((((iVar5 != 0xc) && (iVar5 != 0x13)) || ((iVar2 != 0xc && (iVar2 != 0x13)))) ||
         (uVar3 = *(ulonglong *)(piVar9 + 8), *(ulonglong *)(piVar10 + 8) != uVar3))
      goto LAB_1e5dd16082f;
      pbVar4 = *(byte **)(piVar10 + 10);
      if (uVar3 != 0) {
        pbVar8 = pbVar4;
        do {
          bVar1 = *pbVar8;
          if (((bVar1 ^ pbVar8[*(longlong *)(piVar9 + 10) - (longlong)pbVar4]) != 0) &&
             (((bVar1 ^ pbVar8[*(longlong *)(piVar9 + 10) - (longlong)pbVar4]) != 0x20 ||
              ((0x19 < (byte)(bVar1 + 0x9f) && (0x19 < (byte)(bVar1 + 0xbf)))))))
          goto LAB_1e5dd16082f;
          pbVar8 = pbVar8 + 1;
        } while ((ulonglong)((longlong)pbVar8 - (longlong)pbVar4) < uVar3);
      }
    }
    if ((char)piVar10[0xe] != (char)piVar9[0xe]) goto LAB_1e5dd16082f;
    piVar9 = *(int **)(piVar9 + 0xc);
  }
  if ((piVar9 == (int *)0x0) &&
     (((param_3 != 0 && (*(int *)(param_2 + 0x38) < 3)) ||
      ((*(int *)(param_2 + 0x284) != 0 &&
       (((*(byte *)(param_2 + 0x280) & 4) == 0 ||
        (((*(uint *)(param_2 + 0x28c) & 4) != 0 && ((*(uint *)(param_2 + 0x28c) & 0x8001) == 0))))))
      )))) {
    uVar7 = 0;
  }
  else {
LAB_1e5dd16082f:
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

