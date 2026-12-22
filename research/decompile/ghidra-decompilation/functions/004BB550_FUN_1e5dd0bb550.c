/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bb550
 * RVA: 0x4BB550
 * Ghidra symbol: FUN_1e5dd0bb550
 * Signature: undefined FUN_1e5dd0bb550(void)
 */

undefined8 * FUN_1e5dd0bb550(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  HANDLE pvVar3;
  
  FUN_1e5dd0b8130();
  *param_1 = &PTR_FUN_1e5dd1f4000;
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x10);
  puVar2[1] = 0;
  *puVar1 = puVar2;
  *puVar2 = puVar1;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_1e5dd0a02b0(param_1 + 6,2);
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[0x10] = pvVar3;
  return param_1;
}

