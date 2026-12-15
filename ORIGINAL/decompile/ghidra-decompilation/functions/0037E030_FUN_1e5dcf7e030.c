/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7e030
 * RVA: 0x37E030
 * Ghidra symbol: FUN_1e5dcf7e030
 * Signature: undefined FUN_1e5dcf7e030(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dcf7e030(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 *param_4,
               longlong param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  longlong lVar10;
  uint unaff_R13D;
  uint *puVar11;
  int *piVar12;
  undefined **ppuVar13;
  undefined1 auStack_168 [32];
  undefined4 *local_148;
  int local_138;
  uint local_134;
  longlong *local_130;
  uint local_128;
  undefined4 local_124;
  longlong *local_120;
  longlong local_118;
  longlong local_110;
  undefined4 *local_108;
  longlong local_100;
  uint local_f8 [10];
  undefined4 local_d0 [10];
  longlong local_a8 [10];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  puVar11 = local_f8;
  local_128 = unaff_R13D & 0xffffff00;
  lVar10 = 9;
  local_100 = *param_1;
  ppuVar13 = &PTR_FUN_1e5dd192700;
  plVar8 = local_a8;
  puVar9 = local_d0;
  local_138 = 2;
  local_110 = param_5;
  local_118 = 9;
  local_124 = param_3;
  local_120 = param_1;
  local_108 = param_4;
  do {
    *plVar8 = 0;
    if (param_2 == 0) {
LAB_1e5dcf7e100:
      local_148 = puVar9;
      uVar7 = (*(code *)*ppuVar13)();
      *puVar11 = uVar7;
    }
    else {
      uVar7 = 0;
      if (*(code **)(param_2 + 0x20) == (code *)0x0) {
LAB_1e5dcf7e0f2:
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
      else {
        iVar4 = (**(code **)(param_2 + 0x20))(param_2,0,0,0);
        uVar7 = -(uint)(iVar4 != 0) & 0x55;
        if (iVar4 == 0) goto LAB_1e5dcf7e0f2;
      }
      *puVar11 = uVar7;
      if (uVar7 == 0) goto LAB_1e5dcf7e100;
    }
    puVar9 = puVar9 + 1;
    plVar8 = plVar8 + 1;
    ppuVar13 = ppuVar13 + 2;
    puVar11 = puVar11 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  local_130 = local_a8;
  piVar12 = &DAT_1e5dd192708;
  local_134 = 0;
  lVar10 = 0;
  iVar4 = local_138;
  uVar7 = local_128;
  do {
    if ((*piVar12 == 3) || (*piVar12 == 4)) {
      bVar3 = true;
      if ((char)uVar7 == '\0') goto LAB_1e5dcf7e16f;
    }
    else {
      bVar3 = false;
LAB_1e5dcf7e16f:
      if (*(int *)((longlong)local_f8 + lVar10) == 0) {
        lVar6 = *local_130;
        if (lVar6 == 0) {
          lVar6 = *(longlong *)(local_110 + 0x18);
        }
        lVar1 = *local_120;
        puVar5 = (undefined8 *)(**(code **)(lVar1 + 8))(lVar1,0x48);
        if (puVar5 == (undefined8 *)0x0) {
          iVar4 = 0x40;
          puVar5 = (undefined8 *)0x0;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[7] = 0;
          puVar5[8] = 0;
          puVar5[6] = lVar1;
          iVar4 = FUN_1e5dcfdc0c0(puVar5,lVar6);
          if (iVar4 != 0) {
            (**(code **)(lVar1 + 0x10))(lVar1,puVar5);
            puVar5 = (undefined8 *)0x0;
          }
        }
        if ((bVar3) && (uVar7 = uVar7 & 0xff, (char)iVar4 == 'Q')) {
          uVar7 = 1;
        }
        if (iVar4 == 0) {
          local_148 = local_108;
          iVar4 = FUN_1e5dcf7b030(local_120,puVar5,*(undefined4 *)((longlong)local_d0 + lVar10),
                                  local_124);
          if (puVar5 != (undefined8 *)0x0) {
            lVar6 = puVar5[6];
            if ((code *)puVar5[5] != (code *)0x0) {
              (*(code *)puVar5[5])(puVar5);
            }
            (**(code **)(lVar6 + 0x10))(lVar6,puVar5);
          }
          if (iVar4 == 0) break;
          uVar7 = uVar7 & 0xff;
          if (bVar3) {
            uVar7 = 1;
          }
        }
      }
    }
    local_130 = local_130 + 1;
    local_134 = local_134 + 1;
    piVar12 = piVar12 + 4;
    lVar10 = lVar10 + 4;
  } while (local_134 < 9);
  lVar10 = local_100;
  plVar8 = local_a8;
  lVar6 = 9;
  local_138 = iVar4;
  do {
    if (*plVar8 != 0) {
      (**(code **)(lVar10 + 0x10))(lVar10);
      *plVar8 = 0;
      lVar6 = local_118;
    }
    plVar8 = plVar8 + 1;
    lVar6 = lVar6 + -1;
    local_118 = lVar6;
  } while (lVar6 != 0);
  uVar2 = 0;
  if (local_138 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}

