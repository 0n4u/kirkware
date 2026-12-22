/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcecb0a0
 * RVA: 0x2CB0A0
 * Ghidra symbol: FUN_1e5dcecb0a0
 * Signature: undefined FUN_1e5dcecb0a0(void)
 */

byte FUN_1e5dcecb0a0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t sVar1;
  byte bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar5 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar5 = (undefined8 *)*param_3;
  }
  sVar1 = param_2[2];
  puVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar4 = (undefined8 *)*param_2;
  }
  if (sVar1 != param_3[2]) {
LAB_1e5dcecb151:
    bVar2 = FUN_1e5dcc2e140(param_2,param_3);
    return bVar2 >> 7;
  }
  if (sVar1 != 0) {
    iVar3 = memcmp(puVar4,puVar5,sVar1);
    if (iVar3 != 0) goto LAB_1e5dcecb151;
  }
  puVar5 = param_3 + 8;
  if (0xf < (ulonglong)param_3[0xb]) {
    puVar5 = (undefined8 *)param_3[8];
  }
  puVar4 = param_2 + 8;
  sVar1 = param_2[10];
  if (0xf < (ulonglong)param_2[0xb]) {
    puVar4 = (undefined8 *)param_2[8];
  }
  if (sVar1 == param_3[10]) {
    if (sVar1 != 0) {
      iVar3 = memcmp(puVar4,puVar5,sVar1);
      if (iVar3 != 0) goto LAB_1e5dcecb147;
    }
    param_3 = param_3 + 4;
    param_2 = param_2 + 4;
  }
  else {
LAB_1e5dcecb147:
    param_3 = param_3 + 8;
    param_2 = param_2 + 8;
  }
  bVar2 = FUN_1e5dcc2e140(param_2,param_3);
  return bVar2 >> 7;
}

