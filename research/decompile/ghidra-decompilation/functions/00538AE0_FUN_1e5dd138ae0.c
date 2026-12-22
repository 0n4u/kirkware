/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138ae0
 * RVA: 0x538AE0
 * Ghidra symbol: FUN_1e5dd138ae0
 * Signature: undefined FUN_1e5dd138ae0(void)
 */

int FUN_1e5dd138ae0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(longlong *)(param_1 + 0x80) != 0) {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x80) + 8) >> 0xc & 0xf;
    if (uVar1 == 2) {
      iVar2 = 1;
      goto LAB_1e5dd138b19;
    }
    if (((uVar1 == 6) || (uVar1 == 8)) || (uVar1 == 0xb)) {
      iVar2 = 3;
      goto LAB_1e5dd138b19;
    }
  }
  iVar2 = 0;
LAB_1e5dd138b19:
  if ((*(int *)(param_1 + 0x78) == 1) && (iVar2 == 1)) {
    iVar2 = 2;
  }
  return iVar2;
}

