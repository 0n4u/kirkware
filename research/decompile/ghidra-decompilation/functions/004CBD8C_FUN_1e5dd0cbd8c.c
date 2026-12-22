/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cbd8c
 * RVA: 0x4CBD8C
 * Ghidra symbol: FUN_1e5dd0cbd8c
 * Signature: undefined FUN_1e5dd0cbd8c(void)
 */

undefined4 FUN_1e5dd0cbd8c(FILE *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  
  local_18 = auStack_38;
  if (param_1 == (FILE *)0x0) {
    local_18 = auStack_38;
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0x16;
    FUN_1e5dd0c1fd4();
    return 0xffffffff;
  }
  FUN_1e5dd0cc078();
  bVar1 = true;
  if ((*(uint *)((longlong)&param_1->_base + 4) >> 0xc & 1) == 0) {
    uVar2 = _fileno(param_1);
    if (uVar2 < 0xfffffffe) {
      puVar6 = (undefined *)
               ((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
    }
    else {
      puVar6 = &DAT_1e5dd2f9410;
    }
    puVar5 = &DAT_1e5dd2f9410;
    if (puVar6[0x39] == '\0') {
      if (uVar2 < 0xfffffffe) {
        puVar5 = (undefined *)
                 ((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar2 >> 6] + (ulonglong)(uVar2 & 0x3f) * 0x48);
      }
      if ((puVar5[0x3d] & 1) == 0) goto LAB_1e5dd0cbe58;
    }
    bVar1 = false;
  }
LAB_1e5dd0cbe58:
  if (bVar1) {
    uVar3 = _fgetc_nolock(param_1);
    FUN_1e5dd0cc084(param_1);
  }
  else {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0x16;
    FUN_1e5dd0c1fd4();
    FUN_1e5dd1649c0(local_18,0x1e5dd0cbe7e);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

