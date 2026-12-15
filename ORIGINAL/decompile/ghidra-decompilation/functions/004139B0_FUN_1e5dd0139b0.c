/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0139b0
 * RVA: 0x4139B0
 * Ghidra symbol: FUN_1e5dd0139b0
 * Signature: undefined FUN_1e5dd0139b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0139b0(longlong param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *pcVar8;
  ulonglong uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  char *pcVar13;
  undefined1 auStack_1e8 [32];
  uint local_1c8;
  char *local_1c0;
  char *local_1b8;
  undefined1 local_1a8;
  char local_1a7;
  longlong *local_1a0;
  char *local_198;
  char *local_190;
  undefined1 local_188 [64];
  undefined1 local_148 [272];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1e8;
  plVar12 = *(longlong **)(param_1 + 0x11d0);
  *(undefined1 *)(param_1 + 0x1368) = 0;
  do {
    if (plVar12 == (longlong *)0x0) {
      *(undefined8 *)(param_1 + 0x11d0) = 0;
      return 0;
    }
    pcVar13 = (char *)*plVar12;
    if (pcVar13 != (char *)0x0) {
      local_1a7 = *pcVar13;
      local_1a0 = plVar12;
      if (local_1a7 == '-') {
        uVar2 = 0;
        uVar7 = 0;
        lVar4 = FUN_1e5dd0bdd7c(pcVar13 + 1,0x3a);
        if (lVar4 == 0) {
LAB_1e5dd013a72:
          lVar6 = *plVar12;
          if (lVar4 != 0) {
            if (uVar7 == 0) {
              uVar7 = 0xffffffffffffffff;
              do {
                uVar7 = uVar7 + 1;
              } while (*(char *)(lVar6 + 1 + uVar7) != '\0');
            }
            if (0xff < uVar7) {
              uVar7 = 0xff;
            }
            FUN_1e5dcfe82d0(local_148,lVar6 + 1,uVar7);
            iVar3 = FUN_1e5dcfe9aa0(local_148 + uVar7,7,&DAT_1e5dd1b6b74,uVar2);
            if (*(longlong *)(param_1 + 0xf8) != 0) {
              FUN_1e5dcff7940(param_1,3,2);
            }
            FUN_1e5dd036280(*(undefined8 *)(param_1 + 0xd8),local_148,(longlong)iVar3 + 1 + uVar7);
            if (*(longlong *)(param_1 + 0xf8) != 0) {
              FUN_1e5dcff7980(param_1,3);
            }
            goto LAB_1e5dd013dea;
          }
        }
        else {
          lVar6 = lVar4 - *plVar12;
          lVar4 = lVar4 + 1;
          uVar2 = FUN_1e5dd0c6c00(lVar4,0,10);
          uVar7 = lVar6 - 1;
          if ((uVar7 != 0) && (uVar2 < 0x10000)) goto LAB_1e5dd013a72;
          lVar6 = *plVar12;
        }
        FUN_1e5dcfe9190(param_1,"Bad syntax CURLOPT_RESOLVE removal entry \'%s\'",lVar6);
      }
      else {
        lVar4 = 0;
        local_1a8 = local_1a7 != '+';
        if (!(bool)local_1a8) {
          pcVar13 = pcVar13 + 1;
        }
        lVar5 = FUN_1e5dd0bdd7c(pcVar13,0x3a);
        lVar6 = lVar4;
        if (lVar5 == 0) {
LAB_1e5dd013e4f:
          FUN_1e5dcfe90a0(param_1,"Couldn\'t parse CURLOPT_RESOLVE entry \'%s\'",*local_1a0);
          FUN_1e5dd0317d0(lVar6);
          return 0x31;
        }
        uVar7 = lVar5 - (longlong)pcVar13;
        uVar2 = FUN_1e5dd0c6c00((char *)(lVar5 + 1),&local_198,10);
        if (((0xffff < uVar2) || (local_198 == (char *)(lVar5 + 1))) ||
           (lVar6 = 0, *local_198 != ':')) goto LAB_1e5dd013e4f;
        local_190 = local_198 + 1;
        lVar5 = 0;
        lVar6 = lVar4;
        do {
          pcVar1 = local_198;
          pcVar10 = local_198 + 1;
          local_198 = (char *)FUN_1e5dd0bdd7c(pcVar10,0x2c);
          if (local_198 == (char *)0x0) {
            lVar4 = -1;
            do {
              lVar4 = lVar4 + 1;
            } while (pcVar10[lVar4] != '\0');
            local_198 = pcVar10 + lVar4;
          }
          pcVar8 = local_198;
          if (*pcVar10 == '[') {
            if ((local_198 == pcVar10) || (pcVar8 = local_198 + -1, *pcVar8 != ']'))
            goto LAB_1e5dd013e4f;
            pcVar10 = pcVar1 + 2;
          }
          uVar9 = (longlong)pcVar8 - (longlong)pcVar10;
          lVar4 = lVar5;
          lVar11 = lVar6;
          if (uVar9 != 0) {
            if (0x3f < uVar9) goto LAB_1e5dd013e4f;
            FUN_1e5dd16b4d0(local_188,pcVar10,uVar9);
            local_188[uVar9] = 0;
            lVar4 = FUN_1e5dd031ab0(local_188,uVar2);
            if (lVar4 == 0) {
              FUN_1e5dcfe9190(param_1,"Resolve address \'%s\' found illegal",local_188);
              goto LAB_1e5dd013e4f;
            }
            lVar11 = lVar4;
            if (lVar5 != 0) {
              *(longlong *)(lVar5 + 0x28) = lVar4;
              lVar11 = lVar6;
            }
          }
          lVar5 = lVar4;
          lVar6 = lVar11;
        } while (*local_198 != '\0');
        if (lVar11 == 0) goto LAB_1e5dd013e4f;
        uVar9 = uVar7;
        if (uVar7 == 0) {
          uVar9 = 0xffffffffffffffff;
          do {
            uVar9 = uVar9 + 1;
          } while (pcVar13[uVar9] != '\0');
        }
        if (0xff < uVar9) {
          uVar9 = 0xff;
        }
        FUN_1e5dcfe82d0(local_148,pcVar13,uVar9);
        iVar3 = FUN_1e5dcfe9aa0(local_148 + uVar9,7,&DAT_1e5dd1b6b74,uVar2);
        if (*(longlong *)(param_1 + 0xf8) != 0) {
          FUN_1e5dcff7940(param_1,3,2);
        }
        lVar4 = FUN_1e5dd0364a0(*(undefined8 *)(param_1 + 0xd8),local_148,
                                uVar9 + 1 + (longlong)iVar3);
        if (lVar4 != 0) {
          local_1c8 = uVar2;
          FUN_1e5dcfe9190(param_1,"RESOLVE %.*s:%d - old addresses discarded",uVar7 & 0xffffffff,
                          pcVar13);
          FUN_1e5dd036280(*(undefined8 *)(param_1 + 0xd8),local_148,uVar9 + 1 + (longlong)iVar3);
        }
        local_1c0 = (char *)CONCAT71(local_1c0._1_7_,local_1a8);
        local_1c8 = uVar2;
        lVar4 = FUN_1e5dd0133d0(param_1,lVar11,pcVar13,uVar7);
        if (lVar4 != 0) {
          *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + -1;
        }
        if (*(longlong *)(param_1 + 0xf8) != 0) {
          FUN_1e5dcff7980(param_1,3);
        }
        if (lVar4 == 0) {
          FUN_1e5dd0317d0(lVar11);
          return 0x1b;
        }
        local_1b8 = " (non-permanent)";
        if (local_1a7 != '+') {
          local_1b8 = "";
        }
        local_1c0 = local_190;
        local_1c8 = uVar2;
        FUN_1e5dcfe9190(param_1,"Added %.*s:%d:%s to DNS cache%s",uVar7 & 0xffffffff,pcVar13);
        plVar12 = local_1a0;
        if ((uVar7 == 1) && (*pcVar13 == '*')) {
          FUN_1e5dcfe9190(param_1,"RESOLVE *:%d using wildcard",uVar2);
          *(undefined1 *)(param_1 + 0x1368) = 1;
          plVar12 = local_1a0;
        }
      }
    }
LAB_1e5dd013dea:
    plVar12 = (longlong *)plVar12[1];
  } while( true );
}

