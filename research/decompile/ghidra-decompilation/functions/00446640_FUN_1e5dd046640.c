/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd046640
 * RVA: 0x446640
 * Ghidra symbol: FUN_1e5dd046640
 * Signature: undefined FUN_1e5dd046640(void)
 */

bool FUN_1e5dd046640(undefined8 param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  double dVar2;
  
  uVar1 = *(ushort *)((longlong)param_2 + 0x4a);
  if ((uVar1 & 1) == 0) {
    return true;
  }
  if ((((param_3 != 0) && (*param_2 != 0)) &&
      (dVar2 = (double)FUN_1e5dd0d7be0(((double)*param_2 * 100000.0) / (double)param_3 + 0.5),
      dVar2 <= 2147483647.0)) && ((-2147483648.0 <= dVar2 && ((int)dVar2 - 95000U < 0x2711)))) {
    return true;
  }
  if (((uVar1 & 0x20) == 0) && (param_4 != 2)) {
    FUN_1e5dd044b20(param_1,"gamma value does not match libpng estimate",0);
    return param_4 == 1;
  }
  FUN_1e5dd044b20(param_1,"gamma value does not match sRGB",2);
  return param_4 == 2;
}

