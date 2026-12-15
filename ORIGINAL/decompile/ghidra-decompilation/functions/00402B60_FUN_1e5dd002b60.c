/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002b60
 * RVA: 0x402B60
 * Ghidra symbol: FUN_1e5dd002b60
 * Signature: undefined FUN_1e5dd002b60(void)
 */

longlong FUN_1e5dd002b60(undefined8 param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  int iVar2;
  int local_res18 [4];
  
  local_res18[0] = 0;
  plVar1 = *(longlong **)(param_2 + 0x268 + (longlong)param_3 * 8);
  if (((plVar1 != (longlong *)0x0) &&
      (iVar2 = (**(code **)(*plVar1 + 0x70))(plVar1,param_1,1,local_res18,0), iVar2 == 0)) &&
     (0 < local_res18[0])) {
    return (longlong)local_res18[0];
  }
  return 1;
}

