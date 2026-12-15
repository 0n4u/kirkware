/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ba9b0
 * RVA: 0x4BA9B0
 * Ghidra symbol: FUN_1e5dd0ba9b0
 * Signature: undefined FUN_1e5dd0ba9b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0ba9b0(longlong param_1,undefined8 *param_2,byte param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  char *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  longlong local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_c8;
  FUN_1e5dd0bb150();
  lVar1 = param_1 + 0xea0;
  local_98 = lVar1;
  iVar5 = FUN_1e5dd0a02c8(lVar1);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0xeec) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xeec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_a8 = 0xf;
  iVar5 = FUN_1e5dd0f9a80(param_1 + 0x768,FUN_1e5dd0f8fc0,param_1 + 0x428,"IXSocketMbedTLS");
  if (iVar5 != 0) {
    FUN_1e5dcc2a700(param_4,"Setting entropy seed failed",0x1b);
    uVar12 = 0;
    goto LAB_1e5dd0bb0d3;
  }
  lVar2 = param_1 + 0x2a0;
  iVar5 = FUN_1e5dd1375a0(lVar2,param_3 ^ 1,0,0);
  if (iVar5 != 0) {
    FUN_1e5dcc2a700(param_4,"Setting config default failed",0x1d);
    uVar12 = 0;
    goto LAB_1e5dd0bb0d3;
  }
  FUN_1e5dd137590(lVar2,FUN_1e5dd0f9770,param_1 + 0x768);
  plVar11 = (longlong *)(param_1 + 0xef0);
  cVar4 = FUN_1e5dd0bca80(plVar11);
  if (cVar4 == '\0') {
LAB_1e5dd0bae89:
    cVar4 = FUN_1e5dd0bcaa0(plVar11);
    if (cVar4 == '\0') {
      FUN_1e5dd137520(lVar2,2);
      cVar4 = FUN_1e5dd0bcbd0(plVar11);
      if (cVar4 == '\0') {
        plVar8 = (longlong *)(param_1 + 0xf30);
        cVar4 = FUN_1e5dd0bcaf0(plVar11);
        if (cVar4 == '\0') {
          plVar11 = plVar8;
          if (0xf < *(ulonglong *)(param_1 + 0xf48)) {
            plVar11 = (longlong *)*plVar8;
          }
          iVar5 = FUN_1e5dd160100(param_1 + 0x8c0,plVar11);
          if (iVar5 < 0) {
            puVar6 = (undefined8 *)FUN_1e5dcc5f910(local_70,"Cannot parse CA file \'",plVar8);
            uVar3 = puVar6[2];
            if (puVar6[3] == uVar3) {
              local_a8 = 1;
              puVar6 = (undefined8 *)FUN_1e5dcf5c720(puVar6,1,0,&DAT_1e5dd275e24);
            }
            else {
              puVar6[2] = uVar3 + 1;
              puVar7 = puVar6;
              if (0xf < (ulonglong)puVar6[3]) {
                puVar7 = (undefined8 *)*puVar6;
              }
              *(undefined2 *)((longlong)puVar7 + uVar3) = 0x27;
            }
            local_90 = *(undefined4 *)puVar6;
            uStack_8c = *(undefined4 *)((longlong)puVar6 + 4);
            uStack_88 = *(undefined4 *)(puVar6 + 1);
            uStack_84 = *(undefined4 *)((longlong)puVar6 + 0xc);
            local_80 = *(undefined4 *)(puVar6 + 2);
            uStack_7c = *(undefined4 *)((longlong)puVar6 + 0x14);
            uStack_78 = *(undefined4 *)(puVar6 + 3);
            uStack_74 = *(undefined4 *)((longlong)puVar6 + 0x1c);
            puVar6[2] = 0;
            puVar6[3] = 0xf;
            *(undefined1 *)puVar6 = 0;
            FUN_1e5dcc1eb30(param_4,&local_90);
            uVar3 = CONCAT44(uStack_74,uStack_78);
            if (0xf < uVar3) {
              if (0xfff < uVar3 + 1) {
                lVar2 = *(longlong *)(CONCAT44(uStack_8c,local_90) + -8);
                if (0x1f < (CONCAT44(uStack_8c,local_90) - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0c1ff4(lVar2,uVar3 + 0x28);
                }
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < local_58) {
              if (0xfff < local_58 + 1) {
                if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0c1ff4(*(longlong *)(local_70[0] + -8),local_58 + 0x28);
                }
              }
              goto LAB_1e5dd0bae7c;
            }
            goto LAB_1e5dd0bb0cb;
          }
        }
        else {
          if (0xf < *(ulonglong *)(param_1 + 0xf48)) {
            plVar8 = (longlong *)*plVar8;
          }
          iVar5 = FUN_1e5dd15fde0(param_1 + 0x8c0,plVar8,*(longlong *)(param_1 + 0xf40) + 1);
          if (iVar5 < 0) {
            FUN_1e5dcc2a700(param_4,"Cannot parse CA from memory.",0x1c);
            uVar12 = 0;
            goto LAB_1e5dd0bb0d3;
          }
        }
      }
      else {
        cVar4 = FUN_1e5dd0bb210(param_1,param_4);
        if (cVar4 == '\0') goto LAB_1e5dd0bb0cb;
      }
      FUN_1e5dd137530(lVar2,param_1 + 0x8c0,0);
    }
    else {
      FUN_1e5dd137520(lVar2,0);
    }
    iVar5 = FUN_1e5dd13b360(param_1 + 0x68,lVar2);
    if (iVar5 == 0) {
      if ((*(char *)(param_1 + 0xf71) == '\0') && (param_2[2] != 0)) {
        if (0xf < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        iVar5 = FUN_1e5dd13b190(param_1 + 0x68,param_2);
        if (iVar5 != 0) {
          pcVar10 = "SNI setup failed";
          goto LAB_1e5dd0bb0bd;
        }
      }
      uVar12 = 1;
      goto LAB_1e5dd0bb0d3;
    }
    pcVar10 = "SSL setup failed";
LAB_1e5dd0bb0bd:
    FUN_1e5dcc2a700(param_4,pcVar10,0x10);
LAB_1e5dd0bb0cb:
    uVar12 = 0;
  }
  else {
    plVar8 = plVar11;
    if (0xf < *(ulonglong *)(param_1 + 0xf08)) {
      plVar8 = (longlong *)*plVar11;
    }
    iVar5 = FUN_1e5dd160100(param_1 + 0xba8,plVar8);
    if (iVar5 < 0) {
      puVar6 = (undefined8 *)FUN_1e5dcc5f910(local_70,"Cannot parse cert file \'",plVar11);
      uVar3 = puVar6[2];
      if (puVar6[3] == uVar3) {
        local_a8 = 1;
        puVar6 = (undefined8 *)FUN_1e5dcf5c720(puVar6,1,0,&DAT_1e5dd275e24);
      }
      else {
        puVar6[2] = uVar3 + 1;
        puVar7 = puVar6;
        if (0xf < (ulonglong)puVar6[3]) {
          puVar7 = (undefined8 *)*puVar6;
        }
        *(undefined2 *)((longlong)puVar7 + uVar3) = 0x27;
      }
      local_90 = *(undefined4 *)puVar6;
      uStack_8c = *(undefined4 *)((longlong)puVar6 + 4);
      uStack_88 = *(undefined4 *)(puVar6 + 1);
      uStack_84 = *(undefined4 *)((longlong)puVar6 + 0xc);
      local_80 = *(undefined4 *)(puVar6 + 2);
      uStack_7c = *(undefined4 *)((longlong)puVar6 + 0x14);
      uStack_78 = *(undefined4 *)(puVar6 + 3);
      uStack_74 = *(undefined4 *)((longlong)puVar6 + 0x1c);
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      *(undefined1 *)puVar6 = 0;
      FUN_1e5dcc1eb30(param_4,&local_90);
      uVar3 = CONCAT44(uStack_74,uStack_78);
      if (0xf < uVar3) {
        if (0xfff < uVar3 + 1) {
          lVar2 = *(longlong *)(CONCAT44(uStack_8c,local_90) + -8);
          if (0x1f < (CONCAT44(uStack_8c,local_90) - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar2,uVar3 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (local_58 < 0x10) goto LAB_1e5dd0bb0cb;
      if (0xfff < local_58 + 1) {
        if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_70[0] + -8),local_58 + 0x28);
        }
      }
    }
    else {
      lVar9 = param_1 + 0xf10;
      if (0xf < *(ulonglong *)(param_1 + 0xf28)) {
        lVar9 = *(longlong *)(param_1 + 0xf10);
      }
      local_a8 = param_1 + 0x768;
      iVar5 = FUN_1e5dd0ff880(param_1 + 0xe90,lVar9,&DAT_1e5dd243c45,FUN_1e5dd0f9770);
      if (iVar5 < 0) {
        puVar6 = (undefined8 *)FUN_1e5dcc5f910(local_70,"Cannot parse key file \'",param_1 + 0xf10);
        uVar3 = puVar6[2];
        if (puVar6[3] == uVar3) {
          local_a8 = 1;
          puVar6 = (undefined8 *)FUN_1e5dcf5c720(puVar6,1,0,&DAT_1e5dd275e24);
        }
        else {
          puVar6[2] = uVar3 + 1;
          puVar7 = puVar6;
          if (0xf < (ulonglong)puVar6[3]) {
            puVar7 = (undefined8 *)*puVar6;
          }
          *(undefined2 *)((longlong)puVar7 + uVar3) = 0x27;
        }
        local_90 = *(undefined4 *)puVar6;
        uStack_8c = *(undefined4 *)((longlong)puVar6 + 4);
        uStack_88 = *(undefined4 *)(puVar6 + 1);
        uStack_84 = *(undefined4 *)((longlong)puVar6 + 0xc);
        local_80 = *(undefined4 *)(puVar6 + 2);
        uStack_7c = *(undefined4 *)((longlong)puVar6 + 0x14);
        uStack_78 = *(undefined4 *)(puVar6 + 3);
        uStack_74 = *(undefined4 *)((longlong)puVar6 + 0x1c);
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        FUN_1e5dcc1eb30(param_4,&local_90);
        uVar3 = CONCAT44(uStack_74,uStack_78);
        if (0xf < uVar3) {
          if (0xfff < uVar3 + 1) {
            lVar2 = *(longlong *)(CONCAT44(uStack_8c,local_90) + -8);
            if (0x1f < (CONCAT44(uStack_8c,local_90) - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar2,uVar3 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (local_58 < 0x10) goto LAB_1e5dd0bb0cb;
        if (0xfff < local_58 + 1) {
          if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_70[0] + -8),local_58 + 0x28);
          }
        }
      }
      else {
        iVar5 = FUN_1e5dd137580(lVar2,param_1 + 0xba8,param_1 + 0xe90);
        if (-1 < iVar5) goto LAB_1e5dd0bae89;
        puVar6 = (undefined8 *)FUN_1e5dcc5f910(local_70,"Problem configuring cert \'",plVar11);
        uVar3 = puVar6[2];
        if (puVar6[3] == uVar3) {
          local_a8 = 1;
          puVar6 = (undefined8 *)FUN_1e5dcf5c720(puVar6,1,0,&DAT_1e5dd275e24);
        }
        else {
          puVar6[2] = uVar3 + 1;
          puVar7 = puVar6;
          if (0xf < (ulonglong)puVar6[3]) {
            puVar7 = (undefined8 *)*puVar6;
          }
          *(undefined2 *)((longlong)puVar7 + uVar3) = 0x27;
        }
        local_90 = *(undefined4 *)puVar6;
        uStack_8c = *(undefined4 *)((longlong)puVar6 + 4);
        uStack_88 = *(undefined4 *)(puVar6 + 1);
        uStack_84 = *(undefined4 *)((longlong)puVar6 + 0xc);
        local_80 = *(undefined4 *)(puVar6 + 2);
        uStack_7c = *(undefined4 *)((longlong)puVar6 + 0x14);
        uStack_78 = *(undefined4 *)(puVar6 + 3);
        uStack_74 = *(undefined4 *)((longlong)puVar6 + 0x1c);
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        FUN_1e5dcc1eb30(param_4,&local_90);
        uVar3 = CONCAT44(uStack_74,uStack_78);
        if (0xf < uVar3) {
          if (0xfff < uVar3 + 1) {
            lVar2 = *(longlong *)(CONCAT44(uStack_8c,local_90) + -8);
            if (0x1f < (CONCAT44(uStack_8c,local_90) - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar2,uVar3 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (local_58 < 0x10) goto LAB_1e5dd0bb0cb;
        if (0xfff < local_58 + 1) {
          if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_70[0] + -8),local_58 + 0x28);
          }
        }
      }
    }
LAB_1e5dd0bae7c:
    thunk_FUN_1e5dcd2e250();
    uVar12 = 0;
  }
LAB_1e5dd0bb0d3:
  FUN_1e5dd0a02d0(lVar1);
  return uVar12;
}

