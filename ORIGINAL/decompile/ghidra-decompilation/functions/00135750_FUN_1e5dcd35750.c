/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd35750
 * RVA: 0x135750
 * Ghidra symbol: FUN_1e5dcd35750
 * Signature: undefined FUN_1e5dcd35750(void)
 */

bool FUN_1e5dcd35750(ulonglong *param_1)

{
  uint uVar1;
  ushort uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  byte local_9f8 [31];
  byte abStack_9d9 [465];
  ushort local_808 [1016];
  
  if ((int)param_1[2] < 5) {
    FUN_1e5dcd352c0();
  }
  uVar10 = param_1[3];
  *(int *)(param_1 + 2) = (int)param_1[2] + -5;
  *(uint *)(param_1 + 3) = (uint)uVar10 >> 5;
  uVar1 = ((uint)uVar10 & 0x1f) + 0x101;
  if ((int)param_1[2] < 5) {
    FUN_1e5dcd352c0(param_1);
  }
  *(int *)(param_1 + 2) = (int)param_1[2] + -5;
  iVar12 = ((uint)param_1[3] & 0x1f) + 1;
  *(uint *)(param_1 + 3) = (uint)param_1[3] >> 5;
  if ((int)param_1[2] < 4) {
    FUN_1e5dcd352c0(param_1);
  }
  uVar10 = param_1[3];
  uVar6 = uVar1 + iVar12;
  iVar5 = (int)param_1[2] + -4;
  *(uint *)(param_1 + 3) = (uint)uVar10 >> 4;
  uVar7 = 0;
  *(int *)(param_1 + 2) = iVar5;
  uVar4 = ((uint)uVar10 & 0xf) + 4;
  local_9f8[0x10] = 0;
  local_9f8[0x11] = 0;
  uVar11 = (ulonglong)uVar4;
  local_9f8[0] = 0;
  local_9f8[1] = 0;
  local_9f8[2] = 0;
  local_9f8[3] = 0;
  local_9f8[4] = 0;
  local_9f8[5] = 0;
  local_9f8[6] = 0;
  local_9f8[7] = 0;
  local_9f8[8] = 0;
  local_9f8[9] = 0;
  local_9f8[10] = 0;
  local_9f8[0xb] = 0;
  local_9f8[0xc] = 0;
  local_9f8[0xd] = 0;
  local_9f8[0xe] = 0;
  local_9f8[0xf] = 0;
  local_9f8[0x12] = 0;
  uVar10 = uVar7;
  if (uVar4 != 0) {
    do {
      if (iVar5 < 3) {
        FUN_1e5dcd352c0(param_1);
      }
      uVar3 = param_1[3];
      *(int *)(param_1 + 2) = (int)param_1[2] + -3;
      iVar5 = (int)param_1[2];
      *(uint *)(param_1 + 3) = (uint)uVar3 >> 3;
      uVar9 = uVar10 + 1;
      local_9f8[(byte)(&DAT_1e5dd26a4b0)[uVar10]] = (byte)(uint)uVar3 & 7;
      uVar10 = uVar9;
    } while ((longlong)uVar9 < (longlong)uVar11);
  }
  iVar5 = FUN_1e5dcd35080(local_808,local_9f8,0x13);
  if (iVar5 != 0) {
    do {
      if ((int)param_1[2] < 0x10) {
        if (*param_1 < param_1[1]) {
          FUN_1e5dcd352c0(param_1);
        }
        else {
          if (*(int *)((longlong)param_1 + 0x14) != 0) {
            return false;
          }
          *(undefined4 *)((longlong)param_1 + 0x14) = 1;
          *(int *)(param_1 + 2) = (int)param_1[2] + 0x10;
        }
      }
      uVar2 = local_808[(uint)param_1[3] & 0x1ff];
      if (uVar2 == 0) {
        uVar4 = FUN_1e5dcd35320(param_1,local_808);
      }
      else {
        *(uint *)(param_1 + 2) = (int)param_1[2] - (uint)(uVar2 >> 9);
        *(uint *)(param_1 + 3) = (uint)param_1[3] >> ((byte)(uVar2 >> 9) & 0x1f);
        uVar4 = uVar2 & 0x1ff;
      }
      if (0x12 < uVar4) {
        return false;
      }
      iVar5 = (int)uVar7;
      if ((int)uVar4 < 0x10) {
        iVar8 = 1;
        abStack_9d9[(longlong)iVar5 + 1] = (byte)uVar4;
      }
      else {
        uVar10 = 0;
        if (uVar4 == 0x10) {
          if ((int)param_1[2] < 2) {
            FUN_1e5dcd352c0(param_1);
          }
          *(int *)(param_1 + 2) = (int)param_1[2] + -2;
          iVar8 = ((uint)param_1[3] & 3) + 3;
          *(uint *)(param_1 + 3) = (uint)param_1[3] >> 2;
          if (iVar5 == 0) {
            return false;
          }
          uVar10 = (ulonglong)abStack_9d9[iVar5];
        }
        else {
          if (uVar4 == 0x11) {
            if ((int)param_1[2] < 3) {
              FUN_1e5dcd352c0(param_1);
            }
            *(int *)(param_1 + 2) = (int)param_1[2] + -3;
            uVar4 = (uint)param_1[3] >> 3;
            iVar8 = ((uint)param_1[3] & 7) + 3;
          }
          else {
            if (uVar4 != 0x12) {
              return false;
            }
            if ((int)param_1[2] < 7) {
              FUN_1e5dcd352c0(param_1);
            }
            *(int *)(param_1 + 2) = (int)param_1[2] + -7;
            uVar4 = (uint)param_1[3] >> 7;
            iVar8 = ((uint)param_1[3] & 0x7f) + 0xb;
          }
          *(uint *)(param_1 + 3) = uVar4;
        }
        if ((int)(uVar6 - iVar5) < iVar8) {
          return false;
        }
        FUN_1e5dd16b110(abStack_9d9 + (longlong)iVar5 + 1,uVar10 & 0xff,iVar8);
      }
      uVar4 = iVar5 + iVar8;
      uVar7 = (ulonglong)uVar4;
    } while ((int)uVar4 < (int)uVar6);
    if ((uVar4 == uVar6) &&
       (iVar5 = FUN_1e5dcd35080((longlong)param_1 + 0x3c,abStack_9d9 + 1,uVar1), iVar5 != 0)) {
      iVar12 = FUN_1e5dcd35080(param_1 + 0x104,abStack_9d9 + (ulonglong)uVar1 + 1,iVar12);
      return iVar12 != 0;
    }
  }
  return false;
}

