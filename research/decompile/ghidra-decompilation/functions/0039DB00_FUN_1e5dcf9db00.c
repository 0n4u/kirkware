/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9db00
 * RVA: 0x39DB00
 * Ghidra symbol: FUN_1e5dcf9db00
 * Signature: undefined FUN_1e5dcf9db00(void)
 */

undefined8 FUN_1e5dcf9db00(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1[1] + 1000) + 0x10d8);
  if (lVar1 != 0) {
    lVar2 = FUN_1e5dcf75b70(*param_1,"pshinter");
    if (lVar2 != 0) {
      uVar3 = (**(code **)(lVar1 + 0x10))(lVar2);
      *(undefined8 *)(param_1[0x1e] + 0x28) = uVar3;
    }
  }
  return 0;
}

