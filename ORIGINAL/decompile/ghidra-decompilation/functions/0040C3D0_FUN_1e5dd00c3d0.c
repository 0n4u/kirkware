/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00c3d0
 * RVA: 0x40C3D0
 * Ghidra symbol: FUN_1e5dd00c3d0
 * Signature: undefined FUN_1e5dd00c3d0(void)
 */

undefined4 FUN_1e5dd00c3d0(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_2 + 8) = uVar2;
  uVar3 = FUN_1e5dd002160(uVar2,param_3,0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = uVar1;
  return *(undefined4 *)(param_1 + 0x10);
}

