/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd803a06
 * RVA: 0xC03A06
 * Ghidra symbol: FUN_1e5dd803a06
 * Signature: undefined FUN_1e5dd803a06(void)
 */

void FUN_1e5dd803a06(void)

{
  ushort uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong unaff_RBP;
  int *piVar7;
  uint uVar8;
  ulonglong unaff_R12;
  ulonglong unaff_R13;
  
  uVar2 = *(undefined4 *)(unaff_RBP + 0x28);
  *(undefined4 *)(unaff_RBP + 0x28) = *(undefined4 *)(unaff_RBP + 0x77);
  *(undefined4 *)(unaff_RBP + 0x77) = uVar2;
  uVar8 = *(uint *)(unaff_RBP + 0x28) & 2;
  if (uVar8 != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0xffce0ac;
  }
  piVar7 = (int *)(unaff_RBP + 0x28);
  *piVar7 = *piVar7 + 0x7f4d5458;
  *(uint *)(unaff_RBP + 0xd9) = *(uint *)(unaff_RBP + 0xd9) | 0x7f4d5458;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x748c74e4;
  uVar6 = unaff_RBP - 0x77f;
  uVar5 = ((((((ulonglong)uVar8 ^ 0xca) + 0x28 ^ (unaff_R12 | uVar8) + unaff_RBP + 0x81 ^ uVar6) &
            0xffff) + 0x90 ^ unaff_R13) - 0x62 | 0xe3) ^ 0x80 | 4;
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x47302943;
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x4f25da39;
  uVar3 = *(ulonglong *)(unaff_RBP + 0x9d);
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  uVar8 = (uint)uVar1 + *(int *)(unaff_RBP + 0x28) + 0x8252f769;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar8;
  UNRECOVERED_JUMPTABLE = *(code **)(uVar3 + ((ulonglong)uVar8 & 0xffff) * 8);
  uVar4 = (((unaff_RBP + 0xd5U ^ 0x80 | 0x4e) & 0xcd & (ulonglong)UNRECOVERED_JUMPTABLE) +
           (longlong)*(int **)(unaff_RBP + 0x15c) | uVar6 | 2) - 0x7fffffdc;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)**(int **)(unaff_RBP + 0x15c);
                    /* WARNING: Could not recover jumptable at 0x01e5dd803f09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (uVar4 ^ (((ulonglong)UNRECOVERED_JUMPTABLE | 0xfd) ^ uVar4) + 0x80000000,uVar5,
             ((((((((ulonglong)piVar7 | 2) - 0x80 & 0x28 | 0x80) - 0x80 ^
                  (ulonglong)(unaff_RBP + 0x9d) ^ uVar5 ^ 4 ^ uVar3) & 0xcd) - uVar6 | 0xd6) ^ 8) +
              0x39 | 0x7fffffff) ^ uVar3,
             (((((unaff_RBP + 0x10U ^ 0xd7) & 0x87) - 0xa0 | 0x4e) - uVar3 ^ 0xca | 0x1d) & 0x90 |
             0x80) + uVar6 ^ 0x94);
  return;
}

