/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f2c0
 * RVA: 0x37F2C0
 * Ghidra symbol: FUN_1e5dcf7f2c0
 * Signature: undefined FUN_1e5dcf7f2c0(void)
 */

undefined8 FUN_1e5dcf7f2c0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(param_2 + 0x68);
  iVar2 = FUN_1e5dcf79a70(param_2,0x756e6963);
  if (iVar2 == 0) {
    FUN_1e5dcf81cd0(param_1,param_2);
    FUN_1e5dcf817e0(param_1,param_2);
    FUN_1e5dcf816f0(param_1,param_2);
  }
  *(undefined8 *)(param_2 + 0x88) = uVar1;
  return 0;
}

