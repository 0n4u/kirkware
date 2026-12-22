/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc25ff0
 * RVA: 0x25FF0
 * Ghidra symbol: FUN_1e5dcc25ff0
 * Signature: undefined FUN_1e5dcc25ff0(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1e5dcc25ff0(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4,
               longlong param_5)

{
  char *******pppppppcVar1;
  char *******pppppppcVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  char *******pppppppcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *****pppppcVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  byte local_res18 [8];
  byte local_res20 [8];
  char local_168 [4];
  int local_164 [3];
  char *****local_158;
  undefined8 uStack_150;
  int local_148 [4];
  char ******local_138;
  longlong *plStack_130;
  undefined4 local_128;
  char *******local_118;
  undefined8 uStack_110;
  longlong local_108;
  ulonglong uStack_100;
  char *****local_f8 [2];
  char *******local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  ulonglong uStack_d0;
  char *****local_c8;
  undefined8 *local_c0;
  byte *local_b8;
  char *****local_b0;
  char *local_a8;
  int *local_a0;
  int *local_98;
  char *****local_90;
  char *******local_88;
  undefined8 *local_80;
  char ****local_78 [8];
  undefined1 local_37 [15];
  
  local_res18[0] = (byte)param_3;
  iVar13 = 0;
  cVar3 = *(char *)(param_4 + 1);
  if (cVar3 == 'c') {
    if (0x7f < local_res18[0]) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc17520("integral cannot be stored in char");
    }
    *(undefined1 *)((longlong)param_4 + 0xb) = 0;
    local_e8 = (char *******)*param_4;
    uStack_e0 = param_4[1];
    local_d8 = CONCAT44(local_d8._4_4_,*(undefined4 *)(param_4 + 2));
    local_res20[0] = local_res18[0];
    if (((char)*(undefined4 *)(param_4 + 1) != '\0') && ((char)*(undefined4 *)(param_4 + 1) != 'c'))
    {
      local_128 = *(undefined4 *)(param_4 + 2);
      local_138 = (char ******)local_e8;
      plStack_130 = (longlong *)uStack_e0;
      FUN_1e5dcc25ff0(param_1,param_2,param_3,&local_138,param_5);
      return param_1;
    }
    local_138 = (char ******)local_res20;
    plStack_130 = (longlong *)0x1;
    FUN_1e5dcc25ab0(param_1,param_2,&local_138,&local_e8,param_5);
    return param_1;
  }
  if (*(char *)((longlong)param_4 + 10) == '\0') {
    *(undefined1 *)((longlong)param_4 + 10) = 2;
  }
  uVar9 = 10;
  iVar11 = 2;
  if (cVar3 == 'B') {
LAB_1e5dcc260ef:
    uVar9 = 2;
  }
  else if (cVar3 == 'X') {
LAB_1e5dcc260e1:
    uVar9 = 0x10;
  }
  else {
    if (cVar3 == 'b') goto LAB_1e5dcc260ef;
    if (cVar3 == 'o') {
      uVar9 = 8;
    }
    else if (cVar3 == 'x') goto LAB_1e5dcc260e1;
  }
  FUN_1e5dcc1d920(&local_138,local_78,local_37,param_3 & 0xff,uVar9);
  pppppcVar10 = local_78;
  local_f8[0] = pppppcVar10;
  local_164[0] = (int)local_138 - (int)pppppcVar10;
  if (*(char *)((longlong)param_4 + 10) != '\x02') {
    local_164[0] = local_164[0] + 1;
  }
  if (*(char *)(param_4 + 1) == 'X') {
    for (pppppcVar10 = local_78; (char ******)pppppcVar10 != local_138;
        pppppcVar10 = (char *****)((longlong)pppppcVar10 + 1)) {
      cVar3 = *(char *)pppppcVar10;
      if (('`' < cVar3) && (cVar3 < '{')) {
        *(char *)pppppcVar10 = cVar3 + -0x20;
      }
    }
  }
  local_158 = (char *****)0x0;
  uStack_150 = 0;
  if (*(char *)((longlong)param_4 + 0xb) != '\0') {
    cVar3 = *(char *)(param_4 + 1);
    if (cVar3 == 'B') {
      local_158 = (char *****)&DAT_1e5dd244a48;
LAB_1e5dcc261dd:
      uStack_150 = 2;
    }
    else {
      if (cVar3 == 'X') {
        local_158 = (char *****)&DAT_1e5dd244a50;
        goto LAB_1e5dcc261dd;
      }
      if (cVar3 == 'b') {
        local_158 = (char *****)&DAT_1e5dd244a44;
        goto LAB_1e5dcc261dd;
      }
      if (cVar3 == 'o') {
        if (local_res18[0] == 0) goto LAB_1e5dcc2618c;
        local_158 = (char *****)&DAT_1e5dd243b40;
        uStack_150 = 1;
        iVar11 = 1;
      }
      else {
        if (cVar3 == 'x') {
          local_158 = (char *****)&DAT_1e5dd244a4c;
          goto LAB_1e5dcc261dd;
        }
LAB_1e5dcc2618c:
        local_158 = (char *****)0x0;
        uStack_150 = 0;
        iVar11 = 0;
      }
    }
    local_164[0] = local_164[0] + iVar11;
    pppppcVar10 = local_158;
  }
  local_148[0] = 0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0xf;
  local_118 = (char *******)0x0;
  if (*(char *)((longlong)param_4 + 0xc) != '\0') {
    if (param_5 == 0) {
      plVar4 = (longlong *)FUN_1e5dd09fdc8(CONCAT71((int7)((ulonglong)pppppcVar10 >> 8),1));
      plStack_130 = plVar4;
    }
    else {
      plVar4 = *(longlong **)(param_5 + 8);
      plStack_130 = plVar4;
      (**(code **)(*plVar4 + 8))(plVar4);
    }
    plVar5 = (longlong *)FUN_1e5dcc21d70(&local_138);
    (**(code **)(*plVar5 + 0x28))(plVar5,&local_e8);
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_118 = local_e8;
    uStack_110 = uStack_e0;
    local_108 = local_d8;
    uStack_100 = uStack_d0;
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (char *******)((ulonglong)local_e8 & 0xffffffffffffff00);
    if ((plVar4 != (longlong *)0x0) &&
       (puVar6 = (undefined8 *)(**(code **)(*plVar4 + 0x10))(), puVar6 != (undefined8 *)0x0)) {
      (**(code **)*puVar6)(puVar6,1);
    }
    pppppppcVar7 = (char *******)&local_118;
    if (0xf < uStack_100) {
      pppppppcVar7 = local_118;
    }
    uVar12 = (longlong)local_138 - (longlong)local_f8[0];
    local_148[0] = iVar13;
    if ((local_108 != 0) && (local_148[0] = 0, (ulonglong)(longlong)*(char *)pppppppcVar7 < uVar12))
    {
      pppppppcVar2 = (char *******)((longlong)pppppppcVar7 + local_108);
      do {
        cVar3 = *(char *)pppppppcVar7;
        uVar12 = uVar12 - (longlong)cVar3;
        iVar13 = iVar13 + 1;
        pppppppcVar1 = (char *******)((longlong)pppppppcVar7 + 1);
        if (pppppppcVar1 != pppppppcVar2) {
          cVar3 = *(char *)pppppppcVar1;
          pppppppcVar7 = pppppppcVar1;
        }
        local_148[0] = iVar13;
      } while ((ulonglong)(longlong)cVar3 < uVar12);
    }
    local_164[0] = local_164[0] + local_148[0];
  }
  if ((*(char *)((longlong)param_4 + 0xd) == '\0') || (*(char *)((longlong)param_4 + 9) != '\0')) {
    local_168[0] = '\0';
  }
  else {
    local_168[0] = '\x01';
  }
  local_c8 = (char *****)local_138;
  local_b8 = local_res18;
  local_b0 = (char *****)&local_158;
  local_a8 = local_168;
  local_a0 = local_164;
  local_98 = local_148;
  local_90 = (char *****)local_f8;
  local_88 = (char *******)&local_118;
  local_80 = &param_5;
  local_c0 = param_4;
  if (local_168[0] == '\0') {
    FUN_1e5dcc284f0(param_1,param_2);
    if (uStack_100 < 0x10) {
      return param_1;
    }
    if (uStack_100 + 1 < 0x1000) goto LAB_1e5dcc26408;
    pcVar8 = (char *)((longlong)local_118 + (-8 - (longlong)local_118[-1]));
  }
  else {
    FUN_1e5dcc264b0(&local_c8,param_1);
    if (uStack_100 < 0x10) {
      return param_1;
    }
    if (uStack_100 + 1 < 0x1000) goto LAB_1e5dcc26408;
    pcVar8 = (char *)((longlong)local_118 + (-8 - (longlong)local_118[-1]));
  }
  if ((char *)0x1f < pcVar8) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc26408:
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

