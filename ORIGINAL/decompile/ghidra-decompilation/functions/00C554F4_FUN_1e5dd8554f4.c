/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8554f4
 * RVA: 0xC554F4
 * Ghidra symbol: FUN_1e5dd8554f4
 * Signature: undefined FUN_1e5dd8554f4(void)
 */

void FUN_1e5dd8554f4(void)

{
  ushort uVar1;
  undefined4 uVar3;
  ushort *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  longlong *plVar5;
  longlong unaff_RBP;
  ushort uVar6;
  uint uVar8;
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
  
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) ^ 0x5d8851ab;
  puVar4 = *(ushort **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  uVar1 = *puVar4;
  uVar7 = (ushort)*(undefined8 *)
                   ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  uVar2 = *puVar4;
  uVar6 = uVar7 - *puVar4;
  plVar5 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6) + unaff_RBP) &
      0x400) == 0 && (*(uint *)(unaff_RBP + 0x10a) & 0x400) == 0) {
    *plVar5 = *plVar5 + 2;
  }
  else {
    *plVar5 = *plVar5 + -2;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x76144b0f;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0xbc77140;
  uVar3 = *(undefined4 *)(unaff_RBP + 0x28);
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW2(uVar7,uVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)((short)uVar6 < 0) * 0x80 | (ulonglong)(uVar6 == 0) * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar6 & 0xff) & 1U) == 0) * 4 |
         (ulonglong)(uVar7 < uVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
  }
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar3;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  *(byte *)(unaff_RBP + 0xf1) = *(byte *)(unaff_RBP + 0xf1) ^ (byte)uVar1;
  uVar8 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x4eda09ca;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) - uVar8;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar8 & 0xffff) * 8);
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd855878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (((((0x3e3 - (ulonglong)uVar8 ^
                 (((((((ulonglong)(unaff_RBP + 0x10a) | 0x7b) ^ 0xca | 0x40) ^ 0x40) &
                   (unaff_RBP + 0x7bU ^ 0x7ffff7f0)) - (unaff_RBP + 0x28)) + 2 | 0x4e) | 0x90) ^
               unaff_RBP + 0x27U) - 0xd7 ^ 0xd6 | (ulonglong)UNRECOVERED_JUMPTABLE) &
             unaff_RBP + 0x27U) + 0x69);
  return;
}

