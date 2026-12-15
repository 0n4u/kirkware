/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7c6cf3
 * RVA: 0xBC6CF3
 * Ghidra symbol: FUN_1e5dd7c6cf3
 * Signature: undefined FUN_1e5dd7c6cf3(void)
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong FUN_1e5dd7c6cf3(ulonglong param_1,longlong param_2,ulonglong param_3)

{
  ushort uVar1;
  uint uVar2;
  longlong unaff_RBP;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 unaff_retaddr;
  
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0xfc94642;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0xfc94642;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  plVar4 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *plVar4 = *plVar4 + 8;
  *(undefined8 *)((ulonglong)uVar1 + unaff_RBP) = unaff_retaddr;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x73906e51;
  uVar3 = (param_3 ^ param_1 | 0x73906e51) - 9;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar2 = (uint)uVar1 - *(int *)(unaff_RBP + 0x28);
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ uVar2 ^ 0x5a62d90d;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  LOCK();
  UNLOCK();
  return (((ulonglong)uVar2 -
           ((((((unaff_RBP + 0xe8U & 0xffff | 0x70) & 0xca) + 0x5d | 0xfa) + 0x94 | 8) -
            ((((param_2 + 0x1c7 + uVar3 & uVar3) + 0x80000000 | *(ulonglong *)(unaff_RBP + 0x9d)) ^
              *(ulonglong *)(unaff_RBP + 0x9d) | 0xffff) ^ 4)) + 2) | 8) - 0x10800 | 0x80) + 0x4a;
}

