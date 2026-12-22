/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d9d6c
 * RVA: 0x4D9D6C
 * Ghidra symbol: thunk_FUN_1e5dd0d9c80
 * Signature: undefined thunk_FUN_1e5dd0d9c80(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong thunk_FUN_1e5dd0d9c80(uint param_1,longlong param_2)

{
  undefined8 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  longlong alStackX_10 [3];
  uint uStack_24;
  char acStack_18 [16];
  
  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x16;
  }
  else {
    if (param_1 == 0xfffffffe) {
      puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar3 = 9;
      return 0;
    }
    if (((int)param_1 < 0) || (DAT_1e5dd3e60d0 <= param_1)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar2) &&
       ((*(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)param_1 >> 6] + 0x38 +
                  (ulonglong)(param_1 & 0x3f) * 0x48) & 1) != 0)) {
      puVar4 = (undefined8 *)__acrt_stdio_parse_mode<char>(acStack_18);
      uVar1 = *puVar4;
      if (*(char *)(puVar4 + 1) == '\0') {
        return 0;
      }
      FUN_1e5dd0e48c8(alStackX_10);
      if (alStackX_10[0] == 0) {
        puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar3 = 0x18;
        return 0;
      }
      _DAT_1e5dd3e5888 = _DAT_1e5dd3e5888 + 1;
      uStack_24 = (uint)((ulonglong)uVar1 >> 0x20);
      LOCK();
      *(uint *)(alStackX_10[0] + 0x14) = *(uint *)(alStackX_10[0] + 0x14) | uStack_24;
      UNLOCK();
      *(uint *)(alStackX_10[0] + 0x18) = param_1;
      FUN_1e5dd0cc084(alStackX_10[0]);
      return alStackX_10[0];
    }
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 9;
  }
  FUN_1e5dd0c1fd4();
  return 0;
}

