/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc1f00
 * RVA: 0x1C1F00
 * Ghidra symbol: FUN_1e5dcdc1f00
 * Signature: undefined FUN_1e5dcdc1f00(void)
 */

void FUN_1e5dcdc1f00(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *local_res8 [4];
  
  local_res8[0] = (longlong *)0x0;
  iVar2 = (**(code **)(*param_1 + 0x90))(param_1,0,local_res8);
  if (iVar2 == 0) {
    (**(code **)(*DAT_1e5dd76b780 + 0x128))(DAT_1e5dd76b780,0,local_res8[0]);
  }
  plVar1 = local_res8[0];
  if (local_res8[0] != (longlong *)0x0) {
    local_res8[0] = (longlong *)0x0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

