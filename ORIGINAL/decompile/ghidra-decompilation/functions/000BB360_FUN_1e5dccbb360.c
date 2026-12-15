/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbb360
 * RVA: 0xBB360
 * Ghidra symbol: FUN_1e5dccbb360
 * Signature: undefined FUN_1e5dccbb360(void)
 */

undefined8 FUN_1e5dccbb360(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_84;
  longlong local_78;
  undefined1 local_30 [48];
  
  iVar1 = (*DAT_1e5dd3ea2a0)(param_1,1);
  if ((iVar1 < 4) || (0x10000 < iVar1)) {
    (*DAT_1e5dd3ea218)(param_1,"packet capacity must be between 4 and 65536");
  }
  local_84 = 0;
  iVar2 = (*DAT_1e5dd3ea130)(param_1,2);
  if (iVar2 != 0) {
    local_84 = (*DAT_1e5dd3ea2a0)(param_1,2);
  }
  FUN_1e5dccbb220(param_1);
  lVar3 = FUN_1e5dd09bee4(0x20);
  if (lVar3 == 0) {
    local_78 = 0;
  }
  else {
    local_78 = FUN_1e5dccba480(lVar3,iVar1);
  }
  *(undefined4 *)(*(longlong *)(local_78 + 0x18) + 0x40) = local_84;
  uVar4 = FUN_1e5dcc0ca20(local_30,"net.packet");
  FUN_1e5dcc57e30(param_1,local_78,uVar4);
  return 1;
}

