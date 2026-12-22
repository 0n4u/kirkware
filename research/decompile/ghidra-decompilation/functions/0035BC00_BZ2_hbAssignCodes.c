/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5bc00
 * RVA: 0x35BC00
 * Ghidra symbol: BZ2_hbAssignCodes
 * Signature: undefined BZ2_hbAssignCodes(void)
 */

/* Library Function - Single Match
    BZ2_hbAssignCodes
   
   Library: Visual Studio 2019 Release */

void BZ2_hbAssignCodes(longlong param_1,longlong param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; (int)param_3 <= param_4; param_3 = param_3 + 1) {
    lVar1 = 0;
    if (0 < (longlong)param_5) {
      do {
        if (*(byte *)(lVar1 + param_2) == param_3) {
          *(int *)(param_1 + lVar1 * 4) = iVar2;
          iVar2 = iVar2 + 1;
        }
        lVar1 = lVar1 + 1;
      } while (lVar1 < param_5);
    }
    iVar2 = iVar2 * 2;
  }
  return;
}

