/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0133d0
 * RVA: 0x4133D0
 * Ghidra symbol: FUN_1e5dd0133d0
 * Signature: undefined FUN_1e5dd0133d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_1e5dd0133d0(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4,
                        undefined4 param_5,char param_6)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  uint *puVar12;
  undefined1 auStack_188 [32];
  int local_168;
  longlong local_160;
  undefined1 local_158 [272];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_188;
  local_160 = param_1;
  if (*(char *)(param_1 + 0xa6a) != '\0') {
    uVar8 = 0;
    local_168 = 0;
    for (lVar7 = param_2; lVar7 != 0; lVar7 = *(longlong *)(lVar7 + 0x28)) {
      uVar8 = uVar8 + 1;
    }
    if (1 < (int)uVar8) {
      FUN_1e5dcfe9190(param_1,"Shuffling %i addresses",uVar8);
      lVar7 = (longlong)(int)uVar8;
      plVar4 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar7 * 8);
      if (plVar4 == (longlong *)0x0) {
        return 0;
      }
      *plVar4 = param_2;
      if (1 < lVar7) {
        lVar5 = 1;
        do {
          plVar4[lVar5] = *(longlong *)(plVar4[lVar5 + -1] + 0x28);
          lVar5 = lVar5 + 1;
        } while (lVar5 < lVar7);
      }
      lVar5 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar7 * 4);
      if (lVar5 == 0) {
        local_168 = 0x1b;
      }
      else {
        iVar3 = FUN_1e5dcfe9840(local_160,lVar5,lVar7 * 4);
        if (iVar3 == 0) {
          iVar3 = uVar8 - 1;
          puVar12 = (uint *)(lVar5 + (longlong)iVar3 * 4);
          plVar11 = plVar4 + iVar3;
          do {
            uVar1 = *puVar12;
            puVar12 = puVar12 + -1;
            uVar9 = (ulonglong)uVar8;
            iVar3 = iVar3 + -1;
            uVar8 = uVar8 - 1;
            lVar6 = plVar4[(ulonglong)uVar1 % uVar9];
            plVar4[(ulonglong)uVar1 % uVar9] = *plVar11;
            *plVar11 = lVar6;
            plVar11 = plVar11 + -1;
          } while (0 < iVar3);
          if (1 < lVar7) {
            lVar6 = 1;
            do {
              lVar2 = lVar6 + -1;
              plVar11 = plVar4 + lVar6;
              lVar6 = lVar6 + 1;
              *(longlong *)(plVar4[lVar2] + 0x28) = *plVar11;
            } while (lVar6 < lVar7);
          }
          *(undefined8 *)(plVar4[lVar7 + -1] + 0x28) = 0;
          param_2 = *plVar4;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar5);
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4);
      if (local_168 != 0) {
        return 0;
      }
    }
  }
  lVar7 = local_160;
  uVar9 = 0xffffffffffffffff;
  if (param_4 == 0) {
    param_4 = 0xffffffffffffffff;
    do {
      param_4 = param_4 + 1;
    } while (*(char *)(param_3 + param_4) != '\0');
  }
  plVar4 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,param_4 + 0x20);
  if (plVar4 != (longlong *)0x0) {
    uVar10 = param_4;
    if (param_4 == 0) {
      do {
        uVar9 = uVar9 + 1;
        uVar10 = uVar9;
      } while (*(char *)(param_3 + uVar9) != '\0');
    }
    if (0xff < uVar10) {
      uVar10 = 0xff;
    }
    FUN_1e5dcfe82d0(local_158,param_3,uVar10);
    iVar3 = FUN_1e5dcfe9aa0(local_158 + uVar10,7,&DAT_1e5dd1b6b74,param_5);
    plVar4[2] = 1;
    *plVar4 = param_2;
    if (param_6 == '\0') {
      lVar5 = FUN_1e5dd0d5d34(0);
      plVar4[1] = lVar5;
      if (lVar5 == 0) {
        plVar4[1] = 1;
      }
    }
    else {
      plVar4[1] = 0;
    }
    *(undefined4 *)(plVar4 + 3) = param_5;
    if (param_4 != 0) {
      FUN_1e5dd16b4d0((longlong)plVar4 + 0x1c,param_3,param_4);
    }
    lVar7 = FUN_1e5dd035e60(*(undefined8 *)(lVar7 + 0xd8),local_158,uVar10 + (longlong)iVar3 + 1,
                            plVar4);
    if (lVar7 != 0) {
      *(longlong *)(lVar7 + 0x10) = *(longlong *)(lVar7 + 0x10) + 1;
      return lVar7;
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4);
  }
  return 0;
}

