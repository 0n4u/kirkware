/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff2420
 * RVA: 0x3F2420
 * Ghidra symbol: FUN_1e5dcff2420
 * Signature: undefined FUN_1e5dcff2420(void)
 */

undefined4 FUN_1e5dcff2420(undefined8 param_1,longlong param_2,int param_3,SOCKET param_4)

{
  undefined4 uVar1;
  
  if (param_4 != 0xffffffffffffffff) {
    if (param_2 != 0) {
      if ((param_3 != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
        FUN_1e5dcff9c70(param_1,param_4);
        FUN_1e5dcffa720(param_1,1);
        uVar1 = (**(code **)(param_2 + 0x20))(*(undefined8 *)(param_2 + 0x28),param_4);
        FUN_1e5dcffa720(param_1,0);
        return uVar1;
      }
      FUN_1e5dcff9c70(param_1,param_4);
    }
    closesocket(param_4);
  }
  return 0;
}

