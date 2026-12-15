/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe9190
 * RVA: 0x3E9190
 * Ghidra symbol: FUN_1e5dcfe9190
 * Signature: undefined FUN_1e5dcfe9190(void)
 */

void FUN_1e5dcfe9190(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0xa59) != '\0')) &&
     ((lVar1 = *(longlong *)(param_1 + 0x12a8), lVar1 == 0 || (0 < *(int *)(lVar1 + 8))))) {
    local_res18 = param_3;
    local_res20 = param_4;
    FUN_1e5dcfe9530(param_1,lVar1,param_2,&local_res18);
  }
  return;
}

