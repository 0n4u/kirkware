/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15e0a0
 * RVA: 0x55E0A0
 * Ghidra symbol: FUN_1e5dd15e0a0
 * Signature: undefined FUN_1e5dd15e0a0(void)
 */

void FUN_1e5dd15e0a0(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,longlong param_7)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd15f3a0(param_1,param_2,param_4,param_7,param_5,param_7 + 0x40,param_6);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd15f3a0(param_1 & 0xffffffff,param_3,param_4,param_7 + 0x20,param_5,
                            param_7 + 0x50,param_6);
    if (iVar1 == 0) {
      *(undefined8 *)(param_7 + 0x60) = param_5;
      *(undefined8 *)(param_7 + 0x68) = param_6;
    }
  }
  return;
}

