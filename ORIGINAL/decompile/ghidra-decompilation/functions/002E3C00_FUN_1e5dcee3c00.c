/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3c00
 * RVA: 0x2E3C00
 * Ghidra symbol: FUN_1e5dcee3c00
 * Signature: undefined FUN_1e5dcee3c00(void)
 */

longlong *
FUN_1e5dcee3c00(longlong *param_1,longlong *param_2,longlong param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  lVar3 = 0;
  for (puVar2 = param_4; puVar2 != param_5; puVar2 = (undefined8 *)*puVar2) {
    lVar3 = lVar3 + 1;
  }
  FUN_1e5dcee54b0(param_1,param_3,param_4,lVar3);
  *param_2 = *param_1 + (param_3 - lVar1 >> 3) * 8;
  return param_2;
}

