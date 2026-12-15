/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd83dc86
 * RVA: 0xC3DC86
 * Ghidra symbol: FUN_1e5dd83dc86
 * Signature: undefined FUN_1e5dd83dc86(void)
 */

void FUN_1e5dd83dc86(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort *puVar2;
  longlong unaff_RBP;
  longlong *plVar3;
  longlong *plVar4;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x4163654f;
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x4c80eb60;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x2606791;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x58b56e27;
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) & 0x54303074;
  }
  if ((*(uint *)(unaff_RBP + 0x77) & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x3827e691;
  }
  **(undefined2 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) =
       **(undefined2 **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  puVar2 = *(ushort **)(unaff_RBP + 0x15c);
  plVar4 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  plVar3 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*puVar2 + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar3 = *plVar3 + 2;
    *plVar4 = *plVar4 + 2;
  }
  else {
    *plVar3 = *plVar3 + -2;
    *plVar4 = *plVar4 + -2;
  }
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) + (param_2 - (longlong)puVar2);
  *(int *)(unaff_RBP + 0x28) =
       *(int *)(unaff_RBP + 0x28) + ((uint)uVar1 - *(int *)(unaff_RBP + 0x28));
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  return;
}

