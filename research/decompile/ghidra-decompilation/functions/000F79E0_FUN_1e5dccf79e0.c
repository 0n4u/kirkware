/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf79e0
 * RVA: 0xF79E0
 * Ghidra symbol: FUN_1e5dccf79e0
 * Signature: undefined FUN_1e5dccf79e0(void)
 */

undefined4 FUN_1e5dccf79e0(undefined8 param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong local_88;
  undefined1 local_40 [24];
  undefined1 local_28 [40];
  
  uVar1 = FUN_1e5dcc0ca20(local_28,"serve");
  lVar2 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dccf05f0(lVar2,local_40);
  local_88 = FUN_1e5dcc0eab0(local_40);
  lVar3 = FUN_1e5dcc0eaa0(local_40);
  for (; local_88 != lVar3; local_88 = local_88 + 0x48) {
    puVar4 = (undefined4 *)FUN_1e5dcc05b00(local_88);
    FUN_1e5dcc530d0(param_1,*puVar4);
  }
  FUN_1e5dcd01200(lVar2 + 0x58);
  FUN_1e5dcd01680(local_40);
  return 0;
}

