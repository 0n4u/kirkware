/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12c800
 * RVA: 0x52C800
 * Ghidra symbol: FUN_1e5dd12c800
 * Signature: undefined FUN_1e5dd12c800(void)
 */

void FUN_1e5dd12c800(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                    undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  int iVar1;
  undefined1 local_18 [16];
  
  iVar1 = FUN_1e5dd12cb40(param_1,param_2,param_4,param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd12d150(param_1,param_6,param_7);
    if (iVar1 == 0) {
      iVar1 = FUN_1e5dd12ce40(param_1,param_8,param_3,param_9,param_3,local_18);
      if (iVar1 == 0) {
        FUN_1e5dd12c8b0(param_1,0,0,local_18,param_11,param_10);
      }
    }
  }
  return;
}

