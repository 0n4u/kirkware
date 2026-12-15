/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd8340fe
 * RVA: 0xC340FE
 * Ghidra symbol: FUN_1e5dd8340fe
 * Signature: undefined FUN_1e5dd8340fe(void)
 */

void FUN_1e5dd8340fe(void)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  longlong unaff_RBP;
  longlong *plVar2;
  
  plVar2 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP);
  *(undefined8 *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 4) + unaff_RBP) =
       *(undefined8 *)*plVar2;
  if ((*(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 2) + unaff_RBP) &
      0x400) == 0) {
    *plVar2 = *plVar2 + 8;
  }
  else {
    *plVar2 = *plVar2 + -8;
  }
  uVar1 = (uint)**(ushort **)(unaff_RBP + 0x15c) - *(int *)(unaff_RBP + 0x28);
  *(ulonglong *)(unaff_RBP + 0xc3) = *(ulonglong *)(unaff_RBP + 0xc3) ^ (ulonglong)plVar2;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar1;
  UNRECOVERED_JUMPTABLE =
       *(code **)(*(longlong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar1 & 0xffff) * 8);
  plVar2 = (longlong *)(unaff_RBP + 0x15c);
  *plVar2 = *plVar2 + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
                    /* WARNING: Could not recover jumptable at 0x01e5dd834213. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,UNRECOVERED_JUMPTABLE,unaff_RBP + 0xf1);
  return;
}

