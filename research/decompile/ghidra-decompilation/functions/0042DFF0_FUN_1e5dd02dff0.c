/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02dff0
 * RVA: 0x42DFF0
 * Ghidra symbol: FUN_1e5dd02dff0
 * Signature: undefined FUN_1e5dd02dff0(void)
 */

int FUN_1e5dd02dff0(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  int iVar2;
  
  *param_2 = 0;
  iVar2 = FUN_1e5dd02e460();
  if (iVar2 != 0) {
    FUN_1e5dcfe90a0(param_1,"Error %d sending MQTT CONNECT request",iVar2);
    return iVar2;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined4 *)(lVar1 + 0x698) = 0;
  *(undefined4 *)(lVar1 + 0x69c) = 2;
  return 0;
}

