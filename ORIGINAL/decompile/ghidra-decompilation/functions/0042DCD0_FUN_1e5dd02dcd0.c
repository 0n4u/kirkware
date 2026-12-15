/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02dcd0
 * RVA: 0x42DCD0
 * Ghidra symbol: FUN_1e5dd02dcd0
 * Signature: undefined FUN_1e5dd02dcd0(void)
 */

undefined8 FUN_1e5dd02dcd0(longlong param_1,undefined1 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  FUN_1e5dd02da30(param_1,*(undefined8 *)(lVar1 + 0x6d0),param_2);
  FUN_1e5dd16b4d0(*(longlong *)(lVar1 + 0x6d0) + 0x24,param_3,param_4);
  lVar1 = *(longlong *)(param_1 + 0x18);
  param_4 = param_4 + 0x24;
  uVar2 = FUN_1e5dd033640(param_1,*(undefined8 *)(lVar1 + 0x6d0),param_4,0,&local_res8);
  if ((int)uVar2 == 0) {
    if (local_res8 != param_4) {
      *(longlong *)(lVar1 + 0x6e0) = param_4;
      *(longlong *)(lVar1 + 0x6e8) = local_res8;
    }
    *(undefined8 *)(lVar1 + 0x6d8) = 0;
    uVar2 = 0;
  }
  return uVar2;
}

