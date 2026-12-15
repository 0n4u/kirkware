/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12ffb0
 * RVA: 0x52FFB0
 * Ghidra symbol: FUN_1e5dd12ffb0
 * Signature: undefined FUN_1e5dd12ffb0(void)
 */

int FUN_1e5dd12ffb0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  int iVar2;
  
  if (0xffffffff < param_3) {
    return -100;
  }
  iVar2 = 1;
  uVar1 = param_3;
  if (0x7f < param_3) {
    do {
      iVar2 = iVar2 + 1;
      uVar1 = uVar1 >> 8;
    } while (uVar1 != 0);
  }
  if ((longlong)iVar2 <= *param_1 - param_2) {
    do {
      *param_1 = *param_1 + -1;
      *(char *)*param_1 = (char)param_3;
      param_3 = param_3 >> 8;
    } while (param_3 != 0);
    if (1 < iVar2) {
      *param_1 = *param_1 + -1;
      *(char *)*param_1 = (char)iVar2 + '\x7f';
    }
    return iVar2;
  }
  return -0x6c;
}

