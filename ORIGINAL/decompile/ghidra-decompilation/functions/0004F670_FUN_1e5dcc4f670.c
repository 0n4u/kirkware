/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f670
 * RVA: 0x4F670
 * Ghidra symbol: FUN_1e5dcc4f670
 * Signature: undefined FUN_1e5dcc4f670(void)
 */

uint FUN_1e5dcc4f670(undefined8 *param_1,void *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong _Size;
  
  uVar3 = 0xffffffffffffffff;
  do {
    uVar3 = uVar3 + 1;
  } while (*(char *)((longlong)param_2 + uVar3) != '\0');
  uVar1 = param_1[2];
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  _Size = uVar1;
  if (uVar3 < uVar1) {
    _Size = uVar3;
  }
  uVar2 = memcmp(param_1,param_2,_Size);
  if (uVar2 == 0) {
    if (uVar1 < uVar3) {
      return 0xffffffff;
    }
    uVar2 = (uint)(uVar3 < uVar1);
  }
  return uVar2;
}

