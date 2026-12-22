/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7ce30
 * RVA: 0x7CE30
 * Ghidra symbol: FUN_1e5dcc7ce30
 * Signature: undefined FUN_1e5dcc7ce30(void)
 */

undefined4 FUN_1e5dcc7ce30(undefined8 param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  int local_28;
  int local_18 [2];
  undefined **ppuStack_10;
  
  puVar2 = (undefined8 *)FUN_1e5dcc7cea0(local_18,param_1);
  local_18[0] = *(int *)(puVar2 + 1);
  local_28 = (int)*puVar2;
  ppuStack_10 = &PTR_PTR_1e5dd2faa68;
  if (local_28 == 0) {
    uVar1 = 0;
    if (local_18[0] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c220("exists",local_18,param_1);
    }
  }
  else {
    uVar1 = CONCAT31((int3)((ulonglong)*puVar2 >> 8),local_28 != 1);
  }
  return uVar1;
}

