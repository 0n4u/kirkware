/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b9430
 * RVA: 0x4B9430
 * Ghidra symbol: FUN_1e5dd0b9430
 * Signature: undefined FUN_1e5dd0b9430(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_1e5dd0b9430(undefined1 *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  char cVar5;
  undefined8 *****pppppuVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  char *pcVar18;
  longlong *plVar19;
  undefined1 auStack_528 [32];
  longlong *local_508;
  longlong local_500;
  uint local_4f8;
  char *local_4f0;
  longlong *local_4e8;
  longlong *local_4d8;
  undefined8 uStack_4d0;
  longlong **local_4b8;
  undefined8 *local_4b0;
  undefined8 ****local_4a8;
  undefined8 uStack_4a0;
  ulonglong local_498;
  ulonglong local_490;
  ulonglong local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  ulonglong local_470;
  undefined8 ****local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 local_450;
  char local_448 [1024];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_528;
  local_4f8 = 0;
  local_508 = (longlong *)0x0;
  local_500 = 0;
  local_4f0 = param_1;
  local_4e8 = (longlong *)param_1;
  local_508 = (longlong *)FUN_1e5dd09bee4(0x60);
  *local_508 = (longlong)local_508;
  local_508[1] = (longlong)local_508;
  local_508[2] = (longlong)local_508;
  *(undefined2 *)(local_508 + 3) = 0x101;
  local_4f0 = (char *)((longlong)&local_450 + 7);
  while( true ) {
    uVar11 = 0;
    uVar15 = 0;
    uVar17 = 0;
    pcVar18 = local_4f0;
    uVar12 = uVar11;
    while ((plVar16 = local_4e8, iVar13 = (int)uVar15, iVar13 < 2 ||
           (((iVar13 < 0x3ff && (pcVar18[-1] != '\r')) && (*pcVar18 != '\n'))))) {
      cVar5 = FUN_1e5dd0b2240(*param_2,local_448 + iVar13,param_3);
      plVar16 = local_4e8;
      if (cVar5 == '\0') {
        *(undefined1 *)local_4e8 = 0;
        plVar8 = (longlong *)((longlong)local_4e8 + 8);
        *plVar8 = 0;
        *(undefined8 *)((longlong)local_4e8 + 0x10) = 0;
        local_4e8 = plVar8;
        local_4d8 = plVar8;
        uStack_4d0 = plVar8;
        lVar9 = FUN_1e5dd09bee4(0x60);
        *(longlong *)lVar9 = lVar9;
        *(longlong *)(lVar9 + 8) = lVar9;
        *(longlong *)(lVar9 + 0x10) = lVar9;
        *(undefined2 *)(lVar9 + 0x18) = 0x101;
        *plVar8 = lVar9;
        uVar10 = FUN_1e5dd0a7180(plVar8,local_508[1],lVar9);
        *(undefined8 *)(*plVar8 + 8) = uVar10;
        *(longlong *)((longlong)plVar16 + 0x10) = local_500;
        plVar19 = (longlong *)*plVar8;
        plVar1 = (longlong *)plVar19[1];
        if (*(char *)((longlong)plVar1 + 0x19) == '\0') {
          cVar5 = *(char *)(*plVar1 + 0x19);
          plVar3 = (longlong *)*plVar1;
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*plVar3 + 0x19);
            plVar1 = plVar3;
            plVar3 = (longlong *)*plVar3;
          }
          *plVar19 = (longlong)plVar1;
          lVar9 = *(longlong *)(*plVar8 + 8);
          lVar2 = *(longlong *)(lVar9 + 0x10);
          cVar5 = *(char *)(lVar2 + 0x19);
          while (cVar5 == '\0') {
            cVar5 = *(char *)(*(longlong *)(lVar2 + 0x10) + 0x19);
            lVar9 = lVar2;
            lVar2 = *(longlong *)(lVar2 + 0x10);
          }
          *(longlong *)(*plVar8 + 0x10) = lVar9;
        }
        else {
          *plVar19 = (longlong)plVar19;
          *(longlong *)(*plVar8 + 0x10) = *plVar8;
        }
        cVar5 = *(char *)(local_508[1] + 0x19);
        plVar8 = (longlong *)local_508[1];
        while (cVar5 == '\0') {
          FUN_1e5dcd0b010(&local_508,&local_508,plVar8[2]);
          plVar19 = (longlong *)*plVar8;
          FUN_1e5dcc06540(plVar8 + 4);
          thunk_FUN_1e5dcd2e250(plVar8,0x60);
          plVar8 = plVar19;
          cVar5 = *(char *)((longlong)plVar19 + 0x19);
        }
        goto LAB_1e5dd0b9a6a;
      }
      pcVar18 = pcVar18 + 1;
      if ((*pcVar18 == ':') && (uVar11 == 0)) {
        uVar11 = uVar17;
        uVar12 = uVar15;
      }
      uVar15 = (ulonglong)(iVar13 + 1);
      uVar17 = uVar17 + 1;
    }
    if ((local_448[0] == '\r') && (local_448[1] == '\n')) break;
    iVar13 = (int)uVar12;
    if (0 < iVar13) {
      if (0x3ff < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09cad8();
      }
      local_448[uVar17] = '\0';
      local_4a8 = (undefined8 *****)0x0;
      uStack_4a0 = 0;
      local_498 = 0;
      local_490 = 0;
      lVar9 = -1;
      do {
        lVar2 = lVar9 + 1;
        lVar9 = lVar9 + 1;
      } while (local_448[lVar2] != '\0');
      FUN_1e5dcc0ca90(&local_4a8,local_448);
      iVar14 = iVar13;
      do {
        iVar14 = iVar14 + 1;
        uVar11 = uVar11 + 1;
        pppppuVar6 = &local_4a8;
        if (0xf < local_490) {
          pppppuVar6 = (undefined8 *****)local_4a8;
        }
      } while (*(char *)(uVar11 + (longlong)pppppuVar6) == ' ');
      local_488 = 0;
      uStack_480 = 0;
      local_478 = 0;
      local_470 = 0;
      uVar11 = (longlong)iVar13;
      if (local_498 < (ulonglong)(longlong)iVar13) {
        uVar11 = local_498;
      }
      pppppuVar6 = &local_4a8;
      if (0xf < local_490) {
        pppppuVar6 = (undefined8 *****)local_4a8;
      }
      FUN_1e5dcc0ca90(&local_488,pppppuVar6,uVar11);
      uVar4 = local_4f8;
      uVar12 = (ulonglong)iVar14;
      uVar11 = local_498 - uVar12;
      local_468 = (undefined8 *****)0x0;
      uStack_460 = 0;
      local_458 = 0;
      local_450 = 0;
      if (local_498 < uVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar15 = uVar11 - 2;
      if (uVar11 < uVar11 - 2) {
        uVar15 = uVar11;
      }
      pppppuVar6 = &local_4a8;
      if (0xf < local_490) {
        pppppuVar6 = (undefined8 *****)local_4a8;
      }
      FUN_1e5dcc0ca90(&local_468,uVar12 + (longlong)pppppuVar6,uVar15);
      local_4f8 = uVar4 | 0x18;
      local_4d8 = (longlong *)local_508[1];
      uStack_4d0 = (longlong *)((ulonglong)uStack_4d0 & 0xffffffff00000000);
      cVar5 = *(char *)((longlong)local_4d8 + 0x19);
      plVar16 = local_4d8;
      plVar8 = local_508;
      while (plVar19 = plVar16, cVar5 == '\0') {
        local_4d8 = plVar19;
        cVar5 = FUN_1e5dd0a6a20(&local_508,plVar19 + 4,&local_488);
        if (cVar5 == '\0') {
          uStack_4d0 = (longlong *)CONCAT44(uStack_4d0._4_4_,1);
          plVar16 = (longlong *)*plVar19;
        }
        else {
          uStack_4d0 = (longlong *)((ulonglong)uStack_4d0._4_4_ << 0x20);
          plVar16 = (longlong *)plVar19[2];
          plVar19 = plVar8;
        }
        cVar5 = *(char *)((longlong)plVar16 + 0x19);
        plVar8 = plVar19;
      }
      if ((*(char *)((longlong)plVar8 + 0x19) != '\0') ||
         (cVar5 = FUN_1e5dd0a6a20(&local_508,&local_488,plVar8 + 4), cVar5 != '\0')) {
        plVar16 = local_508;
        if (local_500 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc2d740();
        }
        local_4b8 = &local_508;
        local_4b0 = (undefined8 *)0x0;
        puVar7 = (undefined8 *)FUN_1e5dd09bee4(0x60);
        local_4b0 = puVar7;
        FUN_1e5dcc0f400(puVar7 + 4,&local_488);
        puVar7[8] = 0;
        puVar7[9] = 0;
        puVar7[10] = 0;
        puVar7[0xb] = 0xf;
        *(undefined1 *)(puVar7 + 8) = 0;
        *puVar7 = plVar16;
        puVar7[1] = plVar16;
        puVar7[2] = plVar16;
        *(undefined2 *)(puVar7 + 3) = 0;
        local_4b0 = (undefined8 *)0x0;
        plVar8 = (longlong *)FUN_1e5dcc2e560(&local_508,&local_4d8,puVar7);
      }
      if ((undefined8 *****)(plVar8 + 8) != &local_468) {
        pppppuVar6 = &local_468;
        if (0xf < local_450) {
          pppppuVar6 = (undefined8 *****)local_468;
        }
        FUN_1e5dcc2a700(plVar8 + 8,pppppuVar6,local_458);
      }
      if (0xf < local_450) {
        if (0xfff < local_450 + 1) {
          if (0x1f < (ulonglong)((longlong)local_468 + (-8 - (longlong)local_468[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_468[-1],local_450 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < local_470) {
        if (0xfff < local_470 + 1) {
          if (0x1f < (local_488 - *(longlong *)(local_488 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_488 - 8),local_470 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_478 = 0;
      local_470 = 0xf;
      local_488 = local_488 & 0xffffffffffffff00;
      if (0xf < local_490) {
        if (0xfff < local_490 + 1) {
          if (0x1f < (ulonglong)((longlong)local_4a8 + (-8 - (longlong)local_4a8[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_4a8[-1],local_490 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  *(undefined1 *)local_4e8 = 1;
  plVar8 = (longlong *)((longlong)local_4e8 + 8);
  *plVar8 = 0;
  *(undefined8 *)((longlong)local_4e8 + 0x10) = 0;
  local_4e8 = plVar8;
  local_4d8 = plVar8;
  uStack_4d0 = plVar8;
  lVar9 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar9 = lVar9;
  *(longlong *)(lVar9 + 8) = lVar9;
  *(longlong *)(lVar9 + 0x10) = lVar9;
  *(undefined2 *)(lVar9 + 0x18) = 0x101;
  *plVar8 = lVar9;
  uVar10 = FUN_1e5dd0a7180(plVar8,local_508[1],lVar9);
  *(undefined8 *)(*plVar8 + 8) = uVar10;
  *(longlong *)((longlong)plVar16 + 0x10) = local_500;
  plVar19 = (longlong *)*plVar8;
  plVar1 = (longlong *)plVar19[1];
  if (*(char *)((longlong)plVar1 + 0x19) == '\0') {
    cVar5 = *(char *)(*plVar1 + 0x19);
    plVar3 = (longlong *)*plVar1;
    while (cVar5 == '\0') {
      cVar5 = *(char *)(*plVar3 + 0x19);
      plVar1 = plVar3;
      plVar3 = (longlong *)*plVar3;
    }
    *plVar19 = (longlong)plVar1;
    lVar9 = *(longlong *)(*plVar8 + 8);
    lVar2 = *(longlong *)(lVar9 + 0x10);
    cVar5 = *(char *)(lVar2 + 0x19);
    while (cVar5 == '\0') {
      cVar5 = *(char *)(*(longlong *)(lVar2 + 0x10) + 0x19);
      lVar9 = lVar2;
      lVar2 = *(longlong *)(lVar2 + 0x10);
    }
    *(longlong *)(*plVar8 + 0x10) = lVar9;
  }
  else {
    *plVar19 = (longlong)plVar19;
    *(longlong *)(*plVar8 + 0x10) = *plVar8;
  }
  cVar5 = *(char *)(local_508[1] + 0x19);
  plVar8 = (longlong *)local_508[1];
  while (cVar5 == '\0') {
    FUN_1e5dcd0b010(&local_508,&local_508,plVar8[2]);
    plVar19 = (longlong *)*plVar8;
    FUN_1e5dcc06540(plVar8 + 4);
    thunk_FUN_1e5dcd2e250(plVar8,0x60);
    plVar8 = plVar19;
    cVar5 = *(char *)((longlong)plVar19 + 0x19);
  }
LAB_1e5dd0b9a6a:
  thunk_FUN_1e5dcd2e250(local_508,0x60);
  return (undefined1 *)plVar16;
}

