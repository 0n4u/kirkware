/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a840
 * RVA: 0x52A840
 * Ghidra symbol: FUN_1e5dd12a840
 * Signature: undefined FUN_1e5dd12a840(void)
 */

void FUN_1e5dd12a840(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  
  uVar1 = param_2 - param_3;
  if (1 < uVar1) {
    FUN_1e5dd16b110(param_1 + param_3,0,(int)uVar1 - 1U & 0xff);
    *(char *)(param_1 + -1 + param_2) = (char)uVar1;
    return;
  }
  *(char *)(param_1 + -1 + param_2) = (char)uVar1;
  return;
}

