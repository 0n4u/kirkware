/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd812668
 * RVA: 0xC12668
 * Ghidra symbol: FUN_1e5dd812668
 * Signature: undefined FUN_1e5dd812668(void)
 */

longlong FUN_1e5dd812668(void)

{
  byte bVar1;
  ushort uVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong unaff_RBP;
  char *pcVar6;
  ulonglong uVar7;
  char cVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar2;
  byte bVar9;
  
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd);
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x7a8a58fc;
  pbVar4 = *(byte **)((ulonglong)uVar3 + unaff_RBP);
  bVar1 = *pbVar4;
  bVar9 = (byte)*(undefined8 *)
                 ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  bVar2 = *pbVar4;
  cVar8 = bVar9 - *pbVar4;
  uVar7 = (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xd) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 1;
  }
  else {
    *plVar5 = *plVar5 + -1;
  }
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar9,bVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)(cVar8 < '\0') * 0x80 | (ulonglong)(cVar8 == '\0') * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar8) & 1U) == 0) * 4 |
         (ulonglong)(bVar9 < bVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x3a1554b1;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x1cdd8e;
  uVar3 = **(ushort **)(unaff_RBP + 0x15c);
  pcVar6 = (char *)(unaff_RBP + 0xf1);
  *pcVar6 = *pcVar6 + (char)uVar3;
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ uVar7;
  *(uint *)(unaff_RBP + 0x28) =
       *(uint *)(unaff_RBP + 0x28) & ((uint)uVar3 + *(int *)(unaff_RBP + 0x28) ^ 0x7e6371e1);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  return (uVar7 & 0x400 ^ (ulonglong)pcVar6 | 0xf1) * -2 + 0x7fffff12;
}

