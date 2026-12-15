/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf670
 * RVA: 0xCF670
 * Ghidra symbol: FUN_1e5dcccf670
 * Signature: undefined FUN_1e5dcccf670(void)
 */

longlong * FUN_1e5dcccf670(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 == param_4) {
    *param_2 = param_3;
    return param_2;
  }
  lVar2 = FUN_1e5dcc382b0(param_4,*(undefined8 *)(param_1 + 8));
  lVar1 = *(longlong *)(param_1 + 8);
  for (lVar3 = lVar2; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
    FUN_1e5dcc10ce0(lVar3);
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *param_2 = param_3;
  return param_2;
}

