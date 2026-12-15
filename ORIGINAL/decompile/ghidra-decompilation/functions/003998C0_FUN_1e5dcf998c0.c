/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf998c0
 * RVA: 0x3998C0
 * Ghidra symbol: FUN_1e5dcf998c0
 * Signature: undefined FUN_1e5dcf998c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf998c0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 auStack_308 [32];
  undefined8 local_2e8;
  int *local_2e0;
  int local_2d8;
  int local_2d4;
  int local_2d0 [2];
  undefined8 local_2c8;
  longlong local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  longlong local_2a8 [16];
  undefined1 local_228 [8];
  undefined8 local_220 [11];
  undefined8 local_1c8 [48];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_308;
  uVar7 = *(undefined8 *)(param_1 + 0x98);
  uVar10 = 0;
  local_2d4 = 0;
  local_2a8[0] = 0;
  local_2c8 = uVar7;
  local_2c0 = param_1;
  (*(code *)param_2[0xf])(param_2,local_1c8,0x10,&local_2d8);
  if (local_2d8 < 0) {
    local_2d4 = 0xa2;
  }
  else if ((local_2d8 == 0) || (0x10 < local_2d8)) {
LAB_1e5dcf99b49:
    local_2d4 = 3;
  }
  else {
    local_2b8 = *param_2;
    local_2b0 = param_2[2];
    uVar12 = uVar10;
    uVar14 = uVar10;
    if (0 < local_2d8) {
      do {
        iVar13 = 0;
        *param_2 = local_1c8[uVar10 * 3];
        param_2[2] = local_1c8[uVar10 * 3 + 1];
        (*(code *)param_2[0xf])(param_2,local_228,4,local_2d0);
        iVar4 = local_2d0[0];
        if (uVar10 == 0) {
          uVar14 = (ulonglong)local_2d0[0];
          if (3 < local_2d0[0] - 1U) goto LAB_1e5dcf99b49;
          local_2d4 = FUN_1e5dcf9c790(param_1,local_2d8,local_2d0[0]);
          if (local_2d4 != 0) goto LAB_1e5dcf99b61;
          local_2e0 = &local_2d4;
          local_2e8 = 0;
          local_2a8[0] = FUN_1e5dcf7cd80(uVar7,4,0,local_2d8 * iVar4);
          if (local_2d4 != 0) goto LAB_1e5dcf99b61;
          if (1 < local_2d8) {
            plVar3 = local_2a8;
            uVar9 = (ulonglong)(local_2d8 - 1);
            lVar8 = uVar14 * 4;
            do {
              plVar3 = plVar3 + 1;
              lVar2 = local_2a8[0] + lVar8;
              lVar8 = lVar8 + uVar14 * 4;
              *plVar3 = lVar2;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        else if (local_2d0[0] != (int)uVar14) goto LAB_1e5dcf99b49;
        if (0 < local_2d0[0]) {
          puVar6 = (undefined4 *)local_2a8[uVar10];
          puVar5 = local_220;
          do {
            *param_2 = puVar5[-1];
            param_2[2] = *puVar5;
            uVar1 = (*(code *)param_2[10])(param_2,0);
            *puVar6 = uVar1;
            puVar5 = puVar5 + 3;
            iVar13 = iVar13 + 1;
            puVar6 = puVar6 + 1;
            param_1 = local_2c0;
            uVar7 = local_2c8;
          } while (iVar13 < local_2d0[0]);
        }
        uVar11 = (int)uVar12 + 1;
        uVar10 = uVar10 + 1;
        uVar12 = (ulonglong)uVar11;
      } while ((int)uVar11 < local_2d8);
    }
    iVar4 = 0;
    *param_2 = local_2b8;
    param_2[2] = local_2b0;
    lVar8 = *(longlong *)(param_1 + 0x2e0);
    if (*(longlong *)(lVar8 + 0x28) != 0) {
      FUN_1e5dcf7cd10(uVar7);
      *(undefined8 *)(lVar8 + 0x28) = 0;
    }
    if (0 < local_2d8) {
      plVar3 = local_2a8;
      do {
        iVar4 = iVar4 + 1;
        *(longlong *)((longlong)plVar3 + (lVar8 - (longlong)local_2a8) + 0x28) = *plVar3;
        *plVar3 = 0;
        plVar3 = plVar3 + 1;
      } while (iVar4 < local_2d8);
    }
  }
LAB_1e5dcf99b61:
  FUN_1e5dcf7cd10(uVar7,local_2a8[0]);
  *(int *)(param_2 + 3) = local_2d4;
  return;
}

