/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cb4e8
 * RVA: 0x4CB4E8
 * Ghidra symbol: FUN_1e5dd0cb4e8
 * Signature: undefined FUN_1e5dd0cb4e8(void)
 */

uint FUN_1e5dd0cb4e8(uint param_1,FILE *param_2,longlong param_3)

{
  char **ppcVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  longlong local_20;
  undefined1 *local_18;
  
  local_18 = auStack_48;
  local_20 = param_3;
  if (param_2 == (FILE *)0x0) {
    *(undefined1 *)(param_3 + 0x30) = 1;
    *(undefined4 *)(param_3 + 0x2c) = 0x16;
    local_28 = 0;
    local_18 = auStack_48;
    FUN_1e5dd0c1f1c(0,0,0,0);
    return 0xffffffff;
  }
  FUN_1e5dd0cc078(param_2);
  if ((*(uint *)((longlong)&param_2->_base + 4) >> 0xc & 1) == 0) {
    uVar3 = _fileno(param_2);
    if (uVar3 + 2 < 2) {
      puVar5 = &DAT_1e5dd2f9410;
    }
    else {
      puVar5 = (undefined *)
               ((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar3 >> 6] + (ulonglong)(uVar3 & 0x3f) * 0x48);
    }
    puVar4 = &DAT_1e5dd2f9410;
    if (puVar5[0x39] == '\0') {
      if (1 < uVar3 + 2) {
        puVar4 = (undefined *)
                 ((&DAT_1e5dd3e5cd0)[(longlong)(int)uVar3 >> 6] + (ulonglong)(uVar3 & 0x3f) * 0x48);
      }
      if ((puVar4[0x3d] & 1) == 0) goto LAB_1e5dd0cb5d1;
    }
    bVar2 = false;
  }
  else {
LAB_1e5dd0cb5d1:
    bVar2 = true;
  }
  if (bVar2) {
    ppcVar1 = &param_2->_base;
    *(int *)ppcVar1 = *(int *)ppcVar1 + -1;
    if (*(int *)ppcVar1 < 0) {
      param_1 = FUN_1e5dd0e46dc(param_1,param_2,param_3);
    }
    else {
      *param_2->_ptr = (char)param_1;
      param_2->_ptr = param_2->_ptr + 1;
      param_1 = param_1 & 0xff;
    }
    FUN_1e5dd0cc084(param_2);
  }
  else {
    *(undefined1 *)(param_3 + 0x30) = 1;
    *(undefined4 *)(param_3 + 0x2c) = 0x16;
    local_28 = 0;
    FUN_1e5dd0c1f1c(0,0,0,0);
    FUN_1e5dd1649c0(local_18,0x1e5dd0cb611);
    param_1 = 0xffffffff;
  }
  return param_1;
}

