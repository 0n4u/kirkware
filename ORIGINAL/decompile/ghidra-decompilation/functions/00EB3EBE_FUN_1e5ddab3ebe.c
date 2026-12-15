/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab3ebe
 * RVA: 0xEB3EBE
 * Ghidra symbol: FUN_1e5ddab3ebe
 * Signature: undefined FUN_1e5ddab3ebe(void)
 */

void FUN_1e5ddab3ebe(char param_1)

{
  char *pcVar1;
  uint uVar2;
  ulonglong in_RAX;
  undefined1 unaff_BL;
  char unaff_BH;
  undefined6 unaff_0000001a;
  longlong unaff_RDI;
  
  *(byte *)(unaff_RDI + -0x52) =
       *(byte *)(unaff_RDI + -0x52) |
       *(byte *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + (in_RAX & 0xff));
  *(char *)(unaff_RDI + -0x7400002c) = *(char *)(unaff_RDI + -0x7400002c) + unaff_BH;
  uVar2 = in(0x4c);
  pcVar1 = (char *)((ulonglong)uVar2 * 2 + -7);
  *pcVar1 = *pcVar1 + param_1;
  FUN_1e5dd8bc2d8();
  return;
}

