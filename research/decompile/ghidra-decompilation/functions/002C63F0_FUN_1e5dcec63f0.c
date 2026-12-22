/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec63f0
 * RVA: 0x2C63F0
 * Ghidra symbol: FUN_1e5dcec63f0
 * Signature: undefined FUN_1e5dcec63f0(void)
 */

void FUN_1e5dcec63f0(undefined8 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  HANDLE pvVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar13;
  undefined8 local_res8;
  longlong local_res10;
  undefined1 local_res18 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined **local_78 [7];
  undefined ***local_40;
  
  uStack_b0 = 0;
  local_a8 = 4;
  local_a0 = 0xf;
  local_b8 = 0x656e6f6e;
  local_res8 = (undefined ***)param_1;
  FUN_1e5dce93ed0("controls",
                  CONCAT44(DAT_1e5dd2faa50 * 185.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  uVar12 = FUN_1e5dcdd6d20();
  local_res8 = (undefined ***)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar12);
  cVar4 = FUN_1e5dce09160("execute in client state",&local_res8,0);
  if (cVar4 != '\0') {
    uStack_b0 = 0;
    local_a8 = 6;
    local_a0 = 0xf;
    local_b8 = 0x746e65696c63;
    lVar5 = FUN_1e5dcc56f80(&local_b8);
    if (lVar5 == 0) {
      FUN_1e5dce826e0("cannot execute in client state: cstate not available.",2);
    }
    else {
      DAT_1e5dd3ea92c = 0;
      pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcec6bd0,(LPVOID)0x0,0,(LPDWORD)0x0)
      ;
      if (pvVar6 != (HANDLE)0x0) {
        CloseHandle(pvVar6);
      }
    }
  }
  uVar12 = FUN_1e5dcdd6d20();
  local_res8 = (undefined ***)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar12);
  cVar4 = FUN_1e5dce09160("execute in menu state",&local_res8,0);
  if (cVar4 != '\0') {
    DAT_1e5dd3ea92c = 2;
    pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcec6bd0,(LPVOID)0x0,0,(LPDWORD)0x0);
    if (pvVar6 != (HANDLE)0x0) {
      CloseHandle(pvVar6);
    }
  }
  uVar12 = FUN_1e5dcdd6d20();
  local_res8 = (undefined ***)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar12);
  cVar4 = FUN_1e5dce09160("clear elements",&local_res8,0);
  lVar5 = DAT_1e5dd3d5fc0;
  if (cVar4 != '\0') {
    lVar8 = DAT_1e5dd3d5fb8;
    uVar13 = extraout_XMM0_Qa;
    if (DAT_1e5dd3d5fb8 != DAT_1e5dd3d5fc0) {
      do {
        uVar13 = FUN_1e5dccd32c0(lVar8);
        lVar8 = lVar8 + 0x130;
      } while (lVar8 != lVar5);
      DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fb8;
    }
    lVar5 = DAT_1e5dd3d5f90;
    lVar8 = DAT_1e5dd3d5f88;
    if (DAT_1e5dd3d5f88 != DAT_1e5dd3d5f90) {
      do {
        uVar13 = FUN_1e5dcc9d6f0(lVar8);
        lVar8 = lVar8 + 0x88;
      } while (lVar8 != lVar5);
      DAT_1e5dd3d5f90 = DAT_1e5dd3d5f88;
    }
    local_res10 = DAT_1e5dd76e4d8;
    lVar5 = DAT_1e5dd76e4d8;
    lVar8 = DAT_1e5dd76e4d0;
    if (DAT_1e5dd76e4d0 != DAT_1e5dd76e4d8) {
      do {
        local_res8 = *(undefined ****)(lVar8 + 0x28);
        if (local_res8 != (undefined ***)*(longlong **)(lVar8 + 0x30)) {
          lVar9 = (longlong)*local_res8;
          lVar2 = (longlong)local_res8[1];
          if (lVar9 != lVar2) {
            do {
              if (*(char *)(lVar9 + 0x7e) != '\0') break;
              lVar9 = lVar9 + 0xa0;
            } while (lVar9 != lVar2);
            if ((lVar9 != lVar2) && (lVar11 = lVar9 + 0xa0, lVar11 != lVar2)) {
              plVar7 = (longlong *)(lVar9 + 200);
              puVar10 = (undefined8 *)(lVar9 + 0x60);
              do {
                if (*(char *)((longlong)plVar7 + 0x56) == '\0') {
                  FUN_1e5dcc1eb30(lVar9,lVar11);
                  *(int *)(puVar10 + -8) = (int)plVar7[-1];
                  *(undefined4 *)((longlong)puVar10 + -0x3c) =
                       *(undefined4 *)((longlong)plVar7 + -4);
                  plVar1 = puVar10 + -7;
                  if (plVar1 != plVar7) {
                    plVar3 = (longlong *)*puVar10;
                    if (plVar3 != (longlong *)0x0) {
                      (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != plVar1);
                      *puVar10 = 0;
                    }
                    FUN_1e5dccd4630(plVar1,plVar7);
                  }
                  *(char *)(puVar10 + 1) = (char)plVar7[8];
                  *(undefined1 *)((longlong)puVar10 + 9) = *(undefined1 *)((longlong)plVar7 + 0x41);
                  uVar13 = *(undefined8 *)((longlong)plVar7 + 0x4c);
                  *(undefined8 *)((longlong)puVar10 + 0xc) =
                       *(undefined8 *)((longlong)plVar7 + 0x44);
                  *(undefined8 *)((longlong)puVar10 + 0x14) = uVar13;
                  *(undefined1 *)((longlong)puVar10 + 0x1c) =
                       *(undefined1 *)((longlong)plVar7 + 0x54);
                  *(undefined1 *)((longlong)puVar10 + 0x1d) =
                       *(undefined1 *)((longlong)plVar7 + 0x55);
                  *(undefined1 *)((longlong)puVar10 + 0x1e) =
                       *(undefined1 *)((longlong)plVar7 + 0x56);
                  FUN_1e5dcc1eb30(puVar10 + 4,plVar7 + 0xb);
                  lVar9 = lVar9 + 0xa0;
                  puVar10 = puVar10 + 0x14;
                }
                lVar11 = lVar11 + 0xa0;
                plVar7 = plVar7 + 0x14;
                lVar5 = local_res10;
              } while (lVar11 != lVar2);
            }
            uVar13 = FUN_1e5dcccedc0(local_res8,local_res18,lVar9,lVar2);
          }
        }
        lVar8 = lVar8 + 0x40;
      } while (lVar8 != lVar5);
    }
    lVar8 = DAT_1e5dd3d5f38;
    lVar5 = DAT_1e5dd3d5f30;
    if (DAT_1e5dd3d5f30 != DAT_1e5dd3d5f38) {
      do {
        if (*(char *)(lVar5 + 0x45) != '\0') break;
        lVar5 = lVar5 + 0x68;
      } while (lVar5 != DAT_1e5dd3d5f38);
      lVar9 = lVar5;
      if (lVar5 != DAT_1e5dd3d5f38) {
        while (lVar2 = lVar9, lVar9 = lVar2 + 0x68, lVar9 != lVar8) {
          if (*(char *)(lVar2 + 0xad) == '\0') {
            FUN_1e5dcc1eb30(lVar5,lVar9);
            FUN_1e5dcc1eb30(lVar5 + 0x20,lVar2 + 0x88);
            *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(lVar2 + 0xa8);
            *(undefined1 *)(lVar5 + 0x44) = *(undefined1 *)(lVar2 + 0xac);
            *(undefined1 *)(lVar5 + 0x45) = *(undefined1 *)(lVar2 + 0xad);
            uVar13 = FUN_1e5dcc1eb30(lVar5 + 0x48,lVar2 + 0xb0);
            lVar5 = lVar5 + 0x68;
          }
        }
      }
    }
    FUN_1e5dcd90530(uVar13,&local_res8,lVar5);
  }
  local_res8 = local_78;
  local_78[0] = &PTR_LAB_1e5dd277e28;
  local_40 = local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x16;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"executor_static_source",0x17);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_b8);
  FUN_1e5dce0a810("static source",*plVar7 + 0x30,0,0,local_78,
                  "the source of the script will have a static name to avoid randomization. this should be paired with verbose when logging scripts."
                  ,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_78;
  local_78[0] = &PTR_LAB_1e5dd277aa8;
  local_40 = local_78;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x14;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"exploits_script_dump",0x15);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_b8);
  FUN_1e5dce0a810("dump scripts",*plVar7 + 0x30,0,0,local_78,
                  "dumps all loaded clientside lua scripts to secretservice/dumps.",0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_78;
  local_40 = (undefined ***)0x0;
  local_98 = (char *)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (char *)FUN_1e5dcc108e0(0x20);
  local_88 = 0x15;
  uStack_80 = 0x1f;
  builtin_strncpy(local_98,"misc_block_lua_errors",0x16);
  plVar7 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_b8);
  FUN_1e5dce0a810("block lua errors",*plVar7 + 0x30,0,0,local_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) && ((char *)0x1f < local_98 + (-8 - *(longlong *)(local_98 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00("prevents lua errors from being transmitted to the server.");
  local_res8 = (undefined ***)&local_98;
  local_88 = 8;
  uStack_80 = 0xf;
  local_98 = (char *)0x736c6f72746e6f63;
  uStack_90 = 0;
  uStack_b0 = 0;
  local_a8 = 3;
  local_a0 = 0xf;
  local_b8 = 0x61756c;
  FUN_1e5dce84800(&local_b8,&local_98);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

