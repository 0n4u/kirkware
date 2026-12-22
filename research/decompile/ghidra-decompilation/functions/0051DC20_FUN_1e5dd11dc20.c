/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11dc20
 * RVA: 0x51DC20
 * Ghidra symbol: FUN_1e5dd11dc20
 * Signature: undefined FUN_1e5dd11dc20(void)
 */

int FUN_1e5dd11dc20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd12e950(*(undefined8 *)(param_1 + 8),param_3,param_4,param_5,param_6);
  if (iVar1 == -0x4c00) {
    iVar1 = -0x3900;
  }
  return iVar1;
}

