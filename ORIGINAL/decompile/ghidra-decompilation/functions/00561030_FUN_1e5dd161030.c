/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd161030
 * RVA: 0x561030
 * Ghidra symbol: FUN_1e5dd161030
 * Signature: undefined FUN_1e5dd161030(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd161030(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,uint *param_6,longlong param_7,undefined8 param_8)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  longlong *plVar13;
  undefined1 auStack_d8 [32];
  int *local_b8;
  int local_b0;
  int local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  int local_88;
  undefined8 local_80;
  int local_78;
  int local_74;
  longlong local_70;
  undefined8 local_68;
  undefined1 local_60 [24];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  local_80 = param_2;
  local_68 = param_3;
  uVar9 = FUN_1e5dd0d5d34(0);
  iVar5 = FUN_1e5dd164400(uVar9,local_60);
  if (iVar5 != 0) {
    return 0xffffd000;
  }
  iVar5 = 0;
  local_88 = 0;
  local_78 = 0;
  iVar7 = iVar5;
  do {
    plVar13 = (longlong *)((ulonglong)*(uint *)(param_7 + 0xa0) * 0x10 + param_7);
    *plVar13 = param_1;
    *(undefined4 *)(plVar13 + 1) = 0;
    *(int *)(param_7 + 0xa0) = *(int *)(param_7 + 0xa0) + 1;
    iVar6 = FUN_1e5dd1643b0(param_1 + 0x138,local_60);
    if (iVar6 < 0) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 1;
    }
    iVar6 = FUN_1e5dd1643b0(param_1 + 0x120,local_60);
    if (0 < iVar6) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 0x200;
    }
    if (iVar5 != 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x2d0) == 0) ||
       ((*param_6 >> (*(int *)(param_1 + 0x2d0) - 1U & 0x1f) & 1) == 0)) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 0x4000;
    }
    if ((*(int *)(param_1 + 0x2d4) == 0) ||
       ((param_6[1] >> (*(int *)(param_1 + 0x2d4) - 1U & 0x1f) & 1) == 0)) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 0x8000;
    }
    iVar5 = *(int *)(param_7 + 0xa0);
    if ((iVar5 == 1) && (iVar6 = FUN_1e5dd160570(param_1,param_2), iVar6 == 0)) {
      return 0;
    }
    local_98 = local_60;
    local_b0 = iVar5 + -1;
    local_a0 = param_8;
    local_b8 = &local_74;
    local_a8 = iVar7;
    FUN_1e5dd160850(param_1,param_2,&local_70,&local_78);
    lVar4 = local_70;
    if (local_70 == 0) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 8;
      return 0;
    }
    if (*(int *)(param_7 + 0xa0) != 1) {
      piVar11 = (int *)(param_1 + 0xe0);
      for (piVar12 = (int *)(param_1 + 0xa0); param_2 = local_80, iVar7 = local_88,
          piVar12 != (int *)0x0; piVar12 = *(int **)(piVar12 + 0xc)) {
        if ((((piVar11 == (int *)0x0) || (*piVar12 != *piVar11)) ||
            (*(size_t *)(piVar12 + 2) != *(size_t *)(piVar11 + 2))) ||
           (iVar5 = memcmp(*(void **)(piVar12 + 4),*(void **)(piVar11 + 4),*(size_t *)(piVar11 + 2))
           , param_2 = local_80, iVar7 = local_88, iVar5 != 0)) goto LAB_1e5dd1612d2;
        iVar5 = piVar12[6];
        iVar6 = piVar11[6];
        if (((iVar5 != iVar6) || (*(size_t *)(piVar12 + 8) != *(size_t *)(piVar11 + 8))) ||
           (iVar7 = memcmp(*(void **)(piVar12 + 10),*(void **)(piVar11 + 10),
                           *(size_t *)(piVar11 + 8)), iVar7 != 0)) {
          param_2 = local_80;
          iVar7 = local_88;
          if (((iVar5 != 0xc) && (iVar5 != 0x13)) ||
             (((iVar6 != 0xc && (iVar6 != 0x13)) ||
              (uVar2 = *(ulonglong *)(piVar11 + 8), *(ulonglong *)(piVar12 + 8) != uVar2))))
          goto LAB_1e5dd1612d2;
          pbVar3 = *(byte **)(piVar12 + 10);
          if (uVar2 != 0) {
            pbVar10 = pbVar3;
            do {
              bVar1 = *pbVar10;
              if (((bVar1 ^ pbVar10[*(longlong *)(piVar11 + 10) - (longlong)pbVar3]) != 0) &&
                 (((bVar1 ^ pbVar10[*(longlong *)(piVar11 + 10) - (longlong)pbVar3]) != 0x20 ||
                  ((0x19 < (byte)(bVar1 + 0x9f) && (0x19 < (byte)(bVar1 + 0xbf)))))))
              goto LAB_1e5dd1612d2;
              pbVar10 = pbVar10 + 1;
            } while ((ulonglong)((longlong)pbVar10 - (longlong)pbVar3) < uVar2);
          }
        }
        param_2 = local_80;
        iVar7 = local_88;
        if ((char)piVar12[0xe] != (char)piVar11[0xe]) goto LAB_1e5dd1612d2;
        piVar11 = *(int **)(piVar11 + 0xc);
      }
      if (piVar11 == (int *)0x0) {
        local_88 = local_88 + 1;
        iVar7 = local_88;
      }
    }
LAB_1e5dd1612d2:
    iVar5 = local_78;
    if ((local_78 == 0) && (8 < *(uint *)(param_7 + 0xa0))) {
      return 0xffffd000;
    }
    if (local_74 == 0) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 8;
    }
    iVar6 = FUN_1e5dd162270(param_6,lVar4 + 0x168);
    if (iVar6 != 0) {
      *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | 0x10000;
    }
    local_b8 = (int *)local_60;
    uVar8 = FUN_1e5dd161790(param_1,lVar4,local_68,param_6);
    *(uint *)(plVar13 + 1) = *(uint *)(plVar13 + 1) | uVar8;
    local_70 = 0;
    local_74 = 0;
    param_1 = lVar4;
  } while( true );
}

