/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10df30
 * RVA: 0x50DF30
 * Ghidra symbol: FUN_1e5dd10df30
 * Signature: undefined FUN_1e5dd10df30(void)
 */

undefined8
FUN_1e5dd10df30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1e5dd10fb60(param_1,param_3);
  if (((((int)uVar1 == 0) && (uVar1 = FUN_1e5dd10fe60(param_1,param_4), (int)uVar1 == 0)) &&
      ((uVar1 = 0xffffb080, *(longlong *)(param_1 + 0x38) == 0 ||
       ((*(longlong *)(param_1 + 0x48) != 0 ||
        (uVar1 = FUN_1e5dd10dc30(param_1,param_2,param_3,param_4,param_5,param_6), (int)uVar1 == 0))
       )))) && ((*(longlong *)(param_1 + 0x38) != 0 && (*(longlong *)(param_1 + 0x48) != 0)))) {
    uVar1 = FUN_1e5dd10d750(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}

