/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe5a60
 * RVA: 0x3E5A60
 * Ghidra symbol: FUN_1e5dcfe5a60
 * Signature: undefined FUN_1e5dcfe5a60(void)
 */

undefined8 FUN_1e5dcfe5a60(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 local_res8;
  undefined8 local_res20;
  
  local_res8 = 0;
  local_res20 = 0;
  if (param_1 != 0) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (*(char *)(param_1 + uVar2) != '\0');
    if (8000000 < uVar2) {
      return 0x2b;
    }
    uVar1 = FUN_1e5dcff3580(param_1,uVar2,&local_res8,&local_res20,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_2);
  *param_2 = local_res8;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_3);
  *param_3 = local_res20;
  return 0;
}

