/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda30f04
 * RVA: 0xE30F04
 * Ghidra symbol: FUN_1e5dda30f04
 * Signature: undefined FUN_1e5dda30f04(void)
 */

void FUN_1e5dda30f04(byte param_1)

{
  byte bVar1;
  int in_EAX;
  byte *unaff_RDI;
  byte in_CF;
  longlong unaff_retaddr;
  byte bVar2;
  
  bVar1 = *unaff_RDI;
  bVar2 = *unaff_RDI;
  *unaff_RDI = bVar2 + param_1 + in_CF;
  *(int *)(unaff_retaddr + 0x70) =
       *(int *)(unaff_retaddr + 0x70) + in_EAX +
       (uint)(CARRY1(bVar1,param_1) || CARRY1(bVar2 + param_1,in_CF));
  FUN_1e5dda86d57();
  return;
}

