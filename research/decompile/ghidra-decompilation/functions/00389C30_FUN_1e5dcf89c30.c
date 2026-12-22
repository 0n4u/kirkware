/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf89c30
 * RVA: 0x389C30
 * Ghidra symbol: FUN_1e5dcf89c30
 * Signature: undefined FUN_1e5dcf89c30(void)
 */

undefined8 FUN_1e5dcf89c30(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  *(undefined4 *)(param_1 + 0x13) = param_2;
  if ((*(byte *)(lVar1 + 8) & 1) != 0) {
    FUN_1e5dcf79ae0();
    FUN_1e5dcf96850(param_1);
    return 0;
  }
  uVar2 = (**(code **)(*(longlong *)(lVar1 + 0x2d0) + 0xe8))(lVar1,param_2,param_1 + 3);
  if ((int)uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x13) = 0xffffffff;
  }
  return uVar2;
}

