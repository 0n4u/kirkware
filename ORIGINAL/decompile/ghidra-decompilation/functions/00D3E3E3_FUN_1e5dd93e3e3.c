/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd93e3e3
 * RVA: 0xD3E3E3
 * Ghidra symbol: FUN_1e5dd93e3e3
 * Signature: undefined FUN_1e5dd93e3e3(void)
 */

undefined8 FUN_1e5dd93e3e3(void)

{
  ushort uVar1;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  longlong unaff_RBP;
  ushort uVar6;
  longlong *plVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort uVar2;
  ushort uVar7;
  
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x4e6e5b33;
  puVar5 = *(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  uVar1 = *puVar5;
  uVar7 = (ushort)*(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 7) + unaff_RBP);
  uVar2 = *puVar5;
  uVar6 = uVar7 - *puVar5;
  uVar3 = *(uint *)(unaff_RBP + 0x10a);
  plVar8 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) &
      0x400) == 0 && (uVar3 & 0x400) == 0) {
    *plVar8 = *plVar8 + 2;
  }
  else {
    *plVar8 = *plVar8 + -2;
  }
  uVar4 = *(uint *)(unaff_RBP + 0x77);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 6) != '\0') {
    *(ulonglong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar7,uVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar7 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  if ((uVar4 & 1) != 0) {
    *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) | 0x469a919a;
  }
  *(int *)(unaff_RBP + 0x81) = *(int *)(unaff_RBP + 0x81) + -0x4f906c37;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - ((ulonglong)uVar3 & 0x400);
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) ^ ((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) + 0xa49db7cb;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 9);
  LOCK();
  UNLOCK();
  return 0x421;
}

