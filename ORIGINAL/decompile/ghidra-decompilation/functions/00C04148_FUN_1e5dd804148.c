/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd804148
 * RVA: 0xC04148
 * Ghidra symbol: FUN_1e5dd804148
 * Signature: undefined FUN_1e5dd804148(void)
 */

longlong FUN_1e5dd804148(void)

{
  ushort uVar1;
  longlong unaff_RBP;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  *(char *)*plVar3 =
       (char)*(undefined8 *)
              ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP);
  lVar2 = 0x32;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
      0x400) == 0) {
    lVar2 = 0x8f;
    *plVar3 = *plVar3 + 1;
  }
  else {
    *plVar3 = *plVar3 + -1;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ unaff_RBP + 0x28 + lVar2;
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) & ((uint)uVar1 + *(int *)(unaff_RBP + 0x28) ^ 0x6ebe41fc);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
  return unaff_RBP + 0x81;
}

