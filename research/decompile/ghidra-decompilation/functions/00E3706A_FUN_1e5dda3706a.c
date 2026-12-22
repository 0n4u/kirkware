/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3706a
 * RVA: 0xE3706A
 * Ghidra symbol: FUN_1e5dda3706a
 * Signature: undefined FUN_1e5dda3706a(void)
 */

uint FUN_1e5dda3706a(void)

{
  uint uVar1;
  undefined1 uVar2;
  int in_EAX;
  longlong unaff_RBX;
  char *unaff_RDI;
  char in_R10B;
  
  *unaff_RDI = *unaff_RDI + (char)unaff_RBX;
  *(char *)(unaff_RBX + 0x66) = *(char *)(unaff_RBX + 0x66) + in_R10B;
  uVar2 = in(0x38);
  uVar1 = CONCAT31((int3)((uint)(in_EAX + 0x4c8b0000) >> 8),uVar2) & 0x710d26ff;
  out(0x3e,uVar1);
  return uVar1;
}

