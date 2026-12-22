/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce77a50
 * RVA: 0x277A50
 * Ghidra symbol: FUN_1e5dce77a50
 * Signature: undefined FUN_1e5dce77a50(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dce77a50(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *****pppppbVar7;
  uint uVar8;
  byte *******pppppppbVar9;
  byte *****pppppbVar10;
  undefined8 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte bVar14;
  longlong lVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *local_res8;
  byte *******local_78;
  undefined8 uStack_70;
  longlong local_68;
  ulonglong uStack_60;
  byte ******local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  
  pbVar19 = *(byte **)(param_1 + 0x78);
  plVar1 = (longlong *)(param_1 + 0x80);
  pbVar17 = (byte *)*plVar1;
  if (pbVar17 == pbVar19) {
    local_58 = (byte ******)0x0;
    uStack_50 = 0;
    pppppppbVar9 = (byte *******)FUN_1e5dcc108e0(0x30);
    local_48 = 0x27;
    local_40 = 0x2f;
    *pppppppbVar9 = (byte ******)0x7320657061637345;
    pppppppbVar9[1] = (byte ******)0x2065636e65757165;
    *(undefined4 *)(pppppppbVar9 + 2) = 0x6d726574;
    builtin_strncpy((char *)((longlong)pppppppbVar9 + 0x14),"inat",4);
    *(undefined4 *)(pppppppbVar9 + 3) = 0x70206465;
    builtin_strncpy((char *)((longlong)pppppppbVar9 + 0x1c),"rema",4);
    *(undefined4 *)(pppppppbVar9 + 4) = 0x65727574;
    ((char *)((longlong)pppppppbVar9 + 0x24))[0] = 'l';
    ((char *)((longlong)pppppppbVar9 + 0x24))[1] = 'y';
    *(char *)((longlong)pppppppbVar9 + 0x26) = '.';
    *(char *)((longlong)pppppppbVar9 + 0x27) = '\0';
    lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
    local_78 = (byte *******)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = (byte ******)pppppppbVar9;
    local_78 = (byte *******)FUN_1e5dcc108e0(0x30);
    local_68 = 0x27;
    uStack_60 = 0x2f;
    pppppbVar7 = (byte *****)pppppppbVar9[1];
    *local_78 = *pppppppbVar9;
    local_78[1] = (byte ******)pppppbVar7;
    uVar4 = *(undefined4 *)((longlong)pppppppbVar9 + 0x14);
    uVar5 = *(undefined4 *)(pppppppbVar9 + 3);
    uVar6 = *(undefined4 *)((longlong)pppppppbVar9 + 0x1c);
    *(undefined4 *)(local_78 + 2) = *(undefined4 *)(pppppppbVar9 + 2);
    *(undefined4 *)((longlong)local_78 + 0x14) = uVar4;
    *(undefined4 *)(local_78 + 3) = uVar5;
    *(undefined4 *)((longlong)local_78 + 0x1c) = uVar6;
    local_78[4] = pppppppbVar9[4];
    FUN_1e5dce6ff70(param_1,5,lVar15,&local_78,lVar15);
    uVar13 = 0x30;
    goto LAB_1e5dce77b56;
  }
  plVar3 = *(longlong **)(param_1 + 8);
  uVar13 = (ulonglong)*pbVar17;
  switch(*(undefined1 *)(uVar13 + 4 + *plVar3)) {
  case 0x11:
    lVar15 = (longlong)pbVar19 - (longlong)pbVar17;
    if (4 < lVar15) {
      lVar15 = 4;
    }
    local_res8 = pbVar17;
    lVar12 = FUN_1e5dce78c70(&local_res8,pbVar17 + 1,8);
    if (lVar12 == 0) {
      uVar13 = FUN_1e5dce78c70(plVar1,pbVar17 + lVar15,8);
      if (0x7f < uVar13) {
        pbVar19 = (byte *)(*plVar1 + -1);
        *plVar1 = (longlong)pbVar19;
        cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
        while (cVar2 != '\f') {
          pbVar19 = pbVar19 + -1;
          *plVar1 = (longlong)pbVar19;
          cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
        }
        local_58 = (byte ******)0x0;
        uStack_50 = 0;
        pppppbVar10 = (byte *****)FUN_1e5dcc108e0(0x30);
        local_48 = 0x21;
        local_40 = 0x2f;
        *pppppbVar10 = (byte ****)0x7365206c6174634f;
        pppppbVar10[1] = (byte ****)0x7165732065706163;
        *(undefined4 *)(pppppbVar10 + 2) = 0x636e6575;
        builtin_strncpy((char *)((longlong)pppppbVar10 + 0x14),"e is",4);
        *(undefined4 *)(pppppbVar10 + 3) = 0x766e6920;
        builtin_strncpy((char *)((longlong)pppppbVar10 + 0x1c),"alid",4);
        *(char *)(pppppbVar10 + 4) = '.';
        *(char *)((longlong)pppppbVar10 + 0x21) = '\0';
        lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
        local_78 = (byte *******)0x0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = (byte ******)pppppbVar10;
        local_78 = (byte *******)FUN_1e5dcc108e0(0x30);
        local_68 = 0x21;
        uStack_60 = 0x2f;
        pppppbVar7 = (byte *****)pppppbVar10[1];
        *local_78 = (byte ******)*pppppbVar10;
        local_78[1] = (byte ******)pppppbVar7;
        uVar4 = *(undefined4 *)((longlong)pppppbVar10 + 0x14);
        uVar5 = *(undefined4 *)(pppppbVar10 + 3);
        uVar6 = *(undefined4 *)((longlong)pppppbVar10 + 0x1c);
        *(undefined4 *)(local_78 + 2) = *(undefined4 *)(pppppbVar10 + 2);
        *(undefined4 *)((longlong)local_78 + 0x14) = uVar4;
        *(undefined4 *)(local_78 + 3) = uVar5;
        *(undefined4 *)((longlong)local_78 + 0x1c) = uVar6;
        *(undefined2 *)(local_78 + 4) = *(undefined2 *)(pppppbVar10 + 4);
        FUN_1e5dce6ff70(param_1,5,lVar15,&local_78,lVar15);
        uVar13 = thunk_FUN_1e5dcd2e250(pppppbVar10,0x30);
        return uVar13 & 0xffffffffffffff00;
      }
      return uVar13;
    }
    pbVar17 = pbVar17 + -1;
    *plVar1 = (longlong)pbVar17;
    cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
    while (cVar2 != '\f') {
      pbVar17 = pbVar17 + -1;
      *plVar1 = (longlong)pbVar17;
      cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
    }
    local_78 = (byte *******)0x0;
    uStack_70 = 0;
    local_78 = (byte *******)FUN_1e5dcc108e0(0x20);
    local_68 = 0x1e;
    uStack_60 = 0x1f;
    *local_78 = (byte ******)0x2064696c61766e49;
    local_78[1] = (byte ******)0x7365206c6174636f;
    local_78[2] = (byte ******)0x7165732065706163;
    *(undefined4 *)(local_78 + 3) = 0x636e6575;
    ((char *)((longlong)local_78 + 0x1c))[0] = 'e';
    ((char *)((longlong)local_78 + 0x1c))[1] = '.';
    *(char *)((longlong)local_78 + 0x1e) = '\0';
    lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
    uVar11 = FUN_1e5dcc0f400(&local_58,&local_78);
    uVar13 = FUN_1e5dce6ff70(param_1,5,lVar15,uVar11,lVar15);
    if (uStack_60 < 0x10) goto LAB_1e5dce77b5b;
    uVar13 = uStack_60 + 1;
    pppppppbVar9 = local_78;
    if (0xfff < uVar13) {
      uVar13 = uStack_60 + 0x28;
      pppppppbVar9 = (byte *******)local_78[-1];
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)pppppppbVar9)))
      goto LAB_1e5dce7856f;
    }
    goto LAB_1e5dce77b56;
  case 0x12:
    uVar13 = 8;
    break;
  default:
    break;
  case 0x1c:
    uVar13 = 7;
    break;
  case 0x1d:
    uVar13 = 0xc;
    break;
  case 0x1e:
    uVar13 = 10;
    break;
  case 0x1f:
    uVar13 = 0xd;
    break;
  case 0x20:
    uVar13 = 9;
    break;
  case 0x21:
    uVar13 = 0xb;
    break;
  case 0x22:
    pbVar16 = pbVar17 + 1;
    *plVar1 = (longlong)pbVar16;
    if (pbVar16 == pbVar19) {
      *plVar1 = (longlong)pbVar17;
      cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
      while (cVar2 != '\f') {
        pbVar17 = pbVar17 + -1;
        *plVar1 = (longlong)pbVar17;
        cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
      }
      local_58 = (byte ******)0x0;
      uStack_50 = 0;
      pppppbVar10 = (byte *****)FUN_1e5dcc108e0(0x40);
      local_48 = 0x33;
      local_40 = 0x3f;
      *pppppbVar10 = (byte ****)0x6963656461786548;
      pppppbVar10[1] = (byte ****)0x61637365206c616d;
      *(undefined4 *)(pppppbVar10 + 2) = 0x73206570;
      builtin_strncpy((char *)((longlong)pppppbVar10 + 0x14),"eque",4);
      *(undefined4 *)(pppppbVar10 + 3) = 0x2065636e;
      builtin_strncpy((char *)((longlong)pppppbVar10 + 0x1c),"term",4);
      pppppbVar10[4] = (byte ****)0x7020646574616e69;
      pppppbVar10[5] = (byte ****)0x65727574616d6572;
      *(undefined2 *)(pppppbVar10 + 6) = 0x796c;
      *(char *)((longlong)pppppbVar10 + 0x32) = '.';
      *(char *)((longlong)pppppbVar10 + 0x33) = '\0';
      lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
      local_78 = (byte *******)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = (byte ******)pppppbVar10;
      local_78 = (byte *******)FUN_1e5dcc108e0(0x40);
      local_68 = 0x33;
      uStack_60 = 0x3f;
      pppppbVar7 = (byte *****)pppppbVar10[1];
      *local_78 = (byte ******)*pppppbVar10;
      local_78[1] = (byte ******)pppppbVar7;
      uVar4 = *(undefined4 *)((longlong)pppppbVar10 + 0x14);
      uVar5 = *(undefined4 *)(pppppbVar10 + 3);
      uVar6 = *(undefined4 *)((longlong)pppppbVar10 + 0x1c);
      *(undefined4 *)(local_78 + 2) = *(undefined4 *)(pppppbVar10 + 2);
      *(undefined4 *)((longlong)local_78 + 0x14) = uVar4;
      *(undefined4 *)(local_78 + 3) = uVar5;
      *(undefined4 *)((longlong)local_78 + 0x1c) = uVar6;
      pppppbVar7 = (byte *****)pppppbVar10[5];
      local_78[4] = (byte ******)pppppbVar10[4];
      local_78[5] = (byte ******)pppppbVar7;
      *(undefined4 *)(local_78 + 6) = *(undefined4 *)(pppppbVar10 + 6);
      FUN_1e5dce6ff70(param_1,5,lVar15,&local_78,lVar15);
      uVar13 = thunk_FUN_1e5dcd2e250(pppppbVar10,0x40);
      return uVar13 & 0xffffffffffffff00;
    }
    if (*(char *)((ulonglong)*pbVar16 + 4 + *plVar3) == '\x0f') {
      *plVar1 = (longlong)(pbVar17 + 2);
      if (pbVar17 + 2 == pbVar19) {
        *plVar1 = (longlong)pbVar16;
        cVar2 = *(char *)((ulonglong)*pbVar16 + 4 + *plVar3);
        while (cVar2 != '\f') {
          pbVar16 = pbVar16 + -1;
          *plVar1 = (longlong)pbVar16;
          cVar2 = *(char *)((ulonglong)*pbVar16 + 4 + *plVar3);
        }
        local_58 = (byte ******)0x0;
        uStack_50 = 0;
        pppppbVar10 = (byte *****)FUN_1e5dcc108e0(0x30);
        local_48 = 0x29;
        local_40 = 0x2f;
        *pppppbVar10 = (byte ****)0x20676e697373694d;
        pppppbVar10[1] = (byte ****)0x786568206e69207d;
        *(undefined4 *)(pppppbVar10 + 2) = 0x63656461;
        builtin_strncpy((char *)((longlong)pppppbVar10 + 0x14),"imal",4);
        *(undefined4 *)(pppppbVar10 + 3) = 0x63736520;
        builtin_strncpy((char *)((longlong)pppppbVar10 + 0x1c),"ape ",4);
        pppppbVar10[4] = (byte ****)0x65636e6575716573;
        *(char *)(pppppbVar10 + 5) = '.';
        *(char *)((longlong)pppppbVar10 + 0x29) = '\0';
        lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
        local_78 = (byte *******)0x0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = (byte ******)pppppbVar10;
        local_78 = (byte *******)FUN_1e5dcc108e0(0x30);
        local_68 = 0x29;
        uStack_60 = 0x2f;
        pppppbVar7 = (byte *****)pppppbVar10[1];
        *local_78 = (byte ******)*pppppbVar10;
        local_78[1] = (byte ******)pppppbVar7;
        uVar4 = *(undefined4 *)((longlong)pppppbVar10 + 0x14);
        uVar5 = *(undefined4 *)(pppppbVar10 + 3);
        uVar6 = *(undefined4 *)((longlong)pppppbVar10 + 0x1c);
        *(undefined4 *)(local_78 + 2) = *(undefined4 *)(pppppbVar10 + 2);
        *(undefined4 *)((longlong)local_78 + 0x14) = uVar4;
        *(undefined4 *)(local_78 + 3) = uVar5;
        *(undefined4 *)((longlong)local_78 + 0x1c) = uVar6;
        local_78[4] = (byte ******)pppppbVar10[4];
        *(undefined2 *)(local_78 + 5) = *(undefined2 *)(pppppbVar10 + 5);
        FUN_1e5dce6ff70(param_1,5,lVar15,&local_78,lVar15);
        uVar13 = thunk_FUN_1e5dcd2e250(pppppbVar10,0x30);
        return uVar13 & 0xffffffffffffff00;
      }
      uVar13 = FUN_1e5dce78c70(plVar1,pbVar19,0x10);
      pbVar19 = (byte *)*plVar1;
      if (((pbVar19 != *(byte **)(param_1 + 0x78)) && (uVar13 < 0x80)) &&
         (*(char *)(**(longlong **)(param_1 + 8) + 4 + (ulonglong)*pbVar19) == '\x10')) {
        *plVar1 = (longlong)(pbVar19 + 1);
        return uVar13 & 0xff;
      }
      pbVar19 = pbVar19 + -1;
      *plVar1 = (longlong)pbVar19;
      cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
      while (cVar2 != '\f') {
        pbVar19 = pbVar19 + -1;
        *plVar1 = (longlong)pbVar19;
        cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
      }
      local_78 = (byte *******)0x0;
      uStack_70 = 0;
      local_78 = (byte *******)FUN_1e5dcc108e0(0x30);
      local_68 = 0x28;
      uStack_60 = 0x2f;
      *local_78 = (byte ******)0x6963656461786548;
      local_78[1] = (byte ******)0x61637365206c616d;
      *(undefined4 *)(local_78 + 2) = 0x73206570;
      builtin_strncpy((char *)((longlong)local_78 + 0x14),"eque",4);
      *(undefined4 *)(local_78 + 3) = 0x2065636e;
      builtin_strncpy((char *)((longlong)local_78 + 0x1c),"was ",4);
      local_78[4] = (byte ******)0x2e64696c61766e69;
      *(char *)(local_78 + 5) = '\0';
      lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
      uVar11 = FUN_1e5dcc0f400(&local_58,&local_78);
      FUN_1e5dce6ff70(param_1,10,lVar15,uVar11,lVar15);
      uVar13 = FUN_1e5dcc10ce0(&local_78);
      return uVar13 & 0xffffffffffffff00;
    }
    lVar15 = 2;
    if ((longlong)pbVar19 - (longlong)pbVar16 < 2) {
      lVar15 = (longlong)pbVar19 - (longlong)pbVar16;
    }
    uVar13 = FUN_1e5dce78c70(plVar1,pbVar16 + lVar15,0x10);
    if ((-1 < (longlong)uVar13) && ((uVar13 & 0xffffffffffffff00) == 0)) {
      return uVar13 & 0xff;
    }
    pbVar19 = (byte *)(*plVar1 + -1);
    *plVar1 = (longlong)pbVar19;
    cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
    while (cVar2 != '\f') {
      pbVar19 = pbVar19 + -1;
      *plVar1 = (longlong)pbVar19;
      cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
    }
    local_78 = (byte *******)0x0;
    uStack_70 = 0;
    local_78 = (byte *******)FUN_1e5dcc108e0(0x40);
    local_68 = 0x31;
    uStack_60 = 0x3f;
    *local_78 = (byte ******)0x7320657061637345;
    local_78[1] = (byte ******)0x2065636e65757165;
    *(undefined4 *)(local_78 + 2) = 0x20646964;
    builtin_strncpy((char *)((longlong)local_78 + 0x14),"not ",4);
    *(undefined4 *)(local_78 + 3) = 0x6f636e65;
    builtin_strncpy((char *)((longlong)local_78 + 0x1c),"de a",4);
    local_78[4] = (byte ******)0x632064696c617620;
    local_78[5] = (byte ******)0x7265746361726168;
    *(char *)(local_78 + 6) = '.';
    *(char *)((longlong)local_78 + 0x31) = '\0';
    lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
    uVar11 = FUN_1e5dcc0f400(&local_58,&local_78);
    uVar13 = FUN_1e5dce6ff70(param_1,5,lVar15,uVar11,lVar15);
    if (uStack_60 < 0x10) goto LAB_1e5dce77b5b;
    uVar13 = uStack_60 + 1;
    pppppppbVar9 = local_78;
    if (0xfff < uVar13) {
      if ((char *)((longlong)local_78 + (-8 - (longlong)local_78[-1])) < (char *)0x20) {
        uVar13 = thunk_FUN_1e5dcd2e250();
        return uVar13 & 0xffffffffffffff00;
      }
LAB_1e5dce7856f:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1e5dce77b56:
    uVar13 = thunk_FUN_1e5dcd2e250(pppppppbVar9,uVar13);
LAB_1e5dce77b5b:
    return uVar13 & 0xffffffffffffff00;
  case 0x23:
    pbVar16 = pbVar17 + 1;
    *plVar1 = (longlong)pbVar16;
    if (pbVar16 == pbVar19) {
      *plVar1 = (longlong)pbVar17;
      cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
      while (cVar2 != '\f') {
        pbVar17 = pbVar17 + -1;
        *plVar1 = (longlong)pbVar17;
        cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
      }
      local_58 = (byte ******)0x0;
      uStack_50 = 0;
      pppppbVar10 = (byte *****)FUN_1e5dcc108e0(0x30);
      local_48 = 0x2d;
      local_40 = 0x2f;
      *pppppbVar10 = (byte ****)0x7365204949435341;
      pppppbVar10[1] = (byte ****)0x7165732065706163;
      *(undefined4 *)(pppppbVar10 + 2) = 0x636e6575;
      builtin_strncpy((char *)((longlong)pppppbVar10 + 0x14),"e te",4);
      *(undefined4 *)(pppppbVar10 + 3) = 0x6e696d72;
      builtin_strncpy((char *)((longlong)pppppbVar10 + 0x1c),"ated",4);
      pppppbVar10[4] = (byte ****)0x7574616d65727020;
      *(undefined4 *)(pppppbVar10 + 5) = 0x796c6572;
      *(char *)((longlong)pppppbVar10 + 0x2c) = '.';
      *(char *)((longlong)pppppbVar10 + 0x2d) = '\0';
      lVar15 = *plVar1 - *(longlong *)(param_1 + 0x70);
      local_78 = (byte *******)0x0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = (byte ******)pppppbVar10;
      local_78 = (byte *******)FUN_1e5dcc108e0(0x30);
      local_68 = 0x2d;
      uStack_60 = 0x2f;
      pppppbVar7 = (byte *****)pppppbVar10[1];
      *local_78 = (byte ******)*pppppbVar10;
      local_78[1] = (byte ******)pppppbVar7;
      uVar4 = *(undefined4 *)((longlong)pppppbVar10 + 0x14);
      uVar5 = *(undefined4 *)(pppppbVar10 + 3);
      uVar6 = *(undefined4 *)((longlong)pppppbVar10 + 0x1c);
      *(undefined4 *)(local_78 + 2) = *(undefined4 *)(pppppbVar10 + 2);
      *(undefined4 *)((longlong)local_78 + 0x14) = uVar4;
      *(undefined4 *)(local_78 + 3) = uVar5;
      *(undefined4 *)((longlong)local_78 + 0x1c) = uVar6;
      local_78[4] = (byte ******)pppppbVar10[4];
      *(undefined4 *)(local_78 + 5) = *(undefined4 *)(pppppbVar10 + 5);
      *(undefined2 *)((longlong)local_78 + 0x2c) = *(undefined2 *)((longlong)pppppbVar10 + 0x2c);
      FUN_1e5dce6ff70(param_1,5,lVar15,&local_78,lVar15);
      uVar13 = thunk_FUN_1e5dcd2e250(pppppbVar10,0x30);
      return uVar13 & 0xffffffffffffff00;
    }
    uVar8 = (int)(char)*pbVar16 & 0x8000001f;
    uVar13 = (ulonglong)uVar8;
    pbVar17 = pbVar16;
    if ((int)uVar8 < 0) {
      uVar13 = (ulonglong)((uVar8 - 1 | 0xffffffe0) + 1);
    }
    break;
  case 0x26:
    uVar13 = 0x1b;
    break;
  case 0x38:
    pbVar16 = pbVar17 + 1;
    *plVar1 = (longlong)pbVar16;
    if (pbVar16 == pbVar19) {
      *plVar1 = (longlong)pbVar17;
      cVar2 = *(char *)((ulonglong)*pbVar17 + 4 + *plVar3);
      pbVar18 = pbVar17;
      while (cVar2 != '\f') {
        pbVar18 = pbVar18 + -1;
        *plVar1 = (longlong)pbVar18;
        cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar3);
      }
    }
    else if (*(char *)((ulonglong)*pbVar16 + 4 + *plVar3) == '\x0f') {
      do {
        pbVar18 = pbVar16;
        pbVar16 = pbVar18 + 1;
        cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar3);
        *plVar1 = (longlong)pbVar16;
        if (cVar2 == '\x10') {
          FUN_1e5dce7ac50(*plVar3,&local_78,pbVar17 + 2);
          if (local_68 == 0) {
            pbVar19 = (byte *)(*plVar1 + -1);
            *plVar1 = (longlong)pbVar19;
            cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
            while (cVar2 != '\f') {
              pbVar19 = pbVar19 + -1;
              *plVar1 = (longlong)pbVar19;
              cVar2 = *(char *)((ulonglong)*pbVar19 + 4 + **(longlong **)(param_1 + 8));
            }
            FUN_1e5dce6e650(param_1,3,(longlong)pbVar19 - *(longlong *)(param_1 + 0x70));
            bVar14 = 0;
          }
          else {
            if (local_68 != 1) {
              FUN_1e5dcc10ce0(&local_78);
              goto LAB_1e5dce78507;
            }
            pppppppbVar9 = (byte *******)&local_78;
            if (0xf < uStack_60) {
              pppppppbVar9 = local_78;
            }
            bVar14 = *(byte *)pppppppbVar9;
          }
          FUN_1e5dcc10ce0(&local_78);
          return (ulonglong)bVar14;
        }
      } while (pbVar16 != pbVar19);
      *plVar1 = (longlong)pbVar18;
      cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar3);
      while (cVar2 != '\f') {
        pbVar18 = pbVar18 + -1;
        *plVar1 = (longlong)pbVar18;
        cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar3);
      }
    }
    else {
LAB_1e5dce78507:
      pbVar18 = (byte *)(*plVar1 + -1);
      *plVar1 = (longlong)pbVar18;
      cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + **(longlong **)(param_1 + 8));
      while (cVar2 != '\f') {
        pbVar18 = pbVar18 + -1;
        *plVar1 = (longlong)pbVar18;
        cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + **(longlong **)(param_1 + 8));
      }
    }
    uVar13 = FUN_1e5dce6e650(param_1,5,(longlong)pbVar18 - *(longlong *)(param_1 + 0x70));
    return uVar13 & 0xffffffffffffff00;
  }
  *plVar1 = (longlong)(pbVar17 + 1);
  return uVar13;
}

