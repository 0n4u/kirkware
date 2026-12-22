/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd32f0
 * RVA: 0x1D32F0
 * Ghidra symbol: FUN_1e5dcdd32f0
 * Signature: undefined FUN_1e5dcdd32f0(void)
 */

void FUN_1e5dcdd32f0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = DAT_1e5dd3ea8c8;
  iVar1 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ab0);
  *(short *)(DAT_1e5dd3ea8c8 + 0x5e60) = *(short *)(DAT_1e5dd3ea8c8 + 0x5e60) + -1;
  uVar2 = *(uint *)(lVar4 + 0x4990);
  *(int *)(lVar4 + 0x4ab0) = iVar1 + -1;
  uVar3 = *(uint *)(*(longlong *)(lVar4 + 0x4ab8) + -8 + (longlong)iVar1 * 4);
  *(uint *)(lVar4 + 0x4990) = uVar3;
  if (((uVar2 & 4) != 0) && ((uVar3 & 4) == 0)) {
    *(undefined4 *)(lVar4 + 0x38f0) = *(undefined4 *)(lVar4 + 0x5e5c);
  }
  return;
}

