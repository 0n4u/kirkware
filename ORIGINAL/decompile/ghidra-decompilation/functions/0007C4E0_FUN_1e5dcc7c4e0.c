/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7c4e0
 * RVA: 0x7C4E0
 * Ghidra symbol: FUN_1e5dcc7c4e0
 * Signature: undefined FUN_1e5dcc7c4e0(void)
 */

int FUN_1e5dcc7c4e0(undefined8 *param_1,uint param_2,undefined8 *param_3,longlong param_4)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int local_78;
  undefined1 local_68 [16];
  longlong local_58 [4];
  undefined1 local_38 [32];
  
  iVar5 = 0;
  puVar4 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)((longlong)puVar4 + lVar3 * 2) != 0);
  if ((lVar3 == 0) || (lVar3 != param_1[2])) {
    iVar2 = 2;
  }
  else {
    FUN_1e5dcc7b910(local_38,param_1);
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    FUN_1e5dcc86cd0(local_58,&DAT_1e5dd262fa8);
    FUN_1e5dcc7a660(param_1,local_58);
    if (7 < (ulonglong)local_58[3]) {
      if ((0xfff < local_58[3] * 2 + 2U) &&
         (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    iVar2 = FUN_1e5dd0a104c(param_1,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = *param_3;
      while (iVar2 = iVar5, *(short *)(param_4 + 0x2c) == 0x2e) {
        if (((*(short *)(param_4 + 0x2e) != 0) &&
            ((*(short *)(param_4 + 0x2e) != 0x2e || (*(short *)(param_4 + 0x30) != 0)))) ||
           (iVar2 = FUN_1e5dd0a100c(uVar1,param_4), iVar2 != 0)) break;
      }
    }
    else if (iVar2 == 5) {
      if ((param_2 & 2) != 0) {
        iVar2 = 0x12;
      }
    }
    else if (iVar2 == 2) {
      puVar4 = (undefined8 *)FUN_1e5dcc7cea0(local_68,local_38);
      local_78 = (int)*puVar4;
      if ((local_78 != 0) && (local_78 != 1)) {
        iVar2 = 0x12;
      }
    }
    FUN_1e5dcc877e0(local_38);
  }
  return iVar2;
}

