/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18cc0
 * RVA: 0x318CC0
 * Ghidra symbol: FUN_1e5dcf18cc0
 * Signature: undefined FUN_1e5dcf18cc0(void)
 */

void FUN_1e5dcf18cc0(undefined8 param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_1e5dd76ba18;
  if (DAT_1e5dd76ba18 != DAT_1e5dd76ba20) {
    *DAT_1e5dd76ba18 = *param_2;
    uVar1 = param_3[1];
    *(undefined8 *)(puVar2 + 1) = *param_3;
    *(undefined8 *)(puVar2 + 3) = uVar1;
    DAT_1e5dd76ba18 = DAT_1e5dd76ba18 + 5;
    return;
  }
  FUN_1e5dcf19860(param_1,DAT_1e5dd76ba18,param_2,param_3);
  return;
}

