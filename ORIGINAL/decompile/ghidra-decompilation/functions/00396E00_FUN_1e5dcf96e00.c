/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf96e00
 * RVA: 0x396E00
 * Ghidra symbol: FUN_1e5dcf96e00
 * Signature: undefined FUN_1e5dcf96e00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dcf96e00(undefined8 param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined2 extraout_var;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar18;
  short sVar19;
  undefined1 auStack_7e8 [32];
  undefined8 local_7c8;
  longlong local_7c0;
  undefined1 local_7b8;
  undefined4 local_7b0;
  code *local_7a8;
  undefined1 local_798 [8];
  undefined4 *local_790;
  undefined4 local_788;
  undefined4 local_784;
  undefined1 local_778 [8];
  longlong local_770;
  uint local_738;
  undefined1 local_71c;
  undefined1 local_71a;
  undefined4 local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_7e8;
  *param_2 = 1;
  lVar13 = FUN_1e5dcf7cfc0(*(undefined8 *)(param_2 + 0x24),"postscript-cmaps",1);
  *(longlong *)(param_2 + 0xa6) = lVar13;
  lVar14 = FUN_1e5dcf75c00(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"psaux");
  *(longlong *)(param_2 + 0xa8) = lVar14;
  if (lVar14 == 0) {
    uVar9 = 0xb;
  }
  else {
    uVar15 = FUN_1e5dcf75c00(*(undefined8 *)(*(longlong *)(param_2 + 0x24) + 8),"pshinter");
    *(undefined8 *)(param_2 + 0xc0) = uVar15;
    uVar9 = FUN_1e5dcf9b730(param_2);
    if ((uVar9 == 0) && (-1 < param_3)) {
      if ((short)param_3 == 0) {
        param_2[4] = param_2[0x90];
        uVar9 = param_2[2];
        uVar10 = uVar9 | 0xa11;
        param_2[2] = uVar10;
        param_2[1] = 0;
        if (*(char *)(param_2 + 0x41) != '\0') {
          uVar10 = uVar9 | 0xa15;
          param_2[2] = uVar10;
        }
        lVar4 = *(longlong *)(param_2 + 0xb8);
        if (lVar4 != 0) {
          param_2[2] = uVar10 | 0x100;
        }
        pcVar17 = *(char **)(param_2 + 0x3c);
        *(char **)(param_2 + 6) = pcVar17;
        *(undefined8 *)(param_2 + 8) = 0;
        if (pcVar17 == (char *)0x0) {
          if (*(longlong *)(param_2 + 0x76) != 0) {
            *(longlong *)(param_2 + 6) = *(longlong *)(param_2 + 0x76);
          }
        }
        else {
          pcVar16 = *(char **)(param_2 + 0x3a);
          if (pcVar16 != (char *)0x0) {
            cVar1 = *pcVar16;
            while (cVar1 != '\0') {
              cVar2 = *pcVar17;
              if (cVar1 == cVar2) {
                pcVar17 = pcVar17 + 1;
LAB_1e5dcf96f5c:
                pcVar16 = pcVar16 + 1;
              }
              else {
                if ((cVar1 == ' ') || (cVar1 == '-')) goto LAB_1e5dcf96f5c;
                if ((cVar2 != ' ') && (cVar2 != '-')) {
                  if (cVar2 == '\0') {
                    *(char **)(param_2 + 8) = pcVar16;
                  }
                  goto LAB_1e5dcf96fa2;
                }
                pcVar17 = pcVar17 + 1;
              }
              cVar1 = *pcVar16;
            }
            *(char **)(param_2 + 8) = "Regular";
          }
        }
LAB_1e5dcf96fa2:
        if (*(longlong *)(param_2 + 8) == 0) {
          pcVar17 = "Regular";
          if (*(char **)(param_2 + 0x3e) != (char *)0x0) {
            pcVar17 = *(char **)(param_2 + 0x3e);
          }
          *(char **)(param_2 + 8) = pcVar17;
        }
        param_2[3] = 0;
        iVar12 = param_2[0x40];
        if (iVar12 != 0) {
          param_2[3] = 1;
        }
        pcVar17 = *(char **)(param_2 + 0x3e);
        if ((pcVar17 != (char *)0x0) &&
           ((iVar11 = strcmp(pcVar17,"Bold"), iVar11 == 0 ||
            (iVar11 = strcmp(pcVar17,"Black"), iVar11 == 0)))) {
          param_2[3] = iVar12 != 0 | 2;
        }
        param_2[10] = 0;
        *(undefined8 *)(param_2 + 0xc) = 0;
        param_2[0x16] = (int)*(short *)((longlong)param_2 + 0x27e);
        sVar3 = *(short *)((longlong)param_2 + 0x282);
        uVar8 = *(ushort *)(param_2 + 0x1a);
        param_2[0x17] = (int)sVar3;
        param_2[0x18] = param_2[0xa1] + 0xffff >> 0x10;
        param_2[0x19] = param_2[0xa2] + 0xffff >> 0x10;
        if (uVar8 == 0) {
          uVar8 = 1000;
          *(undefined2 *)(param_2 + 0x1a) = 1000;
        }
        sVar19 = (short)((uint)(param_2[0xa2] + 0xffff) >> 0x10);
        *(short *)((longlong)param_2 + 0x6a) = sVar19;
        *(short *)(param_2 + 0x1b) = sVar3;
        sVar7 = (short)((((uint)uVar8 + (uint)uVar8 * 2) * 4) / 10);
        *(short *)((longlong)param_2 + 0x6e) = sVar7;
        if ((int)sVar7 < (int)sVar19 - (int)sVar3) {
          *(short *)((longlong)param_2 + 0x6e) = sVar19 - sVar3;
        }
        *(short *)(param_2 + 0x1c) = (short)((uint)(param_2[0xa1] + 0xffff) >> 0x10);
        lVar5 = *(longlong *)(param_2 + 0xa8);
        local_7a8 = FUN_1e5dcf9bcf0;
        local_7c8 = *(undefined8 *)(param_2 + 0x92);
        local_7b0 = 0;
        local_7b8 = 0;
        local_7c0 = lVar4;
        iVar12 = (*(code *)**(undefined8 **)(lVar5 + 0x18))(local_778,param_2,0,0);
        uVar9 = 0;
        if (iVar12 == 0) {
          local_71c = 0;
          local_104 = param_2[0x88];
          local_100 = *(undefined8 *)(param_2 + 0x8a);
          local_f8 = *(undefined8 *)(param_2 + 0x8c);
          local_f0 = *(undefined8 *)(param_2 + 0x8e);
          local_58 = *(undefined8 *)(param_2 + 0xbe);
          local_50 = param_2[0xbc];
          local_71a = 1;
          uVar10 = uVar9;
          uVar18 = uVar9;
          if (0 < (int)param_2[0x90]) {
            do {
              local_798[0] = 0;
              iVar12 = FUN_1e5dcf9bd50(local_778,uVar18,&local_790,local_798);
              if ((iVar12 == 0) &&
                 (plVar6 = *(longlong **)(*(longlong *)(local_770 + 0xd0) + 0x50),
                 plVar6 != (longlong *)0x0)) {
                (**(code **)(*plVar6 + 8))(plVar6[1],&local_790);
              }
              if ((uVar18 == 0) || ((int)uVar10 < (int)local_738)) {
                uVar10 = local_738;
              }
              uVar18 = uVar18 + 1;
            } while ((int)uVar18 < (int)param_2[0x90]);
          }
          (**(code **)(*(longlong *)(lVar5 + 0x18) + 8))(local_778);
          FUN_1e5dcf79a50(uVar10);
          *(undefined2 *)(param_2 + 0x1c) = extraout_var;
        }
        *(undefined2 *)((longlong)param_2 + 0x72) = *(undefined2 *)((longlong)param_2 + 0x6e);
        *(undefined2 *)(param_2 + 0x1d) = *(undefined2 *)((longlong)param_2 + 0x106);
        *(undefined2 *)((longlong)param_2 + 0x76) = *(undefined2 *)(param_2 + 0x42);
        if (lVar13 != 0) {
          plVar6 = *(longlong **)(lVar14 + 0x40);
          local_784 = 0x10003;
          local_788 = 0x756e6963;
          local_790 = param_2;
          uVar9 = FUN_1e5dcf75220(plVar6[3],0,&local_790,0);
          if (((uVar9 == 0) || ((uVar9 & 0xff) == 0xa3)) || ((uVar9 & 0xff) == 7)) {
            iVar12 = param_2[0x78];
            uVar9 = 0;
            if (iVar12 == 1) {
              local_788 = 0x41444243;
              local_784 = 0x20007;
              lVar13 = plVar6[2];
            }
            else if (iVar12 == 2) {
              local_788 = 0x41444f42;
              local_784 = 7;
              lVar13 = *plVar6;
            }
            else if (iVar12 == 3) {
              local_788 = 0x6c617431;
              local_784 = 0x30007;
              lVar13 = plVar6[3];
            }
            else {
              if (iVar12 != 4) {
                return 0;
              }
              local_788 = 0x41444245;
              local_784 = 0x10007;
              lVar13 = plVar6[1];
            }
            if (lVar13 != 0) {
              uVar9 = FUN_1e5dcf75220(lVar13,0,&local_790,0);
            }
          }
        }
      }
      else {
        uVar9 = 6;
      }
    }
  }
  return uVar9;
}

