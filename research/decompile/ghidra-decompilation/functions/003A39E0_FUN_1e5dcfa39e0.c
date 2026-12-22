/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa39e0
 * RVA: 0x3A39E0
 * Ghidra symbol: FUN_1e5dcfa39e0
 * Signature: undefined FUN_1e5dcfa39e0(void)
 */

undefined8 FUN_1e5dcfa39e0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1[1] + 0x1d8);
  if (lVar1 != 0) {
    lVar2 = FUN_1e5dcf75b70(*param_1,"pshinter");
    if (lVar2 != 0) {
      uVar3 = (**(code **)(lVar1 + 8))(lVar2);
      *(undefined8 *)(param_1[0x1e] + 0x28) = uVar3;
    }
  }
  return 0;
}

