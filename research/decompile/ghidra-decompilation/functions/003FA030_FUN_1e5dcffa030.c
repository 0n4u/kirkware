/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa030
 * RVA: 0x3FA030
 * Ghidra symbol: FUN_1e5dcffa030
 * Signature: undefined FUN_1e5dcffa030(void)
 */

undefined8 FUN_1e5dcffa030(longlong param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  byte bVar13;
  longlong local_res10;
  longlong *local_res18;
  longlong local_58;
  longlong local_50;
  longlong local_48 [2];
  
  uVar12 = 0;
  local_res10 = param_2;
  local_res18 = param_3;
  if ((int)param_3[5] != 0) {
    do {
      lVar2 = local_res18[uVar12];
      bVar13 = 0;
      bVar1 = *(byte *)(uVar12 + 0x2c + (longlong)local_res18);
      lVar8 = lVar2;
      lVar3 = lVar2;
      local_48[0] = lVar2;
      if (lVar2 == -1) {
LAB_1e5dcffa13e:
        local_50 = lVar3;
        local_58 = lVar8;
        lVar6 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
        if (lVar6 == 0) {
          return 3;
        }
        FUN_1e5dd0363b0(lVar6,0xd,&LAB_1e5dcffdad0,FUN_1e5dcffdaf0,_guard_check_icall);
        lVar8 = FUN_1e5dd035e60(param_1 + 0x128,&local_50,8,lVar6);
        if (lVar8 == 0) {
          FUN_1e5dd036320(lVar6);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
          return 3;
        }
      }
      else {
        lVar6 = FUN_1e5dd0364a0(param_1 + 0x128,local_48,8);
        if (lVar6 == 0) {
          local_58 = lVar2;
          local_50 = lVar2;
          lVar6 = FUN_1e5dd0364a0(param_1 + 0x128,&local_58,8);
          lVar8 = local_58;
          lVar3 = local_50;
          if (lVar6 == 0) goto LAB_1e5dcffa13e;
        }
        else {
          uVar7 = 0;
          plVar11 = param_4;
          if (*(uint *)(param_4 + 5) != 0) {
            do {
              if (lVar2 == *plVar11) {
                bVar13 = *(byte *)(uVar7 + 0x2c + (longlong)param_4);
                if (bVar13 != 0) {
                  if (bVar13 != bVar1) {
                    if ((bVar13 & 1) != 0) {
                      *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + -1;
                    }
                    if ((bVar13 & 2) != 0) {
                      *(int *)(lVar6 + 0x44) = *(int *)(lVar6 + 0x44) + -1;
                    }
                    if ((bVar1 & 1) != 0) {
                      *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
                    }
                    if ((bVar1 & 2) != 0) {
                      *(int *)(lVar6 + 0x44) = *(int *)(lVar6 + 0x44) + 1;
                    }
                  }
                  goto LAB_1e5dcffa1f9;
                }
                break;
              }
              uVar4 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar4;
              plVar11 = plVar11 + 1;
            } while (uVar4 < *(uint *)(param_4 + 5));
          }
        }
      }
      lVar8 = FUN_1e5dd0364a0(lVar6,&local_res10,8);
      if (lVar8 == 0) {
        *(int *)(lVar6 + 0x34) = *(int *)(lVar6 + 0x34) + 1;
        if ((bVar1 & 1) != 0) {
          *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
        }
        if ((bVar1 & 2) != 0) {
          *(int *)(lVar6 + 0x44) = *(int *)(lVar6 + 0x44) + 1;
        }
        lVar8 = FUN_1e5dd035e60(lVar6,&local_res10,8,local_res10);
        if (lVar8 == 0) {
          FUN_1e5dd036320(lVar6);
          return 3;
        }
      }
LAB_1e5dcffa1f9:
      uVar4 = -(uint)(*(int *)(lVar6 + 0x44) != 0) & 2 | (uint)(*(int *)(lVar6 + 0x40) != 0);
      if ((bVar13 == 0) || (*(uint *)(lVar6 + 0x30) != uVar4)) {
        if (*(code **)(param_1 + 0x98) != (code *)0x0) {
          *(undefined1 *)(param_1 + 0x26b) = 1;
          iVar5 = (**(code **)(param_1 + 0x98))
                            (local_res10,lVar2,uVar4,*(undefined8 *)(param_1 + 0xa0),
                             *(undefined8 *)(lVar6 + 0x38));
          *(undefined1 *)(param_1 + 0x26b) = 0;
          if (iVar5 == -1) goto LAB_1e5dcffa3ed;
        }
        *(uint *)(lVar6 + 0x30) = uVar4;
      }
      uVar4 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(local_res18 + 5));
  }
  uVar12 = 0;
  plVar11 = local_res18;
  if ((int)param_4[5] != 0) {
    do {
      uVar4 = 0;
      lVar2 = param_4[uVar12];
      plVar9 = plVar11;
      if (*(uint *)(plVar11 + 5) != 0) {
        do {
          if (lVar2 == *plVar9) goto LAB_1e5dcffa3a3;
          uVar4 = uVar4 + 1;
          plVar9 = plVar9 + 1;
        } while (uVar4 < *(uint *)(plVar11 + 5));
      }
      if ((lVar2 != -1) &&
         (local_48[0] = lVar2, lVar8 = FUN_1e5dd0364a0(param_1 + 0x128,local_48,8),
         plVar11 = local_res18, lVar8 != 0)) {
        iVar5 = *(int *)(lVar8 + 0x34);
        bVar1 = *(byte *)(uVar12 + 0x2c + (longlong)param_4);
        iVar10 = iVar5 + -1;
        *(int *)(lVar8 + 0x34) = iVar10;
        if ((bVar1 & 2) != 0) {
          *(int *)(lVar8 + 0x44) = *(int *)(lVar8 + 0x44) + -1;
        }
        if ((bVar1 & 1) != 0) {
          *(int *)(lVar8 + 0x40) = *(int *)(lVar8 + 0x40) + -1;
        }
        if (iVar10 == 0) {
          if (*(code **)(param_1 + 0x98) != (code *)0x0) {
            *(undefined1 *)(param_1 + 0x26b) = 1;
            iVar5 = (**(code **)(param_1 + 0x98))
                              (local_res10,lVar2,iVar5 + 3,*(undefined8 *)(param_1 + 0xa0),
                               *(undefined8 *)(lVar8 + 0x38));
            *(undefined1 *)(param_1 + 0x26b) = 0;
            if (iVar5 == -1) {
              local_58 = lVar2;
              FUN_1e5dd036320(lVar8);
              FUN_1e5dd036280(param_1 + 0x128,&local_58,8);
LAB_1e5dcffa3ed:
              *(undefined1 *)(param_1 + 0x26c) = 1;
              return 0xb;
            }
          }
          local_58 = lVar2;
          FUN_1e5dd036320(lVar8);
          lVar8 = param_1 + 0x128;
          plVar11 = &local_58;
        }
        else {
          plVar11 = &local_res10;
        }
        FUN_1e5dd036280(lVar8,plVar11,8);
        plVar11 = local_res18;
      }
LAB_1e5dcffa3a3:
      uVar4 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_4 + 5));
  }
  return 0;
}

