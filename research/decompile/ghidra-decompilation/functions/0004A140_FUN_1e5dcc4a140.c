/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4a140
 * RVA: 0x4A140
 * Ghidra symbol: FUN_1e5dcc4a140
 * Signature: undefined FUN_1e5dcc4a140(void)
 */

undefined8 FUN_1e5dcc4a140(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined4 local_res8 [2];
  ulonglong local_res10;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  
  local_res10 = param_2 & 0xffffffffffffff00;
  local_res8[0] = (undefined4)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3);
  plVar1 = *(longlong **)(param_1 + 0xa8);
  if (plVar1 != (longlong *)0x0) {
    uVar2 = (**(code **)(*plVar1 + 0x10))(plVar1,local_res8,&local_res10,param_1 + 0xb8);
    local_res10._0_1_ = uVar2;
    FUN_1e5dcc4ad50(param_1 + 0x20,&local_res10);
    local_res10 = CONCAT71(local_res10._1_7_,1);
    FUN_1e5dcc4b220(param_1,local_18,&local_res10);
    FUN_1e5dcc4d040(param_1 + 8,local_10);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

