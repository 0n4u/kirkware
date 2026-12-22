/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3a520
 * RVA: 0x13A520
 * Ghidra symbol: FUN_1e5dcd3a520
 * Signature: undefined FUN_1e5dcd3a520(void)
 */

longlong FUN_1e5dcd3a520(longlong param_1,uint param_2,int param_3,int *param_4,longlong param_5)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  byte *pbVar12;
  longlong lVar13;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  longlong local_68;
  undefined1 *local_60;
  byte local_58 [2];
  byte local_56 [30];
  
  bVar11 = 0;
  local_68 = 0;
  pbVar12 = local_58;
  do {
    if (local_68 == 10) {
      return 0;
    }
    local_68 = local_68 + 1;
    pbVar3 = *(byte **)(param_1 + 0xc0);
    if (pbVar3 < *(byte **)(param_1 + 200)) {
      bVar9 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      bVar9 = 0;
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      bVar9 = **(byte **)(param_1 + 0xc0);
      pbVar3 = *(byte **)(param_1 + 0xc0) + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    if (pbVar3 < *(byte **)(param_1 + 200)) {
      bVar7 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      bVar7 = 0;
    }
    else {
      FUN_1e5dcd2ef60();
      bVar7 = **(byte **)(param_1 + 0xc0);
      pbVar3 = *(byte **)(param_1 + 0xc0) + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    *pbVar12 = bVar7;
    if (pbVar3 < *(byte **)(param_1 + 200)) {
      bVar6 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      bVar6 = 0;
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      bVar6 = **(byte **)(param_1 + 0xc0);
      pbVar3 = *(byte **)(param_1 + 0xc0) + 1;
      *(byte **)(param_1 + 0xc0) = pbVar3;
    }
    pbVar12[1] = bVar6;
    if (pbVar3 < *(byte **)(param_1 + 200)) {
      bVar6 = *pbVar3;
      *(byte **)(param_1 + 0xc0) = pbVar3 + 1;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      bVar6 = 0;
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      bVar6 = **(byte **)(param_1 + 0xc0);
      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
    }
    pbVar12[2] = bVar6;
    bVar11 = bVar11 | bVar6;
    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3a6c2:
      if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x30) == 0) {
          return 0;
        }
        goto LAB_1e5dcd3a6c2;
      }
    }
    if (bVar7 != 8) {
      return 0;
    }
    pbVar12 = pbVar12 + 3;
    if (bVar9 == 0) {
      *param_4 = ((bVar11 & 0x10) != 0) + 3;
      local_70 = 0;
      if (0 < param_3) {
        local_6c = 0;
        lVar5 = local_68;
        do {
          lVar13 = 0;
          if (0 < lVar5) {
            pbVar12 = local_56;
            local_60 = (undefined1 *)(local_6c + param_5);
            do {
              bVar11 = pbVar12[-1];
              if (bVar11 == 0) {
                iVar2 = 0;
                if (0 < (int)param_2) {
                  bVar11 = *pbVar12;
                  puVar8 = local_60;
                  do {
                    lVar5 = FUN_1e5dcd3a450(param_1,bVar11,puVar8);
                    if (lVar5 == 0) {
                      return 0;
                    }
                    iVar2 = iVar2 + 1;
                    puVar8 = puVar8 + 4;
                  } while (iVar2 < (int)param_2);
                }
              }
              else {
                uVar1 = param_2;
                puVar8 = local_60;
                if (bVar11 == 1) {
                  for (; 0 < (int)uVar1; uVar1 = uVar1 - bVar11) {
                    pbVar3 = *(byte **)(param_1 + 0xc0);
                    if (pbVar3 < *(byte **)(param_1 + 200)) {
                      bVar11 = *pbVar3;
                      *(byte **)(param_1 + 0xc0) = pbVar3 + 1;
                    }
                    else if (*(int *)(param_1 + 0x30) == 0) {
                      bVar11 = 0;
                    }
                    else {
                      FUN_1e5dcd2ef60(param_1);
                      bVar11 = **(byte **)(param_1 + 0xc0);
                      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                    }
                    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3a9a1:
                      if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
                        return 0;
                      }
                    }
                    else {
                      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
                      if (iVar2 != 0) {
                        if (*(int *)(param_1 + 0x30) == 0) {
                          return 0;
                        }
                        goto LAB_1e5dcd3a9a1;
                      }
                    }
                    bVar9 = *pbVar12;
                    if (uVar1 < bVar11) {
                      bVar11 = (byte)uVar1;
                    }
                    lVar5 = FUN_1e5dcd3a450(param_1,bVar9,&local_74);
                    if (lVar5 == 0) {
                      return 0;
                    }
                    if (bVar11 != 0) {
                      uVar4 = (ulonglong)bVar11;
                      do {
                        if ((bVar9 & 0x80) != 0) {
                          *puVar8 = (char)local_74;
                        }
                        if ((bVar9 & 0x40) != 0) {
                          puVar8[1] = local_74._1_1_;
                        }
                        if ((bVar9 & 0x20) != 0) {
                          puVar8[2] = local_74._2_1_;
                        }
                        if ((bVar9 & 0x10) != 0) {
                          puVar8[3] = local_74._3_1_;
                        }
                        puVar8 = puVar8 + 4;
                        uVar4 = uVar4 - 1;
                      } while (uVar4 != 0);
                    }
                  }
                }
                else {
                  if (bVar11 != 2) {
                    return 0;
                  }
                  for (; 0 < (int)uVar1; uVar1 = uVar1 - uVar10) {
                    pbVar3 = *(byte **)(param_1 + 0xc0);
                    if (pbVar3 < *(byte **)(param_1 + 200)) {
                      bVar11 = *pbVar3;
                      *(byte **)(param_1 + 0xc0) = pbVar3 + 1;
                    }
                    else if (*(int *)(param_1 + 0x30) == 0) {
                      bVar11 = 0;
                    }
                    else {
                      FUN_1e5dcd2ef60(param_1);
                      bVar11 = **(byte **)(param_1 + 0xc0);
                      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                    }
                    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3a805:
                      if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
                        return 0;
                      }
                    }
                    else {
                      iVar2 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
                      if (iVar2 != 0) {
                        if (*(int *)(param_1 + 0x30) == 0) {
                          return 0;
                        }
                        goto LAB_1e5dcd3a805;
                      }
                    }
                    if (bVar11 < 0x80) {
                      uVar10 = bVar11 + 1;
                      if (uVar1 < uVar10) {
                        return 0;
                      }
                      iVar2 = 0;
                      if (uVar10 != 0) {
                        bVar11 = *pbVar12;
                        do {
                          lVar5 = FUN_1e5dcd3a450(param_1,bVar11,puVar8);
                          if (lVar5 == 0) {
                            return 0;
                          }
                          iVar2 = iVar2 + 1;
                          puVar8 = puVar8 + 4;
                        } while (iVar2 < (int)uVar10);
                      }
                    }
                    else {
                      if (bVar11 == 0x80) {
                        uVar4 = FUN_1e5dcd2f110(param_1);
                        uVar4 = uVar4 & 0xffffffff;
                      }
                      else {
                        uVar4 = (ulonglong)(bVar11 - 0x7f);
                      }
                      uVar10 = (uint)uVar4;
                      if ((int)uVar1 < (int)uVar10) {
                        return 0;
                      }
                      bVar11 = *pbVar12;
                      lVar5 = FUN_1e5dcd3a450(param_1,bVar11,&local_78);
                      if (lVar5 == 0) {
                        return 0;
                      }
                      if (0 < (int)uVar10) {
                        do {
                          if ((bVar11 & 0x80) != 0) {
                            *puVar8 = (char)local_78;
                          }
                          if ((bVar11 & 0x40) != 0) {
                            puVar8[1] = local_78._1_1_;
                          }
                          if ((bVar11 & 0x20) != 0) {
                            puVar8[2] = local_78._2_1_;
                          }
                          if ((bVar11 & 0x10) != 0) {
                            puVar8[3] = local_78._3_1_;
                          }
                          puVar8 = puVar8 + 4;
                          uVar4 = uVar4 - 1;
                        } while (uVar4 != 0);
                      }
                    }
                  }
                }
              }
              lVar13 = lVar13 + 1;
              pbVar12 = pbVar12 + 3;
              lVar5 = local_68;
            } while (lVar13 < local_68);
          }
          local_70 = local_70 + 1;
          local_6c = local_6c + param_2 * 4;
        } while (local_70 < param_3);
      }
      return param_5;
    }
  } while( true );
}

