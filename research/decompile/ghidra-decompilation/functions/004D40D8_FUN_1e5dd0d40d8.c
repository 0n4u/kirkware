/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d40d8
 * RVA: 0x4D40D8
 * Ghidra symbol: FUN_1e5dd0d40d8
 * Signature: undefined FUN_1e5dd0d40d8(void)
 */

undefined8 FUN_1e5dd0d40d8(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c4c();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_1e5dd3e60d0)) {
      if ((*(byte *)((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x38 +
                    (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0) {
        return *(undefined8 *)
                ((&DAT_1e5dd3e5cd0)[(ulonglong)(longlong)(int)param_1 >> 6] + 0x28 +
                (ulonglong)(param_1 & 0x3f) * 0x48);
      }
    }
    puVar1 = (undefined4 *)FUN_1e5dd0c5c4c();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 9;
    FUN_1e5dd0c1fd4();
  }
  return 0xffffffffffffffff;
}

