/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12d440
 * RVA: 0x52D440
 * Ghidra symbol: FUN_1e5dd12d440
 * Signature: undefined FUN_1e5dd12d440(void)
 */

ulonglong FUN_1e5dd12d440(byte *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                         longlong param_5,longlong param_6,ulonglong param_7,undefined8 param_8,
                         undefined8 param_9,longlong param_10,ulonglong param_11)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar8 = param_5;
  if (6 < param_5 - 7U) {
    return 0xfffffff3;
  }
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(uint *)(param_1 + 0x40) = 0xf - ((uint)param_5 & 0xff);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x10] = param_1[0x40] - 1;
  FUN_1e5dd16b4d0(param_1 + 0x11,param_4,param_5);
  FUN_1e5dd16b110(param_1 + lVar8 + 0x11,0,*(undefined4 *)(param_1 + 0x40));
  param_1[0x1f] = 1;
  FUN_1e5dd16b4d0(param_1 + 1,param_4,lVar8);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 1;
  uVar3 = FUN_1e5dd12d830(param_1);
  uVar2 = param_11;
  uVar7 = param_7;
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if ((((param_11 == 2) || (0x10 < param_11)) || ((param_11 & 1) != 0)) || (0xfeff < param_7)) {
    return 0xfffffff3;
  }
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 2;
  *(undefined8 *)(param_1 + 0x20) = param_3;
  *(ulonglong *)(param_1 + 0x28) = param_7;
  *(ulonglong *)(param_1 + 0x30) = param_11;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  uVar3 = FUN_1e5dd12d830(param_1);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  uVar3 = *(uint *)(param_1 + 0xa8);
  if ((uVar3 & 0x10) == 0) {
    if (uVar7 != 0) {
      if ((uVar3 & 8) != 0) {
        return 0xfffffff3;
      }
      uVar6 = *(ulonglong *)(param_1 + 0x28);
      lVar8 = param_6;
      if ((uVar3 & 4) == 0) {
        if (uVar6 < uVar7) {
          return 0xfffffff3;
        }
        *param_1 = *param_1 ^ param_1[0x29];
        param_1[1] = param_1[1] ^ (byte)uVar6;
        *(uint *)(param_1 + 0xa8) = uVar3 | 4;
      }
      else if (uVar6 < *(longlong *)(param_1 + 0x38) + uVar7) {
        return 0xfffffff3;
      }
      do {
        uVar5 = (ulonglong)((int)*(undefined8 *)(param_1 + 0x38) + 2U & 0xf);
        uVar6 = uVar7;
        if (0x10 - uVar5 <= uVar7) {
          uVar6 = 0x10 - uVar5;
        }
        FUN_1e5dd0f9b40(param_1 + uVar5,param_1 + uVar5,lVar8,uVar6);
        lVar1 = *(longlong *)(param_1 + 0x38);
        uVar7 = uVar7 - uVar6;
        *(ulonglong *)(param_1 + 0x38) = lVar1 + uVar6;
        if ((uVar6 + uVar5 == 0x10) || (lVar1 + uVar6 == *(longlong *)(param_1 + 0x28))) {
          uVar3 = FUN_1e5dd12b960(param_1 + 0x48,param_1,0x10,param_1,&param_5);
          if (uVar3 != 0) {
            *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x10;
            return (ulonglong)uVar3;
          }
        }
        lVar8 = lVar8 + uVar6;
      } while (uVar7 != 0);
      if (*(longlong *)(param_1 + 0x38) == *(longlong *)(param_1 + 0x28)) {
        *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 8;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x3a] = 0;
        param_1[0x3b] = 0;
        param_1[0x3c] = 0;
        param_1[0x3d] = 0;
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
      }
    }
    uVar7 = FUN_1e5dd12dc80(param_1,param_8,param_3,param_9,param_3,&param_5);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if ((*(uint *)(param_1 + 0xa8) & 0x10) != 0) {
      return 0xffffff92;
    }
    if (((*(longlong *)(param_1 + 0x28) == 0) || ((*(uint *)(param_1 + 0xa8) & 8) != 0)) &&
       ((*(longlong *)(param_1 + 0x20) == 0 ||
        (*(longlong *)(param_1 + 0x38) == *(longlong *)(param_1 + 0x20))))) {
      uVar7 = 0;
      if (*(int *)(param_1 + 0x40) != 0) {
        do {
          bVar4 = (char)uVar7 + 1;
          param_1[0x1f - uVar7] = 0;
          uVar7 = (ulonglong)bVar4;
        } while ((uint)bVar4 < *(uint *)(param_1 + 0x40));
      }
      uVar3 = FUN_1e5dd12d970(param_1,0,0x10,param_1,param_1);
      if (uVar3 == 0) {
        if (param_10 != 0) {
          FUN_1e5dd16b4d0(param_10,param_1,uVar2);
        }
        param_1[0xa8] = 0;
        param_1[0xa9] = 0;
        param_1[0xaa] = 0;
        param_1[0xab] = 0;
        param_1[0] = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        param_1[0x1a] = 0;
        param_1[0x1b] = 0;
        param_1[0x1c] = 0;
        param_1[0x1d] = 0;
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        return 0;
      }
      return (ulonglong)uVar3;
    }
  }
  return 0xfffffff3;
}

