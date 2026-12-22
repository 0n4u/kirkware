/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1de30
 * RVA: 0x31DE30
 * Ghidra symbol: FUN_1e5dcf1de30
 * Signature: undefined FUN_1e5dcf1de30(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1e5dcf1de30(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  char *******pppppppcVar4;
  undefined8 uVar5;
  char *******pppppppcVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  char *******local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  char *******local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong uStack_50;
  
  lVar7 = 0;
  if ((DAT_1e5dd3ea60c == '\0') &&
     (lVar2 = (**(code **)(*DAT_1e5dd3ea8c0 + 0x30))(DAT_1e5dd3ea8c0,0), lVar2 != 0)) {
    uStack_a8 = 0;
    local_a0 = 6;
    uStack_98 = 0xf;
    local_b0 = (char *******)0x746e65696c63;
    FUN_1e5dcc573d0(*(undefined8 *)(lVar2 + 8),&local_b0,1);
    DAT_1e5dd3ea60c = '\x01';
    plVar3 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))();
    if (plVar3 != (longlong *)0x0) {
      lVar2 = (**(code **)(*plVar3 + 8))(plVar3);
      local_68 = (char *******)0x0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (*(char *)(lVar2 + lVar9) != '\0');
      FUN_1e5dcc0ca90(&local_68,lVar2);
      pppppppcVar6 = (char *******)&local_68;
      if (0xf < uStack_50) {
        pppppppcVar6 = local_68;
      }
      pppppppcVar6 = (char *******)((longlong)pppppppcVar6 + local_58);
      pppppppcVar4 = (char *******)&local_68;
      lVar2 = local_58;
      if (0xf < uStack_50) {
        pppppppcVar4 = local_68;
      }
      for (; local_58 = lVar2, pppppppcVar4 != pppppppcVar6;
          pppppppcVar4 = (char *******)((longlong)pppppppcVar4 + 1)) {
        if (*(char *)pppppppcVar4 == ':') {
          *(char *)pppppppcVar4 = '_';
        }
        lVar2 = local_58;
      }
      if (0x7fffffffffffffffU - lVar2 < 0x23) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppppcVar6 = (char *******)&local_68;
      if (0xf < uStack_50) {
        pppppppcVar6 = local_68;
      }
      local_b0 = (char *******)0x0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      uVar1 = lVar2 + 0x23;
      uVar8 = 0xf;
      pppppppcVar4 = (char *******)&local_b0;
      if (0xf < uVar1) {
        uVar8 = uVar1 | 0xf;
        if (uVar8 < 0x8000000000000000) {
          if (uVar8 < 0x16) {
            uVar8 = 0x16;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
        pppppppcVar4 = (char *******)FUN_1e5dcc108e0(uVar8 + 1);
        local_b0 = pppppppcVar4;
      }
      local_a0 = uVar1;
      uStack_98 = uVar8;
      *pppppppcVar4 = (char ******)0x65726365732f3a43;
      pppppppcVar4[1] = (char ******)0x6563697672657374;
      *(undefined4 *)(pppppppcVar4 + 2) = 0x61756c2f;
      builtin_strncpy((char *)((longlong)pppppppcVar4 + 0x14),"s/au",4);
      *(undefined4 *)(pppppppcVar4 + 3) = 0x75726f74;
      builtin_strncpy((char *)((longlong)pppppppcVar4 + 0x1c),"n/me",4);
      *(undefined2 *)(pppppppcVar4 + 4) = 0x756e;
      *(char *)((longlong)pppppppcVar4 + 0x22) = '/';
      FUN_1e5dd16b4d0((char *)((longlong)pppppppcVar4 + 0x23),pppppppcVar6,lVar2);
      *(char *)((longlong)pppppppcVar4 + uVar1) = '\0';
      uStack_80 = 0;
      local_78 = 4;
      local_70 = 0xf;
      local_88 = 0x756e656d;
      FUN_1e5dcf1cd70(&local_88,&local_b0);
      local_b0 = (char *******)0x0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_b0 = (char *******)FUN_1e5dcc108e0(0x20);
      local_a0 = 0x1e;
      uStack_98 = 0x1f;
      *local_b0 = (char ******)0x65726365732f3a43;
      local_b0[1] = (char ******)0x6563697672657374;
      local_b0[2] = (char ******)0x75612f7361756c2f;
      *(undefined4 *)(local_b0 + 3) = 0x75726f74;
      ((char *)((longlong)local_b0 + 0x1c))[0] = 'n';
      ((char *)((longlong)local_b0 + 0x1c))[1] = '/';
      *(char *)((longlong)local_b0 + 0x1e) = '\0';
      uStack_80 = 0;
      local_78 = 6;
      local_70 = 0xf;
      local_88 = 0x746e65696c63;
      FUN_1e5dcf1cd70(&local_88,&local_b0);
      local_b0 = (char *******)0x0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      local_b0 = (char *******)FUN_1e5dcc108e0(0x30);
      local_a0 = 0x24;
      uStack_98 = 0x2f;
      *local_b0 = (char ******)0x65726365732f3a43;
      local_b0[1] = (char ******)0x6563697672657374;
      *(undefined4 *)(local_b0 + 2) = 0x61756c2f;
      builtin_strncpy((char *)((longlong)local_b0 + 0x14),"s/au",4);
      *(undefined4 *)(local_b0 + 3) = 0x75726f74;
      builtin_strncpy((char *)((longlong)local_b0 + 0x1c),"n/cl",4);
      *(undefined4 *)(local_b0 + 4) = 0x746e6569;
      *(char *)((longlong)local_b0 + 0x24) = '\0';
      uStack_80 = 0;
      local_78 = 6;
      local_70 = 0xf;
      local_88 = 0x746e65696c63;
      FUN_1e5dcf1cd70(&local_88,&local_b0);
      if (0x7fffffffffffffffU - local_58 < 0x25) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppppcVar6 = (char *******)&local_68;
      if (0xf < uStack_50) {
        pppppppcVar6 = local_68;
      }
      local_b0 = (char *******)0x0;
      uStack_a8 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      uVar1 = local_58 + 0x25;
      uVar8 = 0xf;
      pppppppcVar4 = (char *******)&local_b0;
      if (0xf < uVar1) {
        uVar8 = uVar1 | 0xf;
        if (uVar8 < 0x8000000000000000) {
          if (uVar8 < 0x16) {
            uVar8 = 0x16;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
        pppppppcVar4 = (char *******)FUN_1e5dcc108e0(uVar8 + 1);
        local_b0 = pppppppcVar4;
      }
      local_a0 = uVar1;
      uStack_98 = uVar8;
      *pppppppcVar4 = (char ******)0x65726365732f3a43;
      pppppppcVar4[1] = (char ******)0x6563697672657374;
      *(undefined4 *)(pppppppcVar4 + 2) = 0x61756c2f;
      builtin_strncpy((char *)((longlong)pppppppcVar4 + 0x14),"s/au",4);
      *(undefined4 *)(pppppppcVar4 + 3) = 0x75726f74;
      builtin_strncpy((char *)((longlong)pppppppcVar4 + 0x1c),"n/cl",4);
      *(undefined4 *)(pppppppcVar4 + 4) = 0x746e6569;
      *(char *)((longlong)pppppppcVar4 + 0x24) = '/';
      FUN_1e5dd16b4d0((char *)((longlong)pppppppcVar4 + 0x25),pppppppcVar6);
      *(char *)((longlong)pppppppcVar4 + uVar1) = '\0';
      uStack_80 = 0;
      local_78 = 6;
      local_70 = 0xf;
      local_88 = 0x746e65696c63;
      FUN_1e5dcf1cd70(&local_88,&local_b0);
      if (0xf < uStack_50) {
        if ((0xfff < uStack_50 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_58 = 0;
      uStack_50 = 0xf;
      local_68 = (char *******)((ulonglong)local_68 & 0xffffffffffffff00);
    }
  }
  if (DAT_1e5dd3ea5af != '\0') {
    if (DAT_1e5dd3ea656 != '\0') {
      return 1;
    }
    do {
      lVar2 = lVar7 + 1;
      if (*(char *)(param_2 + lVar7) != "Startup"[lVar7]) goto LAB_1e5dcf1e3eb;
      lVar7 = lVar2;
    } while (lVar2 != 8);
    DAT_1e5dd3ea656 = '\x01';
  }
LAB_1e5dcf1e3eb:
  uVar5 = (*DAT_1e5dd423868)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar5;
}

