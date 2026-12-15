/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05fdc0
 * RVA: 0x45FDC0
 * Ghidra symbol: FUN_1e5dd05fdc0
 * Signature: undefined FUN_1e5dd05fdc0(void)
 */

undefined8 FUN_1e5dd05fdc0(undefined8 *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (0x3f < (byte)(param_3 - 1U)) {
    FUN_1e5dd055d90();
  }
  if (param_1[10] != 0) {
    return 0xffffffff;
  }
  if (0x80 < (ulonglong)param_1[0x2c]) {
    lVar1 = param_1[8];
    param_1[8] = lVar1 + 0x80U;
    param_1[9] = param_1[9] + (ulonglong)(lVar1 + 0x80U < 0x80);
    (*(code *)PTR_FUN_1e5dd2f7730)(param_1,param_1 + 0xc);
    param_1[0x2c] = param_1[0x2c] + -0x80;
    FUN_1e5dd16b4d0(param_1 + 0xc,param_1 + 0x1c,param_1[0x2c]);
  }
  uVar2 = param_1[0x2c];
  param_1[8] = param_1[8] + uVar2;
  param_1[9] = param_1[9] + (ulonglong)((ulonglong)param_1[8] < uVar2);
  if (*(char *)(param_1 + 0x2d) != '\0') {
    param_1[0xb] = 0xffffffffffffffff;
  }
  param_1[10] = 0xffffffffffffffff;
  FUN_1e5dd16b110((longlong)param_1 + uVar2 + 0x60,0,0x100 - uVar2);
  (*(code *)PTR_FUN_1e5dd2f7730)(param_1,param_1 + 0xc);
  local_48 = *param_1;
  local_40 = param_1[1];
  local_38 = param_1[2];
  local_30 = param_1[3];
  local_28 = param_1[4];
  local_20 = param_1[5];
  local_18 = param_1[6];
  local_10 = param_1[7];
  FUN_1e5dd16b4d0(param_2,&local_48,param_3);
  FUN_1e5dd05d0d0(param_1,0x40);
  FUN_1e5dd05d0d0(param_1 + 0xc,0x100);
  return 0;
}

