/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ac830
 * RVA: 0x4AC830
 * Ghidra symbol: FUN_1e5dd0ac830
 * Signature: undefined FUN_1e5dd0ac830(void)
 */

undefined1
FUN_1e5dd0ac830(longlong param_1,int param_2,char param_3,longlong param_4,longlong param_5,
               char param_6)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  byte *pbVar8;
  byte bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  byte local_res10 [8];
  undefined1 local_res18 [16];
  byte *local_58;
  longlong lStack_50;
  longlong local_48;
  
  bVar2 = (byte)param_2;
  uVar11 = param_5 - param_4;
  lVar6 = _Xtime_get_ticks();
  lVar6 = SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(lVar6),8) + lVar6;
  lVar6 = (lVar6 >> 0x17) - (lVar6 >> 0x3f);
  local_res10[0] = (byte)((ulonglong)lVar6 >> 0x18);
  local_res10[1] = (byte)((ulonglong)lVar6 >> 0x10);
  local_res10[2] = (byte)((ulonglong)lVar6 >> 8);
  local_res10[3] = (byte)lVar6;
  local_58 = (byte *)0x0;
  lStack_50 = 0;
  uVar10 = 0;
  local_48 = 0;
  local_res18[0] = 0;
  uVar7 = uVar10;
  if (0x7d < uVar11) {
    uVar7 = 2;
  }
  uVar1 = 2;
  if (0xffff < uVar11) {
    uVar1 = 8;
  }
  FUN_1e5dce73a30(&local_58,
                  (-(uint)(*(char *)(param_1 + 0x20) != '\0') & 4) + uVar7 + (ulonglong)uVar1,
                  local_res18);
  pbVar8 = local_58;
  *local_58 = bVar2;
  if (param_3 != '\0') {
    bVar2 = bVar2 | 0x80;
    *local_58 = bVar2;
  }
  if ((param_6 != '\0') && (param_2 != 0)) {
    *local_58 = bVar2 | 0x40;
  }
  bVar2 = (byte)uVar11;
  if (uVar11 < 0x7e) {
    local_58[1] = -(*(char *)(param_1 + 0x20) != '\0') & 0x80U | bVar2;
    if (*(char *)(param_1 + 0x20) != '\0') {
      local_58[2] = local_res10[0];
      local_58[3] = local_res10[1];
      local_58[4] = local_res10[2];
      local_58[5] = local_res10[3];
    }
  }
  else {
    bVar9 = (byte)(uVar11 >> 8);
    if (uVar11 < 0x10000) {
      bVar3 = 0x7e;
      if (*(char *)(param_1 + 0x20) != '\0') {
        bVar3 = 0xfe;
      }
      local_58[1] = bVar3;
      local_58[2] = bVar9;
      local_58[3] = bVar2;
      if (*(char *)(param_1 + 0x20) != '\0') {
        local_58[4] = local_res10[0];
        local_58[5] = local_res10[1];
        local_58[6] = local_res10[2];
        local_58[7] = local_res10[3];
      }
    }
    else {
      bVar3 = 0x7f;
      if (*(char *)(param_1 + 0x20) != '\0') {
        bVar3 = 0xff;
      }
      local_58[1] = bVar3;
      local_58[2] = (byte)(uVar11 >> 0x38);
      local_58[3] = (byte)(uVar11 >> 0x30);
      local_58[4] = (byte)(uVar11 >> 0x28);
      local_58[5] = (byte)(uVar11 >> 0x20);
      local_58[6] = (byte)(uVar11 >> 0x18);
      local_58[7] = (byte)(uVar11 >> 0x10);
      local_58[8] = bVar9;
      local_58[9] = bVar2;
      if (*(char *)(param_1 + 0x20) != '\0') {
        local_58[10] = local_res10[0];
        local_58[0xb] = local_res10[1];
        local_58[0xc] = local_res10[2];
        local_58[0xd] = local_res10[3];
      }
    }
  }
  iVar5 = FUN_1e5dd0a02c8(param_1 + 0x78);
  if (iVar5 == 0) {
    if (*(int *)(param_1 + 0xc4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dd0ac2c0(param_1 + 0x60,*(undefined8 *)(param_1 + 0x68),pbVar8,
                    lStack_50 - (longlong)pbVar8);
    uVar7 = uVar10;
    if (param_4 != param_5) {
      uVar7 = uVar11;
    }
    FUN_1e5dd0ac510(param_1 + 0x60,*(undefined8 *)(param_1 + 0x68),param_4,uVar7);
    if ((*(char *)(param_1 + 0x20) != '\0') && (uVar11 != 0)) {
      do {
        pbVar8 = (byte *)((uVar10 - uVar11) + *(longlong *)(param_1 + 0x68));
        *pbVar8 = *pbVar8 ^ local_res10[(uint)uVar10 & 3];
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar11);
    }
    FUN_1e5dd0a02d0(param_1 + 0x78);
    uVar4 = FUN_1e5dd0b15e0(param_1);
    if (0xfff < (ulonglong)(local_48 - (longlong)local_58)) {
      if ((byte *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_58 + -8),(local_48 - (longlong)local_58) + 0x27);
      }
    }
    thunk_FUN_1e5dcd2e250();
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

