/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81bbbb
 * RVA: 0xC1BBBB
 * Ghidra symbol: FUN_1e5dd81bbbb
 * Signature: undefined FUN_1e5dd81bbbb(void)
 */

void FUN_1e5dd81bbbb(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  longlong unaff_RBP;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0xdc00148;
  }
  uVar1 = **(undefined1 **)
            ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3) + unaff_RBP);
  **(undefined1 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP) =
       uVar1;
  uVar3 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP)
          & 0x400 | (ulonglong)*(uint *)(unaff_RBP + 0x10a) & 0x400;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3) + unaff_RBP);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 1) + unaff_RBP);
  if (uVar3 == 0) {
    *plVar4 = *plVar4 + 1;
    *plVar5 = *plVar5 + 1;
  }
  else {
    *plVar4 = *plVar4 + -1;
    *plVar5 = *plVar5 + -1;
  }
  uVar2 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5);
  *(ulonglong *)(unaff_RBP + 0xc3) =
       *(ulonglong *)(unaff_RBP + 0xc3) ^ CONCAT71((int7)((ulonglong)param_2 >> 8),uVar1) ^ uVar3;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & (uint)uVar2;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  return;
}

