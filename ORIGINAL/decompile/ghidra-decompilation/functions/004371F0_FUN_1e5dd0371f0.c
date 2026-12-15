/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0371f0
 * RVA: 0x4371F0
 * Ghidra symbol: FUN_1e5dd0371f0
 * Signature: undefined FUN_1e5dd0371f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0371f0(undefined8 param_1,char *param_2,longlong param_3,longlong param_4,longlong param_5,
               undefined8 *param_6,longlong *param_7,ulonglong *param_8)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  longlong *plVar13;
  undefined1 auStack_6d8 [32];
  undefined1 *local_6b8;
  ulonglong local_6b0;
  undefined4 *local_6a8;
  undefined1 *local_6a0;
  undefined1 *local_698;
  undefined4 *local_690;
  undefined1 *local_688;
  undefined1 *local_680;
  char *local_678;
  longlong local_670;
  undefined4 local_668;
  undefined4 local_664;
  undefined4 *local_660;
  char *local_658;
  ulonglong local_650;
  longlong local_648;
  undefined8 local_640;
  undefined4 local_638;
  undefined4 local_634;
  uint *local_630;
  uint local_628 [2];
  longlong local_620;
  undefined1 local_618 [8];
  longlong local_610;
  undefined1 local_608 [8];
  longlong *local_600;
  ulonglong *local_5f8;
  undefined1 local_5f0 [16];
  longlong local_5e0;
  int local_5d8;
  undefined1 local_5c0 [24];
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined8 local_5a0;
  undefined4 local_598;
  undefined4 local_594;
  longlong local_590;
  undefined4 local_588;
  undefined4 local_584;
  longlong local_580;
  undefined4 local_578;
  undefined4 local_574;
  undefined8 local_570;
  uint local_568;
  undefined4 local_564;
  longlong local_560;
  undefined1 local_558 [256];
  undefined1 local_458 [1024];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_6d8;
  local_648 = param_5;
  local_600 = param_7;
  uVar11 = 0;
  local_5f8 = param_8;
  local_670 = param_3;
  local_658 = param_2;
  local_640 = param_1;
  iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"WDigest",&local_610);
  if (iVar3 != 0) {
    FUN_1e5dcfe90a0(param_1,"SSPI: could not get auth info");
    return 0x5e;
  }
  uVar1 = *(uint *)(local_610 + 8);
  local_650 = (ulonglong)uVar1;
  (**(code **)(DAT_1e5dd3e4128 + 0x80))();
  lVar4 = (*(code *)PTR__malloc_base_1e5dd2f6d98)((ulonglong)uVar1);
  if (lVar4 == 0) {
    return 0x1b;
  }
  lVar10 = param_6[3];
  if (param_2 == (char *)0x0) {
    if (lVar10 == 0) goto LAB_1e5dd0372da;
LAB_1e5dd037330:
    if (param_6[2] != 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x48))();
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[2]);
      param_6[2] = 0;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[3]);
    param_6[3] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[4]);
    param_6[4] = 0;
  }
  else {
    if (lVar10 == 0) goto LAB_1e5dd037330;
LAB_1e5dd0372da:
    if (param_3 == 0) {
      if (param_6[4] == 0) goto LAB_1e5dd0372ef;
      goto LAB_1e5dd037330;
    }
    if (param_6[4] == 0) goto LAB_1e5dd037330;
LAB_1e5dd0372ef:
    if ((((param_2 != (char *)0x0) && (lVar10 != 0)) &&
        (iVar3 = FUN_1e5dcfe8330(param_2), iVar3 != 0)) ||
       (((local_670 != 0 && (param_6[4] != 0)) && (iVar3 = FUN_1e5dcfe8330(local_670), iVar3 != 0)))
       ) goto LAB_1e5dd037330;
  }
  puVar9 = (undefined1 *)0x0;
  plVar13 = param_6 + 4;
  lVar10 = -1;
  if (param_6[2] != 0) {
    local_660 = &local_5a8;
    local_668 = 0;
    lVar7 = -1;
    local_664 = 5;
    local_5a4 = 2;
    local_5a0 = 0;
    local_5a8 = 0;
    local_594 = 3;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar7 + param_4) != '\0');
    local_590 = param_4;
    local_598 = FUN_1e5dcfe84e0();
    lVar7 = -1;
    local_580 = local_648;
    local_584 = 3;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(local_648 + lVar7) != '\0');
    local_588 = FUN_1e5dcfe84e0();
    local_574 = 3;
    local_570 = 0;
    local_578 = 0;
    local_564 = 9;
    local_560 = lVar4;
    local_568 = FUN_1e5dcfe84e0(local_650);
    iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x70))(param_6[2],0,&local_668,0);
    if (iVar3 == 0) {
      uVar11 = (ulonglong)local_568;
    }
    else {
      FUN_1e5dcfe9190(local_640,"digest_sspi: MakeSignature failed, error 0x%08lx",iVar3);
      (**(code **)(DAT_1e5dd3e4128 + 0x48))(param_6[2]);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[2]);
      param_6[2] = 0;
    }
  }
  if (param_6[2] == 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[3]);
    param_6[3] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar13);
    pcVar12 = local_658;
    *plVar13 = 0;
    if (local_658 == (char *)0x0) {
LAB_1e5dd03766f:
      puVar9 = (undefined1 *)0x0;
    }
    else {
      if (*local_658 == '\0') {
        if (local_658 == (char *)0x0) goto LAB_1e5dd03766f;
      }
      else {
        iVar3 = FUN_1e5dd037ed0(local_658,local_670,local_5f0);
        if (iVar3 != 0) goto LAB_1e5dd0375dd;
        local_678 = (char *)*param_6;
        if ((local_5e0 == 0) || (local_5d8 == 0)) {
          while( true ) {
            cVar2 = *local_678;
            while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
              local_678 = local_678 + 1;
              cVar2 = *local_678;
            }
            cVar2 = FUN_1e5dd042c00(local_678,local_558,local_458,&local_678);
            pcVar12 = local_658;
            if (cVar2 == '\0') break;
            iVar3 = FUN_1e5dcfe83b0(local_558,"realm");
            if (iVar3 != 0) {
              lVar7 = FUN_1e5dcfe7d20(local_458);
              if (lVar7 == 0) goto LAB_1e5dd0375dd;
              lVar5 = (*(code *)PTR_FUN_1e5dd2f6dc0)(lVar7);
              if (lVar5 == 0) {
                thunk_FUN_1e5dd0e06e0(lVar7);
                goto LAB_1e5dd0375dd;
              }
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_5e0);
              lVar8 = -1;
              do {
                lVar8 = lVar8 + 1;
              } while (*(short *)(lVar5 + lVar8 * 2) != 0);
              local_5e0 = lVar5;
              local_5d8 = FUN_1e5dcfe84e0();
              thunk_FUN_1e5dd0e06e0(lVar7);
            }
            cVar2 = *local_678;
            while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
              local_678 = local_678 + 1;
              cVar2 = *local_678;
            }
            if (cVar2 == ',') {
              local_678 = local_678 + 1;
            }
          }
        }
        puVar9 = local_5f0;
      }
      lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar12);
      param_6[3] = lVar7;
      if (lVar7 == 0) goto LAB_1e5dd0375dd;
    }
    if (local_670 != 0) {
      lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(local_670);
      *plVar13 = lVar7;
      if (lVar7 == 0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[3]);
        param_6[3] = 0;
        return 0x1b;
      }
    }
    local_698 = local_608;
    local_6a0 = local_5c0;
    local_6a8 = (undefined4 *)0x0;
    local_6b0 = 0;
    local_6b8 = puVar9;
    iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x18))(0,L"WDigest",2);
    if (iVar3 != 0) {
      FUN_1e5dd038050(puVar9);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
      return 0x43;
    }
    local_660 = &local_5a8;
    local_5a0 = *param_6;
    local_668 = 0;
    local_664 = 3;
    local_5a4 = 2;
    local_5a8 = FUN_1e5dcfe84e0(param_6[1]);
    local_594 = 3;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(lVar10 + param_4) != '\0');
    local_590 = param_4;
    local_598 = FUN_1e5dcfe84e0(lVar10);
    local_630 = local_628;
    local_584 = 3;
    local_580 = 0;
    local_588 = 0;
    local_638 = 0;
    local_634 = 1;
    local_628[1] = 2;
    local_620 = lVar4;
    local_628[0] = FUN_1e5dcfe84e0(local_650);
    lVar10 = FUN_1e5dcfe7d20(local_648);
    if (lVar10 == 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(local_5c0);
      FUN_1e5dd038050(puVar9);
      goto LAB_1e5dd0375dd;
    }
    local_698 = (undefined1 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    param_6[2] = local_698;
    if (local_698 == (undefined1 *)0x0) {
      return 0x1b;
    }
    local_680 = local_608;
    local_688 = local_618;
    local_690 = &local_638;
    local_6a8 = &local_668;
    local_6a0 = (undefined1 *)((ulonglong)local_6a0 & 0xffffffff00000000);
    local_6b0 = local_6b0 & 0xffffffff00000000;
    local_6b8 = (undefined1 *)((ulonglong)local_6b8 & 0xffffffff00000000);
    iVar3 = (**(code **)(DAT_1e5dd3e4128 + 0x30))(local_5c0,0,lVar10,0x1000000);
    thunk_FUN_1e5dd0e06e0(lVar10);
    if (iVar3 - 0x90313U < 2) {
      (**(code **)(DAT_1e5dd3e4128 + 0x40))(local_5c0,&local_638);
    }
    else if ((iVar3 != 0) && (iVar3 != 0x90312)) {
      (**(code **)(DAT_1e5dd3e4128 + 0x20))(local_5c0);
      FUN_1e5dd038050(puVar9);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_6[2]);
      param_6[2] = 0;
      if (iVar3 == -0x7ff6fd00) {
        return 0x1b;
      }
      uVar6 = FUN_1e5dd011f70(iVar3,local_558,0x100);
      FUN_1e5dcfe9190(local_640,"schannel: InitializeSecurityContext failed: %s",uVar6);
      return 0x5e;
    }
    uVar11 = (ulonglong)local_628[0];
    (**(code **)(DAT_1e5dd3e4128 + 0x20))(local_5c0);
    FUN_1e5dd038050(puVar9);
  }
  lVar10 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar11 + 1);
  if (lVar10 != 0) {
    FUN_1e5dd16b4d0(lVar10,lVar4,uVar11);
    *(undefined1 *)(lVar10 + uVar11) = 0;
    *local_600 = lVar10;
    *local_5f8 = uVar11;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
    return 0;
  }
LAB_1e5dd0375dd:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
  return 0x1b;
}

