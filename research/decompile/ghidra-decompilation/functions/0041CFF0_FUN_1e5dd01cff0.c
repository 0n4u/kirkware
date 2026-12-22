/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01cff0
 * RVA: 0x41CFF0
 * Ghidra symbol: FUN_1e5dd01cff0
 * Signature: undefined FUN_1e5dd01cff0(void)
 */

ulonglong FUN_1e5dd01cff0(undefined8 param_1,char *param_2)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1e5dd01cf60();
  if ((int)uVar1 == 0) {
    uVar1 = uVar1 & 0xffffffff;
    if (*param_2 != '\0') {
      uVar1 = 0;
    }
  }
  return uVar1;
}

