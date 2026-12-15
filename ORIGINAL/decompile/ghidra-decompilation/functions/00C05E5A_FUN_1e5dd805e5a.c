/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd805e5a
 * RVA: 0xC05E5A
 * Ghidra symbol: FUN_1e5dd805e5a
 * Signature: undefined FUN_1e5dd805e5a(void)
 */

void FUN_1e5dd805e5a(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong unaff_RBP;
  uint uVar6;
  longlong *plVar7;
  
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x4ef32f7c;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) ^ 0x4ef32f7c;
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  uVar3 = *(uint *)(unaff_RBP + 0x77);
  *(uint *)(unaff_RBP + 0x28) = uVar3;
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  plVar7 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8) + unaff_RBP);
  *(int *)*plVar7 =
       (int)*(undefined8 *)
             ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP) &
      0x400) == 0) {
    *plVar7 = *plVar7 + 4;
  }
  else {
    *plVar7 = *plVar7 + -4;
  }
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) & 0xeab3e79;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) & 0xeab3e79;
  uVar5 = (((unaff_RBP + 0x28U & 0x62) - (unaff_RBP + 0x28) & 0x40) + 0x80) - (unaff_RBP + 0x15c);
  uVar4 = uVar5 & 1;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) + (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) = *(longlong *)(unaff_RBP + 0xc3) - (uVar4 - uVar3);
  uVar6 = uVar1 ^ 0x3c086de3;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar6;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar6 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd806176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xeab3e79,((uVar5 & uVar3) - uVar4) + 0x800000f6);
  return;
}

