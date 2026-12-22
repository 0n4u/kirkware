/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bc210
 * RVA: 0x4BC210
 * Ghidra symbol: FUN_1e5dd0bc210
 * Signature: undefined FUN_1e5dd0bc210(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_1e5dd0bc210(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  HANDLE hObject;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 *lpParameter;
  bool bVar13;
  undefined1 auStackY_e8 [32];
  undefined8 local_a8;
  longlong *plStack_a0;
  longlong local_90;
  undefined8 *local_88;
  longlong local_80;
  undefined8 *local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_e8;
  lpParameter = (undefined8 *)0x0;
  local_88 = param_2;
  local_80 = param_3;
  local_78 = param_2;
  FUN_1e5dcc2a700(param_3,"no error",8);
  if (*(char *)(param_1 + 0x22) != '\0') {
    *param_2 = 0;
    param_2[1] = 0;
    return param_2;
  }
  lVar8 = param_1[1];
  if (lVar8 == 0) {
LAB_1e5dd0bc6fb:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd60f0();
  }
  iVar7 = *(int *)(lVar8 + 8);
  do {
    if (iVar7 == 0) goto LAB_1e5dd0bc6fb;
    LOCK();
    iVar6 = *(int *)(lVar8 + 8);
    bVar13 = iVar7 == iVar6;
    if (bVar13) {
      *(int *)(lVar8 + 8) = iVar7 + 1;
      iVar6 = iVar7;
    }
    UNLOCK();
    iVar7 = iVar6;
  } while (!bVar13);
  uVar3 = *param_1;
  plVar4 = (longlong *)param_1[1];
  local_a8 = 0;
  plStack_a0 = (longlong *)0x0;
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    *(int *)((longlong)plVar4 + 0xc) = *(int *)((longlong)plVar4 + 0xc) + 1;
    UNLOCK();
    local_a8 = uVar3;
    plStack_a0 = plVar4;
  }
  uVar2 = *(undefined4 *)(param_1 + 6);
  FUN_1e5dcc0f400(&local_70,param_1 + 2);
  local_78 = (undefined8 *)FUN_1e5dd09bee4(0x40);
  if (local_78 != (undefined8 *)0x0) {
    *local_78 = param_1;
    local_78[1] = 0;
    local_78[2] = 0;
    if (plStack_a0 != (longlong *)0x0) {
      local_78[1] = local_a8;
      local_78[2] = plStack_a0;
      LOCK();
      *(int *)((longlong)plStack_a0 + 0xc) = *(int *)((longlong)plStack_a0 + 0xc) + 1;
      UNLOCK();
    }
    local_78[3] = CONCAT71(uStack_6f,local_70);
    local_78[4] = uStack_68;
    local_78[5] = local_60;
    local_78[6] = uStack_58;
    local_60 = 0;
    uStack_58 = 0xf;
    local_70 = 0;
    *(undefined4 *)(local_78 + 7) = uVar2;
    lpParameter = local_78;
  }
  hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dd0bbbe0,lpParameter,0,(LPDWORD)0x0);
  if (hObject != (HANDLE)0x0) {
    CloseHandle(hObject);
  }
  cVar5 = *(char *)(param_1 + 0x22);
  while (cVar5 == '\0') {
    lVar8 = param_1[7];
    FUN_1e5dccd6c60(&local_90);
    lVar12 = local_90;
    if (0 < lVar8) {
      if (local_90 < lVar8 * -1000000 + 0x7fffffffffffffff) {
        lVar12 = local_90 + lVar8 * 1000000;
      }
      else {
        lVar12 = 0x7fffffffffffffff;
      }
    }
    while( true ) {
      lVar8 = FUN_1e5dd0a26e8();
      lVar9 = FUN_1e5dd0a26cc();
      param_3 = local_80;
      param_2 = local_88;
      if (lVar8 == 10000000) {
        lVar9 = lVar9 * 100;
      }
      else if (lVar8 == 24000000) {
        lVar8 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar9),8) + lVar9;
        lVar10 = (lVar8 >> 0x18) - (lVar8 >> 0x3f);
        lVar8 = (lVar9 + lVar10 * -24000000) * 1000000000;
        lVar8 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar8),8) + lVar8;
        lVar9 = ((lVar8 >> 0x18) - (lVar8 >> 0x3f)) + lVar10 * 1000000000;
      }
      else {
        lVar9 = ((lVar9 % lVar8) * 1000000000) / lVar8 + (lVar9 / lVar8) * 1000000000;
      }
      if (lVar12 <= lVar9) break;
      lVar9 = lVar12 - lVar9;
      if (lVar9 < 86400000000000) {
        lVar8 = lVar9 / 1000000;
        if (lVar8 * 1000000 < lVar9) {
          lVar8 = lVar8 + 1;
        }
        Sleep((DWORD)lVar8);
      }
      else {
        Sleep(86400000);
      }
    }
    if (*(longlong **)(param_4 + 0x38) == (longlong *)0x0) goto LAB_1e5dd0bc712;
    cVar5 = (**(code **)(**(longlong **)(param_4 + 0x38) + 0x10))();
    if (cVar5 != '\0') goto LAB_1e5dd0bc53c;
    cVar5 = *(char *)(param_1 + 0x22);
  }
  if (*(longlong **)(param_4 + 0x38) == (longlong *)0x0) {
LAB_1e5dd0bc712:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d5fc();
  }
  cVar5 = (**(code **)(**(longlong **)(param_4 + 0x38) + 0x10))();
  if (cVar5 == '\0') {
    iVar7 = FUN_1e5dd0a02c8(param_1 + 0x18);
    if (iVar7 != 0) {
LAB_1e5dd0bc707:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (*(int *)((longlong)param_1 + 0x10c) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0x10c) = 0x7ffffffe;
LAB_1e5dd0bc6f0:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    plVar11 = param_1 + 0x14;
    FUN_1e5dd0a02d0(param_1 + 0x18);
    if ((longlong *)param_3 != plVar11) {
      if (0xf < (ulonglong)param_1[0x17]) {
        plVar11 = (longlong *)*plVar11;
      }
      FUN_1e5dcc2a700(param_3,plVar11,param_1[0x16]);
    }
    iVar7 = FUN_1e5dd0a02c8(param_1 + 10);
    if (iVar7 != 0) goto LAB_1e5dd0bc707;
    if (*(int *)((longlong)param_1 + 0x9c) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1 + 0x9c) = 0x7ffffffe;
      goto LAB_1e5dd0bc6f0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    if (param_1[9] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[9] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    *param_2 = param_1[8];
    param_2[1] = param_1[9];
    FUN_1e5dd0a02d0(param_1 + 10);
    if (uStack_58 < 0x10) goto LAB_1e5dd0bc594;
    if (0xfff < uStack_58 + 1) {
      lVar8 = *(longlong *)(CONCAT71(uStack_6f,local_70) + -8);
      lVar12 = CONCAT71(uStack_6f,local_70) - lVar8;
      goto joined_r0x01e5dd0bc6e1;
    }
  }
  else {
LAB_1e5dd0bc53c:
    FUN_1e5dcc2a700(param_3,"cancellation requested",0x16);
    *param_2 = 0;
    param_2[1] = 0;
    if (uStack_58 < 0x10) goto LAB_1e5dd0bc594;
    if (0xfff < uStack_58 + 1) {
      lVar8 = *(longlong *)(CONCAT71(uStack_6f,local_70) + -8);
      lVar12 = CONCAT71(uStack_6f,local_70) - lVar8;
joined_r0x01e5dd0bc6e1:
      if (0x1f < lVar12 - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(lVar8,uStack_58 + 0x28);
      }
    }
  }
  thunk_FUN_1e5dcd2e250();
LAB_1e5dd0bc594:
  if (plStack_a0 != (longlong *)0x0) {
    LOCK();
    piVar1 = (int *)((longlong)plStack_a0 + 0xc);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 == 1) {
      (**(code **)(*plStack_a0 + 8))();
    }
  }
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar11 = plVar4 + 1;
    lVar8 = *plVar11;
    *(int *)plVar11 = (int)*plVar11 + -1;
    UNLOCK();
    if ((int)lVar8 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar1 = (int *)((longlong)plVar4 + 0xc);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)(*plVar4 + 8))();
      }
    }
  }
  return param_2;
}

