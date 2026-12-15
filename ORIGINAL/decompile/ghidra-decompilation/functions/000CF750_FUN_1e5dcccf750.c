/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf750
 * RVA: 0xCF750
 * Ghidra symbol: FUN_1e5dcccf750
 * Signature: undefined FUN_1e5dcccf750(void)
 */

uint FUN_1e5dcccf750(undefined8 *param_1,ulonglong param_2,ulonglong param_3,void *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if ((ulonglong)param_1[2] < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)((longlong)param_4 + uVar3) != '\0');
  uVar2 = param_1[2] - param_2;
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  uVar2 = param_3;
  if (uVar3 < param_3) {
    uVar2 = uVar3;
  }
  uVar1 = memcmp((void *)((longlong)param_1 + param_2),param_4,uVar2);
  if (uVar1 == 0) {
    if (param_3 < uVar3) {
      return 0xffffffff;
    }
    uVar1 = (uint)(uVar3 < param_3);
  }
  return uVar1;
}

