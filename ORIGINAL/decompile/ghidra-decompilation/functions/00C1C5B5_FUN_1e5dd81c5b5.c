/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd81c5b5
 * RVA: 0xC1C5B5
 * Ghidra symbol: FUN_1e5dd81c5b5
 * Signature: undefined FUN_1e5dd81c5b5(void)
 */

void FUN_1e5dd81c5b5(void)

{
  uint uVar1;
  ushort uVar2;
  longlong unaff_RBP;
  ushort *puVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ulonglong uVar5;
  ushort uVar3;
  
  puVar4 = *(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
  uVar3 = (ushort)*(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xb) + unaff_RBP);
  uVar2 = uVar3 - *puVar4;
  uVar5 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar3,*puVar4) * 0x800 |
          (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
          (ulonglong)((short)uVar2 < 0) * 0x80 | (ulonglong)(uVar2 == 0) * 0x40 |
          (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 |
          (ulonglong)(uVar3 < *puVar4) | (ulonglong)(in_ID & 1) * 0x200000 |
          (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
          (ulonglong)(in_AC & 1) * 0x40000;
  puVar4 = (ushort *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 5) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) & 0x400) == 0 &&
      (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *(longlong *)puVar4 = *(longlong *)puVar4 + 2;
  }
  else {
    *(longlong *)puVar4 = *(longlong *)puVar4 + -2;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 2) != '\0') {
    puVar4 = (ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 3);
    *(ulonglong *)((ulonglong)*puVar4 + unaff_RBP) = uVar5;
  }
  uVar1 = *(uint *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x77) = uVar1;
  *(char *)(unaff_RBP + 0xf1) =
       *(char *)(unaff_RBP + 0xf1) - (char)*(undefined2 *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
  *(longlong *)(unaff_RBP + 0xc3) =
       *(longlong *)(unaff_RBP + 0xc3) - (((ulonglong)puVar4 | uVar5) + (ulonglong)uVar1);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 7);
  return;
}

