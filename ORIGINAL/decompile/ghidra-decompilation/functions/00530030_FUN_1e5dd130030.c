/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130030
 * RVA: 0x530030
 * Ghidra symbol: FUN_1e5dd130030
 * Signature: undefined FUN_1e5dd130030(void)
 */

int FUN_1e5dd130030(longlong *param_1,longlong param_2,ulonglong param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  int iVar3;
  
  if (0xffffffff < param_3) {
    return -100;
  }
  iVar3 = 1;
  uVar2 = param_3;
  if (0x7f < param_3) {
    do {
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 >> 8;
    } while (uVar2 != 0);
  }
  uVar2 = param_3;
  if (*param_1 - param_2 < (longlong)iVar3) {
    return -0x6c;
  }
  do {
    *param_1 = *param_1 + -1;
    *(char *)*param_1 = (char)uVar2;
    uVar2 = uVar2 >> 8;
  } while (uVar2 != 0);
  if (iVar3 < 2) {
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  else {
    *param_1 = *param_1 + -1;
    *(char *)*param_1 = (char)iVar3 + '\x7f';
  }
  if (*param_1 - param_2 < 1) {
    return -0x6c;
  }
  puVar1 = (undefined1 *)(*param_1 + -1);
  *param_1 = (longlong)puVar1;
  *puVar1 = param_4;
  return (int)param_3 + 1 + iVar3;
}

