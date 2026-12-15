/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc10d60
 * RVA: 0x10D60
 * Ghidra symbol: FUN_1e5dcc10d60
 * Signature: undefined FUN_1e5dcc10d60(void)
 */

undefined8 *
FUN_1e5dcc10d60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               longlong param_5,undefined8 param_6,longlong param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar4 = 0xf;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_5 + param_7;
  puVar3 = param_1;
  if (0xf < uVar1) {
    uVar2 = uVar1 | 0xf;
    uVar4 = 0x7fffffffffffffff;
    if ((uVar2 < 0x8000000000000000) && (uVar4 = uVar2, uVar2 < 0x16)) {
      uVar4 = 0x16;
    }
    puVar3 = (undefined8 *)FUN_1e5dcc108e0(uVar4 + 1);
    *param_1 = puVar3;
  }
  param_1[2] = uVar1;
  param_1[3] = uVar4;
  FUN_1e5dd16b4d0(puVar3,param_4,param_5);
  FUN_1e5dd16b4d0((longlong)puVar3 + param_5,param_6,param_7);
  *(undefined1 *)((longlong)puVar3 + uVar1) = 0;
  return param_1;
}

