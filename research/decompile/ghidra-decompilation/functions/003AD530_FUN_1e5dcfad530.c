/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfad530
 * RVA: 0x3AD530
 * Ghidra symbol: FUN_1e5dcfad530
 * Signature: undefined FUN_1e5dcfad530(void)
 */

int FUN_1e5dcfad530(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar10;
  undefined8 uVar11;
  undefined *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int local_res18 [2];
  longlong local_res20;
  longlong local_48;
  ulonglong uVar9;
  
  uVar3 = *(undefined8 *)(param_2 + 0x98);
  uVar9 = 0;
  piVar4 = *(int **)(param_2 + 0x140);
  local_res20 = 0;
  local_48 = 0;
  piVar14 = piVar4;
  if (*(uint *)(param_2 + 0x13c) != 0) {
    do {
      if (*piVar14 == 1) {
        if (((uint)piVar4[uVar9 * 4 + 3] < *(uint *)(param_1 + 0xc)) ||
           (iVar6 = FUN_1e5dcf7ab30(param_1,piVar4[uVar9 * 4 + 3] - *(uint *)(param_1 + 0xc)),
           iVar6 != 0)) goto LAB_1e5dcfad700;
        uVar5 = piVar4[uVar9 * 4 + 2];
        local_res18[0] = 0;
        uVar7 = FUN_1e5dcf7a800(param_1,local_res18);
        if ((local_res18[0] != 0) || ((uVar7 & 0xffffff00) != 0)) goto LAB_1e5dcfad597;
        uVar7 = uVar7 & 4;
        if (uVar7 == 0) {
          uVar8 = FUN_1e5dcf7a800(param_1,local_res18);
        }
        else {
          uVar8 = FUN_1e5dcf7a760();
        }
        if (local_res18[0] != 0) goto LAB_1e5dcfad597;
        if (uVar5 / 9 < uVar8) goto LAB_1e5dcfad64b;
        uVar15 = uVar8;
        if (0x100 < uVar8) {
          uVar15 = 0x100;
        }
        *(uint *)(param_2 + 0x19c) = uVar15;
        local_res20 = FUN_1e5dcf7cd80(uVar3,0xc,0,uVar15,0,local_res18);
        if (local_res18[0] != 0) goto LAB_1e5dcfad597;
        uVar9 = 0;
        iVar6 = local_res18[0];
        if (uVar15 != 0) goto LAB_1e5dcfad6b0;
        goto LAB_1e5dcfad6e8;
      }
      uVar5 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar5;
      piVar14 = piVar14 + 4;
    } while (uVar5 < *(uint *)(param_2 + 0x13c));
  }
  local_res18[0] = 3;
  goto LAB_1e5dcfad597;
  while( true ) {
    uVar13 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar13;
    local_res18[0] = 0;
    iVar6 = 0;
    if (uVar15 <= uVar13) break;
LAB_1e5dcfad6b0:
    local_res18[0] = iVar6;
    puVar12 = &DAT_1e5dd19ba80;
    if (uVar7 == 0) {
      puVar12 = &DAT_1e5dd19ba68;
    }
    local_res18[0] = FUN_1e5dcf7a4a0(param_1,puVar12,local_res20 + uVar9 * 0xc);
    if (local_res18[0] != 0) goto LAB_1e5dcfad597;
  }
LAB_1e5dcfad6e8:
  local_res18[0] = FUN_1e5dcf7ab30(param_1,(uVar8 - uVar15) * 9);
  if (local_res18[0] == 0) {
    iVar6 = 0;
    if (((uVar8 & 3) == 0) || (iVar6 = FUN_1e5dcf7ab30(param_1,4 - (uVar8 & 3)), iVar6 == 0)) {
      local_res18[0] = iVar6;
      if (uVar7 == 0) {
        uVar7 = FUN_1e5dcf7a800(param_1,local_res18);
      }
      else {
        uVar7 = FUN_1e5dcf7a760();
      }
      if (local_res18[0] == 0) {
        if (uVar5 + uVar8 * -9 < uVar7) {
LAB_1e5dcfad64b:
          local_res18[0] = 8;
        }
        else {
          if (0x1000100 < uVar7) {
            uVar7 = 0x1000100;
          }
          local_48 = FUN_1e5dcf7cd20(uVar3,uVar7 + 1,local_res18);
          if ((local_res18[0] == 0) &&
             (local_res18[0] = FUN_1e5dcf7a320(param_1,local_48,(ulonglong)uVar7),
             local_res18[0] == 0)) {
            *(undefined1 *)((ulonglong)uVar7 + local_48) = 0;
            lVar10 = FUN_1e5dcf7ce50(uVar3,0x18,0,uVar15,0,local_res18);
            if (local_res18[0] == 0) {
              uVar9 = 0;
              *(longlong *)(param_2 + 0x1a0) = lVar10;
              if (uVar15 != 0) {
                do {
                  lVar1 = local_res20 + uVar9 * 0xc;
                  uVar5 = *(uint *)(local_res20 + uVar9 * 0xc);
                  if (((int)uVar5 < 0) || (uVar7 < uVar5)) {
LAB_1e5dcfad89c:
                    local_res18[0] = 9;
                    goto LAB_1e5dcfad597;
                  }
                  puVar2 = (undefined8 *)(lVar10 + uVar9 * 0x18);
                  uVar11 = FUN_1e5dcf7cf20(uVar3,(int)uVar5 + local_48,local_res18);
                  *puVar2 = uVar11;
                  if (local_res18[0] != 0) goto LAB_1e5dcfad597;
                  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(lVar1 + 4);
                  uVar5 = *(uint *)(lVar1 + 8);
                  if (*(char *)(lVar1 + 4) == '\0') {
                    *(uint *)(puVar2 + 2) = uVar5;
                  }
                  else {
                    if (((int)uVar5 < 0) || (uVar7 < uVar5)) goto LAB_1e5dcfad89c;
                    uVar11 = FUN_1e5dcf7cf20(uVar3,(int)uVar5 + local_48,local_res18);
                    puVar2[2] = uVar11;
                    if (local_res18[0] != 0) goto LAB_1e5dcfad597;
                  }
                  uVar5 = (int)uVar9 + 1;
                  uVar9 = (ulonglong)uVar5;
                } while (uVar5 < uVar15);
              }
              local_res18[0] = 0;
            }
          }
        }
      }
      goto LAB_1e5dcfad597;
    }
  }
LAB_1e5dcfad700:
  local_res18[0] = 0x53;
LAB_1e5dcfad597:
  FUN_1e5dcf7cd10(uVar3,local_res20);
  FUN_1e5dcf7cd10(uVar3,local_48);
  return local_res18[0];
}

