/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002b10
 * RVA: 0x402B10
 * Ghidra symbol: FUN_1e5dd002b10
 * Signature: undefined FUN_1e5dd002b10(void)
 */

void FUN_1e5dd002b10(longlong param_1,int param_2,undefined8 *param_3,undefined8 *param_4,
                    undefined4 *param_5)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd002b2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    return;
  }
  *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x68);
  *param_4 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x70);
  *param_5 = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x7cc);
  return;
}

