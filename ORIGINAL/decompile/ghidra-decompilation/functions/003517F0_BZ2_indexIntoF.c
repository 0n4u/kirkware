/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf517f0
 * RVA: 0x3517F0
 * Ghidra symbol: BZ2_indexIntoF
 * Signature: undefined BZ2_indexIntoF(void)
 */

/* Library Function - Single Match
    BZ2_indexIntoF
   
   Library: Visual Studio 2019 Release */

int BZ2_indexIntoF(int param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0x100;
  do {
    iVar3 = iVar2 + iVar4 >> 1;
    iVar1 = iVar3;
    if (param_1 < *(int *)(param_2 + (longlong)iVar3 * 4)) {
      iVar1 = iVar4;
      iVar2 = iVar3;
    }
    iVar4 = iVar1;
  } while (iVar2 - iVar4 != 1);
  return iVar4;
}

