/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4f250
 * RVA: 0x4F250
 * Ghidra symbol: FUN_1e5dcc4f250
 * Signature: undefined FUN_1e5dcc4f250(void)
 */

ulonglong FUN_1e5dcc4f250(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte local_38 [16];
  
  lVar3 = *param_1;
  uVar10 = (*param_2 - lVar3 >> 2) * 0x20 + param_2[1];
  if (param_3 != 0) {
    if (0x7fffffffffffffffU - param_1[3] < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc4f230();
    }
    lVar1 = param_1[1];
    uVar7 = param_3 + 0x1f + param_1[3] >> 5;
    uVar6 = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    uVar11 = lVar1 - lVar3 >> 2;
    if (uVar7 < uVar11) {
      param_1[1] = lVar3 + uVar7 * 4;
    }
    else if (uVar11 < uVar7) {
      uVar2 = param_1[2] - lVar3 >> 2;
      if (uVar2 < uVar7) {
        if (0x3fffffffffffffff - (uVar2 >> 1) < uVar2) {
          uVar2 = 0x3fffffffffffffff;
        }
        else {
          uVar2 = uVar2 + (uVar2 >> 1);
          if (uVar2 < uVar7) {
            uVar2 = uVar7;
          }
          if (0x3fffffffffffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        lVar1 = FUN_1e5dcc108e0(uVar2 * 4);
        local_38[4] = 0;
        local_38[5] = 0;
        local_38[6] = 0;
        local_38[7] = 0;
        lVar3 = 0;
        do {
          lVar4 = lVar3 + 1;
          if (local_38[lVar3] != local_38[lVar3 + 4]) {
            uVar6 = -(uint)(local_38[lVar3] < local_38[lVar3 + 4]) | 1;
            break;
          }
          lVar3 = lVar4;
        } while (lVar4 != 4);
        if ((uVar6 == 0) || (uVar7 - uVar11 != 0)) {
          FUN_1e5dd16b110(lVar1 + uVar11 * 4,0,(uVar7 - uVar11) * 4);
        }
        FUN_1e5dd16b4d0(lVar1,*param_1,param_1[1] - *param_1);
        FUN_1e5dcc2e860(param_1,lVar1,uVar7,uVar2);
      }
      else {
        lVar4 = uVar7 - uVar11;
        local_38[8] = 0;
        local_38[9] = 0;
        local_38[10] = 0;
        local_38[0xb] = 0;
        lVar3 = 0;
        do {
          lVar5 = lVar3 + 1;
          if (local_38[lVar3] != local_38[lVar3 + 8]) {
            uVar6 = -(uint)(local_38[lVar3] < local_38[lVar3 + 8]) | 1;
            break;
          }
          lVar3 = lVar5;
        } while (lVar5 != 4);
        if ((uVar6 == 0) || (lVar4 != 0)) {
          FUN_1e5dd16b110(lVar1,0,lVar4 * 4);
          lVar1 = lVar1 + lVar4 * 4;
        }
        param_1[1] = lVar1;
      }
    }
    uVar7 = param_1[3];
    if (uVar7 == 0) {
      param_1[3] = param_3;
    }
    else {
      lVar3 = *param_1;
      if (((longlong)uVar7 < 0) && (uVar7 != 0)) {
        lVar1 = -((~uVar7 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar7 >> 5) * 4;
      }
      puVar8 = (uint *)(lVar3 + lVar1);
      uVar11 = (ulonglong)((uint)uVar7 & 0x1f);
      uVar7 = uVar7 + param_3;
      param_1[3] = uVar7;
      if (((longlong)uVar7 < 0) && (uVar7 != 0)) {
        lVar1 = -((~uVar7 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar7 >> 5) * 4;
      }
      puVar9 = (uint *)(lVar3 + lVar1);
      uVar7 = uVar7 & 0x1f;
      if (((longlong)uVar10 < 0) && (uVar10 != 0)) {
        lVar1 = -((~uVar10 >> 5) * 4 + 4);
      }
      else {
        lVar1 = (uVar10 >> 5) * 4;
      }
      while (((uint *)(lVar3 + lVar1) != puVar8 || (((uint)uVar10 & 0x1f) != uVar11))) {
        if (uVar11 == 0) {
          uVar11 = 0x1f;
          puVar8 = puVar8 + -1;
        }
        else {
          uVar11 = uVar11 - 1;
        }
        if (uVar7 == 0) {
          uVar7 = 0x1f;
          puVar9 = puVar9 + -1;
        }
        else {
          uVar7 = uVar7 - 1;
        }
        if ((*puVar8 & 1 << ((byte)uVar11 & 0x1f)) == 0) {
          *puVar9 = *puVar9 & ~(1 << ((uint)uVar7 & 0x1f));
        }
        else {
          *puVar9 = *puVar9 | 1 << ((uint)uVar7 & 0x1f);
        }
      }
    }
  }
  return uVar10;
}

