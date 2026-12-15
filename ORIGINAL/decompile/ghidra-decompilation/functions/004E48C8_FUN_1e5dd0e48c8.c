/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e48c8
 * RVA: 0x4E48C8
 * Ghidra symbol: FUN_1e5dd0e48c8
 * Signature: undefined FUN_1e5dd0e48c8(void)
 */

undefined8 * FUN_1e5dd0e48c8(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 local_res8 [32];
  
  *param_1 = 0;
  __acrt_lock(8);
  puVar1 = (undefined8 *)FUN_1e5dd0e493c(local_res8);
  puVar1 = (undefined8 *)*puVar1;
  *param_1 = puVar1;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 2) = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0xffffffff;
  }
  __acrt_unlock(8);
  return param_1;
}

