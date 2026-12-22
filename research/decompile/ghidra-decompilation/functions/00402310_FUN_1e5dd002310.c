/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002310
 * RVA: 0x402310
 * Ghidra symbol: FUN_1e5dd002310
 * Signature: undefined FUN_1e5dd002310(void)
 */

undefined8 FUN_1e5dd002310(longlong *param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  if ((param_1 != (longlong *)0x0) &&
     (iVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,3,0,local_res8), iVar1 == 0)) {
    return local_res8[0];
  }
  return 0xffffffffffffffff;
}

