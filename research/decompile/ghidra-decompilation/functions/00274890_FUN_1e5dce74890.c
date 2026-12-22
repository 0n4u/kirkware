/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce74890
 * RVA: 0x274890
 * Ghidra symbol: FUN_1e5dce74890
 * Signature: undefined FUN_1e5dce74890(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dce74890(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  char cVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *****pppppcVar10;
  uint uVar11;
  char ******ppppppcVar12;
  char *******pppppppcVar13;
  undefined8 uVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined1 local_res8;
  char local_res9;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  char *******local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  ulonglong uStack_20;
  
  lVar3 = param_1[0x10];
  pbVar18 = (byte *)(lVar3 + 1);
  param_1[0x10] = (longlong)pbVar18;
  pbVar4 = (byte *)param_1[0xf];
  if (pbVar4 == pbVar18) {
    local_38 = (char *******)0x0;
    uStack_30 = 0;
    ppppppcVar12 = (char ******)FUN_1e5dcc108e0(0x80);
    local_28 = 0x75;
    uStack_20 = 0x7f;
    *ppppppcVar12 = (char *****)0x6574636172616843;
    ppppppcVar12[1] = (char *****)0x207373616c632072;
    ppppppcVar12[2] = (char *****)0x746172616c636564;
    ppppppcVar12[3] = (char *****)0x72617473206e6f69;
    ppppppcVar12[4] = (char *****)0x74697720676e6974;
    ppppppcVar12[5] = (char *****)0x6d726574205b2068;
    ppppppcVar12[6] = (char *****)0x7020646574616e69;
    ppppppcVar12[7] = (char *****)0x65727574616d6572;
    ppppppcVar12[8] = (char *****)0x746965202d20796c;
    ppppppcVar12[9] = (char *****)0x5d206f6e20726568;
    *(undefined4 *)(ppppppcVar12 + 10) = 0x73617720;
    builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x54)," fou",4);
    *(undefined4 *)(ppppppcVar12 + 0xb) = 0x6f20646e;
    builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x5c),"r th",4);
    ppppppcVar12[0xc] = (char *****)0x6168207465732065;
    ppppppcVar12[0xd] = (char *****)0x6e6f63206f6e2064;
    *(undefined4 *)(ppppppcVar12 + 0xe) = 0x746e6574;
    *(char *)((longlong)ppppppcVar12 + 0x74) = '.';
    *(char *)((longlong)ppppppcVar12 + 0x75) = '\0';
    lVar3 = param_1[0x10];
    lVar5 = param_1[0xe];
    local_58 = (char *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = (char *******)ppppppcVar12;
    local_58 = (char *)FUN_1e5dcc108e0(0x80);
    local_48 = 0x75;
    local_40 = 0x7f;
    pppppcVar10 = ppppppcVar12[1];
    *(char ******)local_58 = *ppppppcVar12;
    *(char ******)(local_58 + 8) = pppppcVar10;
    pppppcVar10 = ppppppcVar12[3];
    *(char ******)(local_58 + 0x10) = ppppppcVar12[2];
    *(char ******)(local_58 + 0x18) = pppppcVar10;
    pppppcVar10 = ppppppcVar12[5];
    *(char ******)(local_58 + 0x20) = ppppppcVar12[4];
    *(char ******)(local_58 + 0x28) = pppppcVar10;
    pppppcVar10 = ppppppcVar12[7];
    *(char ******)(local_58 + 0x30) = ppppppcVar12[6];
    *(char ******)(local_58 + 0x38) = pppppcVar10;
    pppppcVar10 = ppppppcVar12[9];
    *(char ******)(local_58 + 0x40) = ppppppcVar12[8];
    *(char ******)(local_58 + 0x48) = pppppcVar10;
    uVar7 = *(undefined4 *)((longlong)ppppppcVar12 + 0x54);
    uVar8 = *(undefined4 *)(ppppppcVar12 + 0xb);
    uVar9 = *(undefined4 *)((longlong)ppppppcVar12 + 0x5c);
    *(undefined4 *)(local_58 + 0x50) = *(undefined4 *)(ppppppcVar12 + 10);
    *(undefined4 *)(local_58 + 0x54) = uVar7;
    *(undefined4 *)(local_58 + 0x58) = uVar8;
    *(undefined4 *)(local_58 + 0x5c) = uVar9;
    pppppcVar10 = ppppppcVar12[0xd];
    *(char ******)(local_58 + 0x60) = ppppppcVar12[0xc];
    *(char ******)(local_58 + 0x68) = pppppcVar10;
    *(undefined4 *)(local_58 + 0x70) = *(undefined4 *)(ppppppcVar12 + 0xe);
    *(undefined2 *)(local_58 + 0x74) = *(undefined2 *)((longlong)ppppppcVar12 + 0x74);
    FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_58,lVar3 - lVar5);
    thunk_FUN_1e5dcd2e250(ppppppcVar12,0x80);
    return 0;
  }
  plVar6 = (longlong *)param_1[1];
  cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar6);
  if (cVar2 != '\x05') {
    if (cVar2 == '$') {
      if ((*(uint *)(*param_1 + 0x28) & 0x103) != 0x101) {
        pbVar18 = (byte *)(lVar3 + 2);
        param_1[0x10] = (longlong)pbVar18;
        if (pbVar4 == pbVar18) {
          local_58 = (char *)0x0;
          uStack_50 = 0;
          pcVar15 = (char *)FUN_1e5dcc108e0(0x80);
          local_48 = 0x75;
          local_40 = 0x7f;
          builtin_strncpy(pcVar15,
                          "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content."
                          ,0x76);
          lVar3 = param_1[0x10];
          lVar5 = param_1[0xe];
          local_38 = (char *******)0x0;
          uStack_30 = 0;
          local_28 = 0;
          uStack_20 = 0;
          local_58 = pcVar15;
          local_38 = (char *******)FUN_1e5dcc108e0(0x80);
          local_28 = 0x75;
          uStack_20 = 0x7f;
          pppppcVar10 = *(char ******)(pcVar15 + 8);
          *local_38 = (char ******)*(char ******)pcVar15;
          local_38[1] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x18);
          local_38[2] = (char ******)*(char ******)(pcVar15 + 0x10);
          local_38[3] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x28);
          local_38[4] = (char ******)*(char ******)(pcVar15 + 0x20);
          local_38[5] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x38);
          local_38[6] = (char ******)*(char ******)(pcVar15 + 0x30);
          local_38[7] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x48);
          local_38[8] = (char ******)*(char ******)(pcVar15 + 0x40);
          local_38[9] = (char ******)pppppcVar10;
          uVar7 = *(undefined4 *)(pcVar15 + 0x54);
          uVar8 = *(undefined4 *)(pcVar15 + 0x58);
          uVar9 = *(undefined4 *)(pcVar15 + 0x5c);
          *(undefined4 *)(local_38 + 10) = *(undefined4 *)(pcVar15 + 0x50);
          *(undefined4 *)((longlong)local_38 + 0x54) = uVar7;
          *(undefined4 *)(local_38 + 0xb) = uVar8;
          *(undefined4 *)((longlong)local_38 + 0x5c) = uVar9;
          pppppcVar10 = *(char ******)(pcVar15 + 0x68);
          local_38[0xc] = (char ******)*(char ******)(pcVar15 + 0x60);
          local_38[0xd] = (char ******)pppppcVar10;
          *(undefined4 *)(local_38 + 0xe) = *(undefined4 *)(pcVar15 + 0x70);
          *(undefined2 *)((longlong)local_38 + 0x74) = *(undefined2 *)(pcVar15 + 0x74);
          FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_38,lVar3 - lVar5);
          thunk_FUN_1e5dcd2e250(pcVar15,0x80);
          return 0;
        }
        pbVar16 = (byte *)(lVar3 + 3);
        param_1[0x10] = (longlong)pbVar16;
        pbVar17 = pbVar16;
        if (pbVar4 == pbVar16) {
          local_58 = (char *)0x0;
          uStack_50 = 0;
          pcVar15 = (char *)FUN_1e5dcc108e0(0x80);
          local_48 = 0x75;
          local_40 = 0x7f;
          builtin_strncpy(pcVar15,
                          "Character class declaration starting with [ terminated prematurely - either no ] was found or the set had no content."
                          ,0x76);
          lVar3 = param_1[0x10];
          lVar5 = param_1[0xe];
          local_38 = (char *******)0x0;
          uStack_30 = 0;
          local_28 = 0;
          uStack_20 = 0;
          local_58 = pcVar15;
          local_38 = (char *******)FUN_1e5dcc108e0(0x80);
          local_28 = 0x75;
          uStack_20 = 0x7f;
          pppppcVar10 = *(char ******)(pcVar15 + 8);
          *local_38 = (char ******)*(char ******)pcVar15;
          local_38[1] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x18);
          local_38[2] = (char ******)*(char ******)(pcVar15 + 0x10);
          local_38[3] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x28);
          local_38[4] = (char ******)*(char ******)(pcVar15 + 0x20);
          local_38[5] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x38);
          local_38[6] = (char ******)*(char ******)(pcVar15 + 0x30);
          local_38[7] = (char ******)pppppcVar10;
          pppppcVar10 = *(char ******)(pcVar15 + 0x48);
          local_38[8] = (char ******)*(char ******)(pcVar15 + 0x40);
          local_38[9] = (char ******)pppppcVar10;
          uVar7 = *(undefined4 *)(pcVar15 + 0x54);
          uVar8 = *(undefined4 *)(pcVar15 + 0x58);
          uVar9 = *(undefined4 *)(pcVar15 + 0x5c);
          *(undefined4 *)(local_38 + 10) = *(undefined4 *)(pcVar15 + 0x50);
          *(undefined4 *)((longlong)local_38 + 0x54) = uVar7;
          *(undefined4 *)(local_38 + 0xb) = uVar8;
          *(undefined4 *)((longlong)local_38 + 0x5c) = uVar9;
          pppppcVar10 = *(char ******)(pcVar15 + 0x68);
          local_38[0xc] = (char ******)*(char ******)(pcVar15 + 0x60);
          local_38[0xd] = (char ******)pppppcVar10;
          *(undefined4 *)(local_38 + 0xe) = *(undefined4 *)(pcVar15 + 0x70);
          *(undefined2 *)((longlong)local_38 + 0x74) = *(undefined2 *)(pcVar15 + 0x74);
          FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_38,lVar3 - lVar5);
          thunk_FUN_1e5dcd2e250(pcVar15,0x80);
          return 0;
        }
        do {
          if (*(char *)((ulonglong)*pbVar17 + 4 + *plVar6) == '$') break;
          pbVar17 = pbVar17 + 1;
          param_1[0x10] = (longlong)pbVar17;
        } while (pbVar17 != pbVar4);
        if (pbVar4 == pbVar17) {
          local_38 = (char *******)0x0;
          uStack_30 = 0;
          local_38 = (char *******)FUN_1e5dcc108e0(0x80);
          local_28 = 0x75;
          uStack_20 = 0x7f;
          *local_38 = (char ******)0x6574636172616843;
          local_38[1] = (char ******)0x207373616c632072;
          local_38[2] = (char ******)0x746172616c636564;
          local_38[3] = (char ******)0x72617473206e6f69;
          local_38[4] = (char ******)0x74697720676e6974;
          local_38[5] = (char ******)0x6d726574205b2068;
          local_38[6] = (char ******)0x7020646574616e69;
          local_38[7] = (char ******)0x65727574616d6572;
          local_38[8] = (char ******)0x746965202d20796c;
          local_38[9] = (char ******)0x5d206f6e20726568;
          *(undefined4 *)(local_38 + 10) = 0x73617720;
          builtin_strncpy((char *)((longlong)local_38 + 0x54)," fou",4);
          *(undefined4 *)(local_38 + 0xb) = 0x6f20646e;
          builtin_strncpy((char *)((longlong)local_38 + 0x5c),"r th",4);
          local_38[0xc] = (char ******)0x6168207465732065;
          local_38[0xd] = (char ******)0x6e6f63206f6e2064;
          *(undefined4 *)(local_38 + 0xe) = 0x746e6574;
          *(char *)((longlong)local_38 + 0x74) = '.';
          *(char *)((longlong)local_38 + 0x75) = '\0';
          lVar3 = param_1[0x10];
          lVar5 = param_1[0xe];
          uVar14 = FUN_1e5dcc0f400(&local_58,&local_38);
          FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,uVar14,lVar3 - lVar5);
          if (0xf < uStack_20) {
            FUN_1e5dcc11830(&local_38,local_38);
          }
          return 0;
        }
        pbVar1 = pbVar17 + 1;
        param_1[0x10] = (longlong)pbVar1;
        if ((pbVar4 == pbVar1) || (*(char *)((ulonglong)*pbVar1 + 4 + *plVar6) != '\n')) {
          local_38 = (char *******)0x0;
          uStack_30 = 0;
          local_38 = (char *******)FUN_1e5dcc108e0(0x80);
          local_28 = 0x75;
          uStack_20 = 0x7f;
          *local_38 = (char ******)0x6574636172616843;
          local_38[1] = (char ******)0x207373616c632072;
          local_38[2] = (char ******)0x746172616c636564;
          local_38[3] = (char ******)0x72617473206e6f69;
          local_38[4] = (char ******)0x74697720676e6974;
          local_38[5] = (char ******)0x6d726574205b2068;
          local_38[6] = (char ******)0x7020646574616e69;
          local_38[7] = (char ******)0x65727574616d6572;
          local_38[8] = (char ******)0x746965202d20796c;
          local_38[9] = (char ******)0x5d206f6e20726568;
          *(undefined4 *)(local_38 + 10) = 0x73617720;
          builtin_strncpy((char *)((longlong)local_38 + 0x54)," fou",4);
          *(undefined4 *)(local_38 + 0xb) = 0x6f20646e;
          builtin_strncpy((char *)((longlong)local_38 + 0x5c),"r th",4);
          local_38[0xc] = (char ******)0x6168207465732065;
          local_38[0xd] = (char ******)0x6e6f63206f6e2064;
          *(undefined4 *)(local_38 + 0xe) = 0x746e6574;
          *(char *)((longlong)local_38 + 0x74) = '.';
          *(char *)((longlong)local_38 + 0x75) = '\0';
          lVar3 = param_1[0x10];
          lVar5 = param_1[0xe];
          uVar14 = FUN_1e5dcc0f400(&local_58,&local_38);
          FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,uVar14,lVar3 - lVar5);
          FUN_1e5dcc10ce0(&local_38);
          return 0;
        }
        cVar2 = *(char *)((ulonglong)*pbVar18 + 4 + *plVar6);
        if (cVar2 != '\x04') {
          pbVar16 = pbVar18;
        }
        uVar11 = FUN_1e5dce73b60(plVar6,pbVar16,pbVar17);
        if (uVar11 != 0) {
          if (cVar2 != '\x04') {
            *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) | uVar11;
            *(undefined1 *)(param_2 + 0x34) = 0;
            param_1[0x10] = param_1[0x10] + 1;
            return 1;
          }
          *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | uVar11;
          *(undefined1 *)(param_2 + 0x34) = 0;
          param_1[0x10] = param_1[0x10] + 1;
          return 1;
        }
        if ((*(char *)(param_2 + 0x34) != '\0') && ((longlong)pbVar17 - (longlong)pbVar16 == 1)) {
          lVar3 = param_1[0x10];
          pbVar18 = (byte *)(lVar3 + 1);
          param_1[0x10] = (longlong)pbVar18;
          if ((pbVar18 != (byte *)param_1[0xf]) &&
             (*(char *)((ulonglong)*pbVar18 + 4 + *(longlong *)param_1[1]) == '\n')) {
            cVar2 = *(char *)((ulonglong)*pbVar16 + 4 + *(longlong *)param_1[1]);
            if (cVar2 == '\x14') {
              param_1[0x10] = lVar3 + 2;
              FUN_1e5dce6f290(param_1,9,0x10);
              return 0;
            }
            if (cVar2 == '\x15') {
              param_1[0x10] = lVar3 + 2;
              FUN_1e5dce6f290(param_1,10,0x10);
              return 0;
            }
          }
        }
        FUN_1e5dce6e650(param_1,4,(longlong)pbVar16 - param_1[0xe]);
        return 0;
      }
    }
    else if (cVar2 == '%') {
      pbVar18 = (byte *)(lVar3 + 2);
      param_1[0x10] = (longlong)pbVar18;
      if (pbVar4 == pbVar18) {
        local_38 = (char *******)0x0;
        uStack_30 = 0;
        ppppppcVar12 = (char ******)FUN_1e5dcc108e0(0x80);
        local_28 = 0x75;
        uStack_20 = 0x7f;
        *ppppppcVar12 = (char *****)0x6574636172616843;
        ppppppcVar12[1] = (char *****)0x207373616c632072;
        ppppppcVar12[2] = (char *****)0x746172616c636564;
        ppppppcVar12[3] = (char *****)0x72617473206e6f69;
        ppppppcVar12[4] = (char *****)0x74697720676e6974;
        ppppppcVar12[5] = (char *****)0x6d726574205b2068;
        ppppppcVar12[6] = (char *****)0x7020646574616e69;
        ppppppcVar12[7] = (char *****)0x65727574616d6572;
        ppppppcVar12[8] = (char *****)0x746965202d20796c;
        ppppppcVar12[9] = (char *****)0x5d206f6e20726568;
        *(undefined4 *)(ppppppcVar12 + 10) = 0x73617720;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x54)," fou",4);
        *(undefined4 *)(ppppppcVar12 + 0xb) = 0x6f20646e;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x5c),"r th",4);
        ppppppcVar12[0xc] = (char *****)0x6168207465732065;
        ppppppcVar12[0xd] = (char *****)0x6e6f63206f6e2064;
        *(undefined4 *)(ppppppcVar12 + 0xe) = 0x746e6574;
        *(char *)((longlong)ppppppcVar12 + 0x74) = '.';
        *(char *)((longlong)ppppppcVar12 + 0x75) = '\0';
        lVar3 = param_1[0x10];
        lVar5 = param_1[0xe];
        local_58 = (char *)0x0;
        uStack_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = (char *******)ppppppcVar12;
        local_58 = (char *)FUN_1e5dcc108e0(0x80);
        local_48 = 0x75;
        local_40 = 0x7f;
        pppppcVar10 = ppppppcVar12[1];
        *(char ******)local_58 = *ppppppcVar12;
        *(char ******)(local_58 + 8) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[3];
        *(char ******)(local_58 + 0x10) = ppppppcVar12[2];
        *(char ******)(local_58 + 0x18) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[5];
        *(char ******)(local_58 + 0x20) = ppppppcVar12[4];
        *(char ******)(local_58 + 0x28) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[7];
        *(char ******)(local_58 + 0x30) = ppppppcVar12[6];
        *(char ******)(local_58 + 0x38) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[9];
        *(char ******)(local_58 + 0x40) = ppppppcVar12[8];
        *(char ******)(local_58 + 0x48) = pppppcVar10;
        uVar7 = *(undefined4 *)((longlong)ppppppcVar12 + 0x54);
        uVar8 = *(undefined4 *)(ppppppcVar12 + 0xb);
        uVar9 = *(undefined4 *)((longlong)ppppppcVar12 + 0x5c);
        *(undefined4 *)(local_58 + 0x50) = *(undefined4 *)(ppppppcVar12 + 10);
        *(undefined4 *)(local_58 + 0x54) = uVar7;
        *(undefined4 *)(local_58 + 0x58) = uVar8;
        *(undefined4 *)(local_58 + 0x5c) = uVar9;
        pppppcVar10 = ppppppcVar12[0xd];
        *(char ******)(local_58 + 0x60) = ppppppcVar12[0xc];
        *(char ******)(local_58 + 0x68) = pppppcVar10;
        *(undefined4 *)(local_58 + 0x70) = *(undefined4 *)(ppppppcVar12 + 0xe);
        *(undefined2 *)(local_58 + 0x74) = *(undefined2 *)((longlong)ppppppcVar12 + 0x74);
        FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_58,lVar3 - lVar5);
        thunk_FUN_1e5dcd2e250(ppppppcVar12,0x80);
        return 0;
      }
      pbVar16 = (byte *)(lVar3 + 3);
      param_1[0x10] = (longlong)pbVar16;
      if (pbVar4 == pbVar16) {
        local_38 = (char *******)0x0;
        uStack_30 = 0;
        ppppppcVar12 = (char ******)FUN_1e5dcc108e0(0x80);
        local_28 = 0x75;
        uStack_20 = 0x7f;
        *ppppppcVar12 = (char *****)0x6574636172616843;
        ppppppcVar12[1] = (char *****)0x207373616c632072;
        ppppppcVar12[2] = (char *****)0x746172616c636564;
        ppppppcVar12[3] = (char *****)0x72617473206e6f69;
        ppppppcVar12[4] = (char *****)0x74697720676e6974;
        ppppppcVar12[5] = (char *****)0x6d726574205b2068;
        ppppppcVar12[6] = (char *****)0x7020646574616e69;
        ppppppcVar12[7] = (char *****)0x65727574616d6572;
        ppppppcVar12[8] = (char *****)0x746965202d20796c;
        ppppppcVar12[9] = (char *****)0x5d206f6e20726568;
        *(undefined4 *)(ppppppcVar12 + 10) = 0x73617720;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x54)," fou",4);
        *(undefined4 *)(ppppppcVar12 + 0xb) = 0x6f20646e;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x5c),"r th",4);
        ppppppcVar12[0xc] = (char *****)0x6168207465732065;
        ppppppcVar12[0xd] = (char *****)0x6e6f63206f6e2064;
        *(undefined4 *)(ppppppcVar12 + 0xe) = 0x746e6574;
        *(char *)((longlong)ppppppcVar12 + 0x74) = '.';
        *(char *)((longlong)ppppppcVar12 + 0x75) = '\0';
        lVar3 = param_1[0x10];
        lVar5 = param_1[0xe];
        local_58 = (char *)0x0;
        uStack_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = (char *******)ppppppcVar12;
        local_58 = (char *)FUN_1e5dcc108e0(0x80);
        local_48 = 0x75;
        local_40 = 0x7f;
        pppppcVar10 = ppppppcVar12[1];
        *(char ******)local_58 = *ppppppcVar12;
        *(char ******)(local_58 + 8) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[3];
        *(char ******)(local_58 + 0x10) = ppppppcVar12[2];
        *(char ******)(local_58 + 0x18) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[5];
        *(char ******)(local_58 + 0x20) = ppppppcVar12[4];
        *(char ******)(local_58 + 0x28) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[7];
        *(char ******)(local_58 + 0x30) = ppppppcVar12[6];
        *(char ******)(local_58 + 0x38) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[9];
        *(char ******)(local_58 + 0x40) = ppppppcVar12[8];
        *(char ******)(local_58 + 0x48) = pppppcVar10;
        uVar7 = *(undefined4 *)((longlong)ppppppcVar12 + 0x54);
        uVar8 = *(undefined4 *)(ppppppcVar12 + 0xb);
        uVar9 = *(undefined4 *)((longlong)ppppppcVar12 + 0x5c);
        *(undefined4 *)(local_58 + 0x50) = *(undefined4 *)(ppppppcVar12 + 10);
        *(undefined4 *)(local_58 + 0x54) = uVar7;
        *(undefined4 *)(local_58 + 0x58) = uVar8;
        *(undefined4 *)(local_58 + 0x5c) = uVar9;
        pppppcVar10 = ppppppcVar12[0xd];
        *(char ******)(local_58 + 0x60) = ppppppcVar12[0xc];
        *(char ******)(local_58 + 0x68) = pppppcVar10;
        *(undefined4 *)(local_58 + 0x70) = *(undefined4 *)(ppppppcVar12 + 0xe);
        *(undefined2 *)(local_58 + 0x74) = *(undefined2 *)((longlong)ppppppcVar12 + 0x74);
        FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_58,lVar3 - lVar5);
        thunk_FUN_1e5dcd2e250(ppppppcVar12,0x80);
        return 0;
      }
      do {
        if (*(char *)((ulonglong)*pbVar16 + 4 + *plVar6) == '%') break;
        pbVar16 = pbVar16 + 1;
        param_1[0x10] = (longlong)pbVar16;
      } while (pbVar16 != pbVar4);
      if (pbVar4 == pbVar16) {
        local_38 = (char *******)0x0;
        uStack_30 = 0;
        ppppppcVar12 = (char ******)FUN_1e5dcc108e0(0x80);
        local_28 = 0x75;
        uStack_20 = 0x7f;
        *ppppppcVar12 = (char *****)0x6574636172616843;
        ppppppcVar12[1] = (char *****)0x207373616c632072;
        ppppppcVar12[2] = (char *****)0x746172616c636564;
        ppppppcVar12[3] = (char *****)0x72617473206e6f69;
        ppppppcVar12[4] = (char *****)0x74697720676e6974;
        ppppppcVar12[5] = (char *****)0x6d726574205b2068;
        ppppppcVar12[6] = (char *****)0x7020646574616e69;
        ppppppcVar12[7] = (char *****)0x65727574616d6572;
        ppppppcVar12[8] = (char *****)0x746965202d20796c;
        ppppppcVar12[9] = (char *****)0x5d206f6e20726568;
        *(undefined4 *)(ppppppcVar12 + 10) = 0x73617720;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x54)," fou",4);
        *(undefined4 *)(ppppppcVar12 + 0xb) = 0x6f20646e;
        builtin_strncpy((char *)((longlong)ppppppcVar12 + 0x5c),"r th",4);
        ppppppcVar12[0xc] = (char *****)0x6168207465732065;
        ppppppcVar12[0xd] = (char *****)0x6e6f63206f6e2064;
        *(undefined4 *)(ppppppcVar12 + 0xe) = 0x746e6574;
        *(char *)((longlong)ppppppcVar12 + 0x74) = '.';
        *(char *)((longlong)ppppppcVar12 + 0x75) = '\0';
        lVar3 = param_1[0x10];
        lVar5 = param_1[0xe];
        local_58 = (char *)0x0;
        uStack_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = (char *******)ppppppcVar12;
        local_58 = (char *)FUN_1e5dcc108e0(0x80);
        local_48 = 0x75;
        local_40 = 0x7f;
        pppppcVar10 = ppppppcVar12[1];
        *(char ******)local_58 = *ppppppcVar12;
        *(char ******)(local_58 + 8) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[3];
        *(char ******)(local_58 + 0x10) = ppppppcVar12[2];
        *(char ******)(local_58 + 0x18) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[5];
        *(char ******)(local_58 + 0x20) = ppppppcVar12[4];
        *(char ******)(local_58 + 0x28) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[7];
        *(char ******)(local_58 + 0x30) = ppppppcVar12[6];
        *(char ******)(local_58 + 0x38) = pppppcVar10;
        pppppcVar10 = ppppppcVar12[9];
        *(char ******)(local_58 + 0x40) = ppppppcVar12[8];
        *(char ******)(local_58 + 0x48) = pppppcVar10;
        uVar7 = *(undefined4 *)((longlong)ppppppcVar12 + 0x54);
        uVar8 = *(undefined4 *)(ppppppcVar12 + 0xb);
        uVar9 = *(undefined4 *)((longlong)ppppppcVar12 + 0x5c);
        *(undefined4 *)(local_58 + 0x50) = *(undefined4 *)(ppppppcVar12 + 10);
        *(undefined4 *)(local_58 + 0x54) = uVar7;
        *(undefined4 *)(local_58 + 0x58) = uVar8;
        *(undefined4 *)(local_58 + 0x5c) = uVar9;
        pppppcVar10 = ppppppcVar12[0xd];
        *(char ******)(local_58 + 0x60) = ppppppcVar12[0xc];
        *(char ******)(local_58 + 0x68) = pppppcVar10;
        *(undefined4 *)(local_58 + 0x70) = *(undefined4 *)(ppppppcVar12 + 0xe);
        *(undefined2 *)(local_58 + 0x74) = *(undefined2 *)((longlong)ppppppcVar12 + 0x74);
        FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,&local_58,lVar3 - lVar5);
        thunk_FUN_1e5dcd2e250(ppppppcVar12,0x80);
        return 0;
      }
      pbVar17 = pbVar16 + 1;
      param_1[0x10] = (longlong)pbVar17;
      if ((pbVar4 != pbVar17) && (*(char *)((ulonglong)*pbVar17 + 4 + *plVar6) == '\n')) {
        FUN_1e5dce7ac50(*plVar6,&local_38,pbVar18,pbVar16);
        if (local_28 - 1 < 2) {
          pppppppcVar13 = (char *******)&local_38;
          if (0xf < uStack_20) {
            pppppppcVar13 = local_38;
          }
          local_res8 = *(undefined1 *)pppppppcVar13;
          if (local_28 < 2) {
            local_res9 = '\0';
          }
          else {
            pppppppcVar13 = (char *******)&local_38;
            if (0xf < uStack_20) {
              pppppppcVar13 = local_38;
            }
            local_res9 = *(char *)((longlong)pppppppcVar13 + 1);
          }
          FUN_1e5dce7b0d0(param_2 + 0x38,&local_58,&local_res8);
          if (local_res9 != '\0') {
            *(undefined1 *)(param_2 + 0x29) = 1;
            FUN_1e5dce7b0d0(param_2,&local_58,&local_res8);
            if (local_res9 != '\0') {
              *(undefined1 *)(param_2 + 0x29) = 1;
            }
            *(undefined1 *)(param_2 + 0x34) = 0;
          }
          *(undefined1 *)(param_2 + 0x34) = 0;
          param_1[0x10] = param_1[0x10] + 1;
          FUN_1e5dcc10ce0(&local_38);
          return 1;
        }
        FUN_1e5dce6e650(param_1,3,(longlong)pbVar18 - param_1[0xe]);
        FUN_1e5dcc10ce0(&local_38);
        return 0;
      }
      local_38 = (char *******)0x0;
      uStack_30 = 0;
      local_38 = (char *******)FUN_1e5dcc108e0(0x80);
      local_28 = 0x75;
      uStack_20 = 0x7f;
      *local_38 = (char ******)0x6574636172616843;
      local_38[1] = (char ******)0x207373616c632072;
      local_38[2] = (char ******)0x746172616c636564;
      local_38[3] = (char ******)0x72617473206e6f69;
      local_38[4] = (char ******)0x74697720676e6974;
      local_38[5] = (char ******)0x6d726574205b2068;
      local_38[6] = (char ******)0x7020646574616e69;
      local_38[7] = (char ******)0x65727574616d6572;
      local_38[8] = (char ******)0x746965202d20796c;
      local_38[9] = (char ******)0x5d206f6e20726568;
      *(undefined4 *)(local_38 + 10) = 0x73617720;
      builtin_strncpy((char *)((longlong)local_38 + 0x54)," fou",4);
      *(undefined4 *)(local_38 + 0xb) = 0x6f20646e;
      builtin_strncpy((char *)((longlong)local_38 + 0x5c),"r th",4);
      local_38[0xc] = (char ******)0x6168207465732065;
      local_38[0xd] = (char ******)0x6e6f63206f6e2064;
      *(undefined4 *)(local_38 + 0xe) = 0x746e6574;
      *(char *)((longlong)local_38 + 0x74) = '.';
      *(char *)((longlong)local_38 + 0x75) = '\0';
      lVar3 = param_1[0x10];
      lVar5 = param_1[0xe];
      uVar14 = FUN_1e5dcc0f400(&local_58,&local_38);
      FUN_1e5dce6ff70(param_1,7,lVar3 - lVar5,uVar14,lVar3 - lVar5);
      FUN_1e5dcc10ce0(&local_38);
      return 0;
    }
  }
  param_1[0x10] = lVar3;
  FUN_1e5dce74660(param_1,param_2);
  return 1;
}

