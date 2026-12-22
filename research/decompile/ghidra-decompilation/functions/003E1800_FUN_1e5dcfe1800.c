/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1800
 * RVA: 0x3E1800
 * Ghidra symbol: FUN_1e5dcfe1800
 * Signature: undefined FUN_1e5dcfe1800(void)
 */

int FUN_1e5dcfe1800(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = 0;
  if ((param_3 != 0) || (param_2 != 0)) {
    return 2;
  }
  if (*(int *)(param_1 + 0x48) == 0) {
    return 0;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if (lVar3 != 0) {
    do {
      iVar1 = FUN_1e5dcfe12f0(lVar3);
      lVar3 = *(longlong *)(lVar3 + 8);
      if (iVar1 != 0) {
        iVar2 = iVar1;
      }
    } while (lVar3 != 0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  return 0;
}

