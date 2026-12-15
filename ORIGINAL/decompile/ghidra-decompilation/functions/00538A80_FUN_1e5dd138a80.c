/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138a80
 * RVA: 0x538A80
 * Ghidra symbol: FUN_1e5dd138a80
 * Signature: undefined FUN_1e5dd138a80(void)
 */

int FUN_1e5dd138a80(int param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = FUN_1e5dd12b670(*(undefined1 *)(param_2 + 0x10));
  iVar4 = 0;
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 8) >> 0xc & 0xf;
    if (uVar1 == 2) {
      iVar4 = 1;
    }
    else if ((uVar1 < 0xc) && (iVar4 = 0, (0x940U >> uVar1 & 1) != 0)) {
      iVar4 = 3;
    }
  }
  if ((param_1 != 1) || (iVar2 = 2, iVar4 != 1)) {
    iVar2 = iVar4;
  }
  return iVar2;
}

