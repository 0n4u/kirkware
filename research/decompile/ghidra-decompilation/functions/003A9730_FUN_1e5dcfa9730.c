/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa9730
 * RVA: 0x3A9730
 * Ghidra symbol: FUN_1e5dcfa9730
 * Signature: undefined FUN_1e5dcfa9730(void)
 */

int FUN_1e5dcfa9730(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 8);
  iVar3 = 0;
  uVar2 = *(undefined8 *)(lVar1 + 0x98);
  if (*(longlong *)(lVar1 + 0x78) == 0) {
    *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(*(longlong *)(lVar1 + 0x2b8) + 0x78);
  }
  else {
    iVar3 = FUN_1e5dcf77780(*(longlong *)(lVar1 + 0x2b8),&local_res8);
    if (iVar3 == 0) {
      *(undefined8 *)(param_1 + 0xf8) = local_res8;
    }
  }
  FUN_1e5dcf76390(**(undefined8 **)(*(longlong *)(param_1 + 0xf8) + 0xf0));
  FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(*(longlong *)(param_1 + 0xf8) + 0xf0));
  *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + 0xf0) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + 0xf0) = *(undefined8 *)(param_1 + 0xf0);
  return iVar3;
}

