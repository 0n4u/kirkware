/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ebd0
 * RVA: 0x1EBD0
 * Ghidra symbol: FUN_1e5dcc1ebd0
 * Signature: undefined FUN_1e5dcc1ebd0(void)
 */

char * FUN_1e5dcc1ebd0(char *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_2;
  do {
    param_1 = param_1 + -1;
    uVar1 = uVar2 / 10;
    *param_1 = (char)uVar2 + (char)uVar1 * -10 + '0';
    uVar2 = uVar1;
  } while ((int)uVar1 != 0);
  return param_1;
}

