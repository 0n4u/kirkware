/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce90100
 * RVA: 0x290100
 * Ghidra symbol: FUN_1e5dce90100
 * Signature: undefined FUN_1e5dce90100(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dce90100(void)

{
  undefined8 ******ppppppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *******pppppppuVar6;
  undefined8 uVar7;
  ULONGLONG UVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *******local_1f8;
  undefined **local_1f0;
  undefined8 *******local_1e8;
  undefined8 uStack_1e0;
  longlong local_1d8;
  ulonglong uStack_1d0;
  undefined8 *******local_1c8;
  undefined8 uStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  char *local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined4 local_188;
  longlong local_180;
  undefined8 local_178;
  int iStack_16c;
  longlong local_168;
  undefined1 local_160 [128];
  longlong local_e0;
  undefined **local_c0 [13];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_58 = (char *)0x0;
  uStack_50 = 0;
  pcVar5 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x17;
  uStack_40 = 0x1f;
  builtin_strncpy(pcVar5,"C:/secretservice/logger",0x18);
  local_1e8 = (undefined8 *******)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_58 = pcVar5;
  local_1f8 = (undefined8 *******)FUN_1e5dcc108e0(0x20);
  local_1d8 = 0x1b;
  uStack_1d0 = 0x1f;
  ppppppuVar1 = *(undefined8 *******)(pcVar5 + 8);
  *local_1f8 = *(undefined8 *******)pcVar5;
  local_1f8[1] = ppppppuVar1;
  *(undefined4 *)(local_1f8 + 2) = *(undefined4 *)(pcVar5 + 0x10);
  *(undefined2 *)((longlong)local_1f8 + 0x14) = *(undefined2 *)(pcVar5 + 0x14);
  *(char *)((longlong)local_1f8 + 0x16) = pcVar5[0x16];
  *(undefined4 *)((longlong)local_1f8 + 0x17) = 0x6c71732f;
  *(undefined1 *)((longlong)local_1f8 + 0x1b) = 0;
  local_1f0 = (undefined **)0x1b;
  local_1e8 = local_1f8;
  FUN_1e5dcc881c0(&local_1a8,&local_1f8,0);
  local_1f8 = (undefined8 *******)((ulonglong)local_1f8 & 0xffffffff00000000);
  local_1f0 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(&local_1a8,&local_1f8);
  if ((int)local_1f8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",&local_1f8,&local_1a8);
  }
  FUN_1e5dcc877e0(&local_1a8);
  lVar4 = local_1d8;
  if (0x7fffffffffffffffU - local_1d8 < 0x11) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  pppppppuVar9 = &local_1e8;
  if (0xf < uStack_1d0) {
    pppppppuVar9 = local_1e8;
  }
  local_1c8 = (undefined8 *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  uVar13 = local_1d8 + 0x11;
  uVar12 = 0xf;
  pppppppuVar6 = &local_1c8;
  if (0xf < uVar13) {
    uVar12 = uVar13 | 0xf;
    if (uVar12 < 0x8000000000000000) {
      if (uVar12 < 0x16) {
        uVar12 = 0x16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    pppppppuVar6 = (undefined8 *******)FUN_1e5dcc108e0(uVar12 + 1);
    local_1c8 = pppppppuVar6;
  }
  local_1b8 = uVar13;
  uStack_1b0 = uVar12;
  FUN_1e5dd16b4d0(pppppppuVar6,pppppppuVar9,lVar4);
  builtin_strncpy((char *)((longlong)pppppppuVar6 + lVar4),"/all_sql_data.tx",0x10);
  *(undefined1 *)((longlong)pppppppuVar6 + lVar4 + 0x10) = 0x74;
  *(undefined1 *)((longlong)pppppppuVar6 + uVar13) = 0;
  pppppppuVar9 = &local_1c8;
  if (0xf < uStack_1b0) {
    pppppppuVar9 = local_1c8;
  }
  FUN_1e5dcc87a20(&local_168,pppppppuVar9);
  puVar3 = DAT_1e5dd76bb18;
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
       *(int *)(local_168 + 4) + -0xa8;
  puVar2 = DAT_1e5dd76bb10;
  if (local_e0 != 0) {
    for (; puVar2 != puVar3; puVar2 = puVar2 + 8) {
      FUN_1e5dcc35af0(&local_168,"\n====================================================\n");
      FUN_1e5dcc35af0(&local_168,"                    SQL Query Entry                 \n");
      FUN_1e5dcc35af0(&local_168,"====================================================\n");
      uVar7 = FUN_1e5dcc35af0(&local_168,"query: ");
      puVar10 = puVar2;
      if (0xf < (ulonglong)puVar2[3]) {
        puVar10 = (undefined8 *)*puVar2;
      }
      uVar7 = FUN_1e5dcc37980(uVar7,puVar10);
      FUN_1e5dcc35af0(uVar7,&DAT_1e5dd261cfc);
      if (puVar2[6] != 0) {
        FUN_1e5dcc35af0(&local_168,"\n--- Stacktrace ---\n");
        uVar7 = FUN_1e5dcc35af0(&local_168,"traceback: ");
        plVar11 = puVar2 + 4;
        if (0xf < (ulonglong)puVar2[7]) {
          plVar11 = (longlong *)*plVar11;
        }
        uVar7 = FUN_1e5dcc37980(uVar7,plVar11);
        FUN_1e5dcc35af0(uVar7,&DAT_1e5dd261cfc);
      }
      FUN_1e5dcc35af0(&local_168,&DAT_1e5dd261cfc);
    }
    FUN_1e5dcc857e0(&local_168);
    local_1a8 = (char *)0x0;
    uStack_1a0 = 0;
    local_1a8 = (char *)FUN_1e5dcc108e0(0x40);
    local_198 = 0x32;
    uStack_190 = 0x3f;
    builtin_strncpy(local_1a8,"sql data exported to \'C:/secretservice/logger/sql\'",0x33);
    local_188 = 0;
    UVar8 = GetTickCount64();
    puVar2 = DAT_1e5dd76b7e8;
    local_180 = UVar8 + 3000;
    local_178 = 0;
    if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
      FUN_1e5dce83a30();
      uVar13 = uStack_190;
    }
    else {
      *DAT_1e5dd76b7e8 = local_1a8;
      puVar2[1] = uStack_1a0;
      puVar2[2] = 0x32;
      puVar2[3] = 0x3f;
      local_1a8 = (char *)((ulonglong)local_1a8 & 0xffffffffffffff00);
      *(undefined4 *)(puVar2 + 4) = 0;
      puVar2[5] = local_180;
      puVar2[6] = 0;
      DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
      uVar13 = 0xf;
    }
    if (0xf < uVar13) {
      if ((0xfff < uVar13 + 1) && ((char *)0x1f < local_1a8 + (-8 - *(longlong *)(local_1a8 + -8))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
       *(int *)(local_168 + 4) + -0xa8;
  FUN_1e5dcc86680(local_160);
  *(undefined ***)(local_160 + (longlong)*(int *)(local_168 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168 + 4)) =
       *(int *)(local_168 + 4) + -0x10;
  local_c0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_c0);
  if (0xf < uStack_1b0) {
    if ((0xfff < uStack_1b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1b8 = 0;
  uStack_1b0 = 0xf;
  local_1c8 = (undefined8 *******)((ulonglong)local_1c8 & 0xffffffffffffff00);
  if (0xf < uStack_1d0) {
    if ((0xfff < uStack_1d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1d8 = 0;
  uStack_1d0 = 0xf;
  local_1e8 = (undefined8 *******)((ulonglong)local_1e8 & 0xffffffffffffff00);
  thunk_FUN_1e5dcd2e250(pcVar5,0x20);
  return 0;
}

