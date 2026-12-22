/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7e580
 * RVA: 0x17E580
 * Ghidra symbol: FUN_1e5dcd7e580
 * Signature: undefined FUN_1e5dcd7e580(void)
 */

ulonglong FUN_1e5dcd7e580(undefined8 *param_1,ulonglong *param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  
  uVar2 = *param_2;
  if (uVar2 < (ulonglong)param_1[2]) {
    do {
      puVar3 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar3 = (undefined8 *)*param_1;
      }
      iVar1 = isspace((uint)*(byte *)(uVar2 + (longlong)puVar3));
      if (iVar1 == 0) break;
      *param_2 = *param_2 + 1;
      uVar2 = *param_2;
    } while (uVar2 < (ulonglong)param_1[2]);
  }
  uVar2 = *param_2;
  if (uVar2 < (ulonglong)param_1[2]) {
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    if (*(char *)(uVar2 + (longlong)param_1) == param_3) {
      *param_2 = uVar2 + 1;
      return CONCAT71((int7)(uVar2 + 1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}

