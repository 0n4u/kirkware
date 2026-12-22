/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd47b0
 * RVA: 0x3D47B0
 * Ghidra symbol: FUN_1e5dcfd47b0
 * Signature: undefined FUN_1e5dcfd47b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfd47b0(longlong param_1,longlong param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  int *local_e0;
  int local_d8 [2];
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
  int local_b8;
  int *local_a8;
  longlong local_a0;
  undefined4 local_98;
  code *local_90;
  longlong *local_70;
  undefined8 local_68;
  uint local_60;
  int local_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  lVar2 = param_2 + 0x98;
  local_c8 = *(undefined8 *)(param_1 + 0x10);
  piVar8 = (int *)(param_2 + 0x68);
  iVar11 = 0;
  iVar13 = 0;
  local_d8[0] = 0;
  local_d0 = param_2;
  if (*(int *)(param_2 + 0x60) == *(int *)(param_1 + 0x20)) {
    if (((param_3 == 2) || ((int)param_3 < 0)) || (4 < (int)param_3)) {
      local_d8[0] = 0x13;
      iVar11 = 0;
      iVar13 = 0;
    }
    else {
      if ((*(byte *)(*(longlong *)(param_2 + 0xf0) + 8) & 1) != 0) {
        FUN_1e5dcf7cd10(local_c8,*(undefined8 *)(param_2 + 0x78));
        *(undefined8 *)(param_2 + 0x78) = 0;
        puVar1 = (uint *)(*(longlong *)(local_d0 + 0xf0) + 8);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      cVar4 = FUN_1e5dcf7c0f0(local_d0,param_3,param_4);
      if (cVar4 == '\0') {
        iVar12 = 0;
        iVar7 = 0;
        if ((*piVar8 != 0) && (*(int *)(param_2 + 0x70) != 0)) {
          local_e0 = local_d8;
          local_e8 = 0;
          uVar6 = FUN_1e5dcf7ce50(local_c8,*(int *)(param_2 + 0x70),0);
          *(undefined8 *)(param_2 + 0x78) = uVar6;
          if (local_d8[0] != 0) goto LAB_1e5dcfd487a;
          puVar1 = (uint *)(*(longlong *)(local_d0 + 0xf0) + 8);
          *puVar1 = *puVar1 | 1;
          iVar12 = *(int *)(local_d0 + 0x90) * -0x40;
          iVar7 = *piVar8 << 6;
          if (*(char *)(param_2 + 0x82) == '\x06') {
            iVar7 = (int)(((longlong)iVar7 / 3 + ((longlong)iVar7 >> 0x3f) & 0xffffffffU) >> 0x1f) +
                    iVar7 / 3 + (iVar7 >> 0x1f);
          }
          iVar7 = iVar7 + *(int *)(local_d0 + 0x94) * -0x40;
          if (param_4 != (int *)0x0) {
            iVar12 = iVar12 + *param_4;
            iVar7 = iVar7 + param_4[1];
          }
          if ((iVar12 != 0) || (iVar7 != 0)) {
            FUN_1e5dcf78900(lVar2,iVar12,iVar7);
          }
          if (param_3 < 2) {
            if ((*(byte *)(param_2 + 0xb8) & 0x40) == 0) {
              local_98 = 1;
              local_a8 = piVar8;
              local_a0 = lVar2;
              local_d8[0] = (**(code **)(param_1 + 0x68))(*(undefined8 *)(param_1 + 0x60),&local_a8)
              ;
            }
            else {
              piVar9 = *(int **)(param_2 + 0xa0);
              if (piVar9 == (int *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = piVar9 + (ulonglong)*(ushort *)(param_2 + 0x9a) * 2;
              }
              uVar5 = *(int *)(param_2 + 0x6c) << 2;
              if (uVar5 < 0x8000) {
                local_b8 = *(int *)(param_2 + 0x70);
                local_c0 = *(longlong *)(param_2 + 0x78);
                local_90 = FUN_1e5dcfd4bb0;
                local_70 = &local_c0;
                local_98 = 3;
                local_68 = 0;
                local_5c = *piVar8 * 4;
                if (-1 < local_b8) {
                  local_c0 = (ulonglong)(uint)((*piVar8 + -1) * local_b8) + local_c0;
                }
                piVar8 = piVar9;
                local_60 = uVar5;
                if (piVar9 < piVar10) {
                  do {
                    *piVar8 = *piVar8 << 2;
                    piVar8[1] = piVar8[1] << 2;
                    piVar8 = piVar8 + 2;
                  } while (piVar8 < piVar10);
                  local_a0 = lVar2;
                  local_d8[0] = (**(code **)(param_1 + 0x68))
                                          (*(undefined8 *)(param_1 + 0x60),&local_a8);
                  do {
                    *piVar9 = (int)(*piVar9 + (*piVar9 >> 0x1f & 3U)) >> 2;
                    piVar9[1] = (int)(piVar9[1] + (piVar9[1] >> 0x1f & 3U)) >> 2;
                    piVar9 = piVar9 + 2;
                  } while (piVar9 < piVar10);
                }
                else {
                  local_a0 = lVar2;
                  local_d8[0] = (**(code **)(param_1 + 0x68))
                                          (*(undefined8 *)(param_1 + 0x60),&local_a8);
                }
              }
              else {
                local_d8[0] = 0x62;
              }
            }
          }
          else if (param_3 == 3) {
            local_d8[0] = FUN_1e5dcfd4c50(param_1,lVar2,piVar8);
          }
          else if (param_3 == 4) {
            local_d8[0] = FUN_1e5dcfd4db0(param_1,lVar2,piVar8);
          }
        }
        iVar13 = iVar7;
        iVar11 = iVar12;
        if (local_d8[0] == 0) {
          *(undefined4 *)(local_d0 + 0x60) = 0x62697473;
          goto LAB_1e5dcfd48ad;
        }
      }
      else {
        local_d8[0] = 0x62;
      }
    }
  }
  else {
    local_d8[0] = 6;
    iVar11 = 0;
    iVar13 = 0;
  }
LAB_1e5dcfd487a:
  lVar3 = local_d0;
  if ((*(byte *)(*(longlong *)(local_d0 + 0xf0) + 8) & 1) != 0) {
    FUN_1e5dcf7cd10(local_c8,*(undefined8 *)(param_2 + 0x78));
    *(undefined8 *)(param_2 + 0x78) = 0;
    puVar1 = (uint *)(*(longlong *)(lVar3 + 0xf0) + 8);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
LAB_1e5dcfd48ad:
  if ((iVar11 != 0) || (iVar13 != 0)) {
    FUN_1e5dcf78900(lVar2,-iVar11,-iVar13);
  }
  return local_d8[0];
}

