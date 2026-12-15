/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002df0
 * RVA: 0x402DF0
 * Ghidra symbol: FUN_1e5dd002df0
 * Signature: undefined FUN_1e5dd002df0(void)
 */

undefined8 FUN_1e5dd002df0(longlong param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  int local_res10 [6];
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  local_res10[0] = 0;
  if (plVar1 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar1 + 0x70))(plVar1,param_1,7,local_res10,0);
    if ((iVar2 == 0) && (local_res10[0] != 0)) {
      return 1;
    }
  }
  return 0;
}

