/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c9e0
 * RVA: 0x3C9E0
 * Ghidra symbol: FUN_1e5dcc3c9e0
 * Signature: undefined FUN_1e5dcc3c9e0(void)
 */

void FUN_1e5dcc3c9e0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong *puVar1;
  char cVar2;
  int iVar3;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined8 local_2c;
  undefined2 local_24;
  
  cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar2 != '\0') {
    (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25ff58);
    iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    FUN_1e5dcc55e80(param_1,1);
    if (iVar3 == 0) {
      iVar3 = 1;
      (*DAT_1e5dd3ea150)(param_1,0xffffffff,1);
      cVar2 = FUN_1e5dcc55ba0(param_1,0xffffffff);
      while (cVar2 == '\0') {
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0xf;
        local_58 = 0;
        local_38 = 0xffffffff;
        local_34 = 1;
        local_30 = 0;
        local_2c = 0;
        local_24 = 1;
        cVar2 = FUN_1e5dcc3c6f0(param_1);
        if (cVar2 != '\0') {
          puVar1 = *(ulonglong **)(param_3 + 8);
          if (puVar1 == *(ulonglong **)(param_3 + 0x10)) {
            FUN_1e5dcc3dfd0(param_3);
          }
          else {
            *puVar1 = local_58;
            puVar1[1] = uStack_50;
            puVar1[2] = local_48;
            puVar1[3] = uStack_40;
            local_48 = 0;
            uStack_40 = 0xf;
            local_58 = local_58 & 0xffffffffffffff00;
            *(undefined4 *)(puVar1 + 4) = local_38;
            *(undefined4 *)((longlong)puVar1 + 0x24) = local_34;
            *(undefined1 *)(puVar1 + 5) = local_30;
            *(undefined4 *)((longlong)puVar1 + 0x2c) = (undefined4)local_2c;
            *(undefined4 *)(puVar1 + 6) = local_2c._4_4_;
            *(undefined1 *)((longlong)puVar1 + 0x34) = (undefined1)local_24;
            *(undefined1 *)((longlong)puVar1 + 0x35) = local_24._1_1_;
            *(longlong *)(param_3 + 8) = *(longlong *)(param_3 + 8) + 0x38;
          }
        }
        FUN_1e5dcc55e80(param_1,1);
        if (0xf < uStack_40) {
          if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8))
          goto LAB_1e5dcc3cc62;
          thunk_FUN_1e5dcd2e250();
        }
        iVar3 = iVar3 + 1;
        (*DAT_1e5dd3ea150)(param_1,0xffffffff,iVar3);
        cVar2 = FUN_1e5dcc55ba0(param_1,0xffffffff);
      }
      FUN_1e5dcc55e80(param_1,1);
    }
    else {
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0xf;
      local_58 = 0;
      local_38 = 0xffffffff;
      local_34 = 1;
      local_30 = 0;
      local_2c = 0;
      local_24 = 1;
      cVar2 = FUN_1e5dcc3c6f0(param_1);
      if (cVar2 != '\0') {
        FUN_1e5dcc3dea0(param_3,&local_58);
      }
      if (0xf < uStack_40) {
        if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
LAB_1e5dcc3cc62:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  return;
}

