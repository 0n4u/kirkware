/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe21f0
 * RVA: 0x3E21F0
 * Ghidra symbol: FUN_1e5dcfe21f0
 * Signature: undefined FUN_1e5dcfe21f0(void)
 */

undefined8 FUN_1e5dcfe21f0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  uVar3 = 0;
  *param_1 = 0;
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = 0xffffffffffffffff;
  do {
    uVar1 = uVar1 + 1;
  } while (*(char *)(param_2 + uVar1) != '\0');
  if (8000000 < uVar1) {
    return 0x2b;
  }
  lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    uVar3 = 0x1b;
  }
  return uVar3;
}

