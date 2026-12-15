/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd7fb51c
 * RVA: 0xBFB51C
 * Ghidra symbol: FUN_1e5dd7fb51c
 * Signature: undefined FUN_1e5dd7fb51c(void)
 */

void FUN_1e5dd7fb51c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong unaff_RBP;
  uint in_R10D;
  
  *(uint *)(unaff_RBP + 0x10) = *(uint *)(unaff_RBP + 0x10) | 0x3f53b7a3;
  plVar4 = (longlong *)((ulonglong)**(ushort **)(unaff_RBP + 0x15c) + unaff_RBP);
  *(int *)*plVar4 =
       (int)*(undefined8 *)
             ((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP);
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) &
      0x400) == 0) {
    *plVar4 = *plVar4 + 4;
  }
  else {
    *plVar4 = *plVar4 + -4;
  }
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + 0x9b72cca;
  puVar2 = (uint *)(unaff_RBP + 0xd9);
  *puVar2 = *puVar2 ^ 0x9b72cca;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x4882f953;
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x7260b96c;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) ^ 0x35ec4df0;
  uVar1 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  *(char *)(unaff_RBP + 0xf1) = *(char *)(unaff_RBP + 0xf1) - (char)uVar1;
  *(longlong *)(unaff_RBP + 0xc3) =
       (longlong)puVar2 + (*(longlong *)(unaff_RBP + 0xc3) - (ulonglong)(in_R10D ^ 0x7c9bbc5a));
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) +
                 ((ulonglong)((uint)uVar1 - *(int *)(unaff_RBP + 0x28)) & 0xffff) * 8);
  uVar3 = (ulonglong)UNRECOVERED_JUMPTABLE & 0x94;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd7fb803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((uVar3 ^ 4) - 0xca ^ (ulonglong)(in_R10D ^ 0x7c9bbc5a),0xffffffffffffffb6,param_3,
             0x7fffffff - uVar3 | 0xdd);
  return;
}

