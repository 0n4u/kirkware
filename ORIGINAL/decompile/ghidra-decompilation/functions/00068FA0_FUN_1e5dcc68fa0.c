/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc68fa0
 * RVA: 0x68FA0
 * Ghidra symbol: FUN_1e5dcc68fa0
 * Signature: undefined FUN_1e5dcc68fa0(void)
 */

undefined8 FUN_1e5dcc68fa0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  HANDLE hObject;
  undefined8 uVar4;
  uint *puVar5;
  uint local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  int iStack_18c;
  longlong local_188 [2];
  undefined **local_178 [7];
  longlong alStack_140 [5];
  undefined1 local_118 [32];
  undefined1 local_f8 [8];
  undefined1 local_f0 [232];
  
  FUN_1e5dcc557e0(&local_1b8,param_1,1);
  cVar1 = FUN_1e5dcc55cf0(param_1,2);
  if (cVar1 == '\0') {
    FUN_1e5dcc36ce0(local_f8);
    FUN_1e5dcc668e0(local_188,local_f8,2);
    puVar5 = &local_1b8;
    if (0xf < uStack_1a0) {
      puVar5 = (uint *)CONCAT44(uStack_1b4,local_1b8);
    }
    FUN_1e5dcc37980(local_188,puVar5);
    *(undefined ***)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4)) =
         &PTR_LAB_1e5dd2627f8;
    *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188[0] + 4)) =
         *(int *)(local_188[0] + 4) + -0x10;
    puVar3 = *(undefined8 **)((longlong)alStack_140 + (longlong)*(int *)(local_188[0] + 4));
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
    }
    *(undefined ***)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4)) =
         &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_18c + (longlong)*(int *)(local_188[0] + 4)) =
         *(int *)(local_188[0] + 4) + -0x10;
    local_178[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_178);
    FUN_1e5dcc39a80(local_f0,local_118);
    FUN_1e5dcc55850(param_1,local_118);
    FUN_1e5dcc30000(local_f8);
    if (0xf < uStack_1a0) {
      if (0xfff < uStack_1a0 + 1) {
        if (0x1f < (CONCAT44(uStack_1b4,local_1b8) -
                   *(longlong *)(CONCAT44(uStack_1b4,local_1b8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar4 = 1;
  }
  else {
    uVar2 = FUN_1e5dcc53060(param_1,2);
    puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    *puVar3 = param_1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    *(uint *)(puVar3 + 2) = local_1b8;
    *(undefined4 *)((longlong)puVar3 + 0x14) = uStack_1b4;
    *(undefined4 *)(puVar3 + 3) = uStack_1b0;
    *(undefined4 *)((longlong)puVar3 + 0x1c) = uStack_1ac;
    *(undefined4 *)(puVar3 + 4) = (undefined4)local_1a8;
    *(undefined4 *)((longlong)puVar3 + 0x24) = local_1a8._4_4_;
    *(undefined4 *)(puVar3 + 5) = (undefined4)uStack_1a0;
    *(undefined4 *)((longlong)puVar3 + 0x2c) = uStack_1a0._4_4_;
    local_1a8 = 0;
    uStack_1a0 = 0xf;
    local_1b8 = local_1b8 & 0xffffff00;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcc695d0,puVar3,0,(LPDWORD)0x0);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    if (0xf < uStack_1a0) {
      if (0xfff < uStack_1a0 + 1) {
        if (0x1f < (CONCAT44(uStack_1b4,local_1b8) -
                   *(longlong *)(CONCAT44(uStack_1b4,local_1b8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar4 = 0;
  }
  return uVar4;
}

