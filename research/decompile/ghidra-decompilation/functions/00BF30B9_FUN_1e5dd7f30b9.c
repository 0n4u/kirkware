/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7f30b9
 * RVA: 0xBF30B9
 * Ghidra symbol: FUN_1e5dd7f30b9
 * Signature: undefined FUN_1e5dd7f30b9(void)
 */

longlong FUN_1e5dd7f30b9(void)

{
  uint uVar1;
  longlong unaff_RBX;
  longlong unaff_RBP;
  longlong *plVar2;
  
  uVar1 = *(uint *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = uVar1;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x2873afb;
  plVar2 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  *(short *)*plVar2 =
       (short)*(undefined8 *)
               ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0) {
    *plVar2 = *plVar2 + 2;
  }
  else {
    *plVar2 = *plVar2 + -2;
  }
  *(byte *)(unaff_RBP + 0xf1) =
       *(byte *)(unaff_RBP + 0xf1) ^ (byte)*(undefined2 *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ (ulonglong)uVar1 - unaff_RBX
  ;
  plVar2 = (longlong *)(unaff_RBP + 0x15c);
  *plVar2 = *plVar2 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  return unaff_RBX + (longlong)plVar2;
}

