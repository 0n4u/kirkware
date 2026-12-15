/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd131b20
 * RVA: 0x531B20
 * Ghidra symbol: FUN_1e5dd131b20
 * Signature: undefined FUN_1e5dd131b20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd131b20(undefined8 param_1,int param_2,undefined8 param_3,ulonglong param_4,
                         byte *param_5,longlong *param_6,ulonglong param_7)

{
  byte *pbVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  undefined1 auStack_a8 [32];
  undefined1 *local_88;
  undefined1 local_78 [8];
  longlong *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar4 = 0;
  local_70 = param_6;
  *param_6 = 0;
  if (param_2 == 0) {
    if (((param_7 < param_4 + 8) || (0x1ffffffffffffe8 < param_4 - 0x10)) || ((param_4 & 7) != 0)) {
      return 0xffff9f00;
    }
    param_5[0] = 0xa6;
    param_5[1] = 0xa6;
    param_5[2] = 0xa6;
    param_5[3] = 0xa6;
    param_5[4] = 0xa6;
    param_5[5] = 0xa6;
    param_5[6] = 0xa6;
    param_5[7] = 0xa6;
    FUN_1e5dd16b4d0(param_5 + 8,param_3,param_4);
    uVar8 = (param_4 >> 3) * 6;
    uVar3 = (param_4 >> 3) + 1;
LAB_1e5dd131bcf:
    if (2 < uVar3) {
      uVar5 = 1;
      pbVar7 = param_5 + 8;
      if (uVar8 != 0) {
        do {
          local_68 = *(undefined8 *)param_5;
          uStack_60 = *(undefined8 *)pbVar7;
          local_88 = local_78;
          uVar2 = FUN_1e5dd12b960(param_1,&local_68,0x10,&local_58);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) goto LAB_1e5dd131be1;
          *(undefined8 *)param_5 = local_58;
          param_5[7] = param_5[7] ^ (byte)uVar5;
          param_5[1] = param_5[1] ^ (byte)(uVar5 >> 0x30);
          param_5[2] = param_5[2] ^ (byte)(uVar5 >> 0x28);
          param_5[3] = param_5[3] ^ (byte)(uVar5 >> 0x20);
          param_5[4] = param_5[4] ^ (byte)(uVar5 >> 0x18);
          param_5[5] = param_5[5] ^ (byte)(uVar5 >> 0x10);
          uVar6 = uVar5 + 1;
          param_5[6] = param_5[6] ^ (byte)(uVar5 >> 8);
          *param_5 = (byte)(uVar5 >> 0x38) ^ (byte)local_58;
          pbVar1 = pbVar7 + 8;
          *(undefined8 *)pbVar7 = local_50;
          pbVar7 = param_5 + 8;
          if (pbVar1 < param_5 + uVar3 * 8) {
            pbVar7 = pbVar1;
          }
          uVar5 = uVar6;
        } while (uVar6 <= uVar8);
      }
LAB_1e5dd131cbd:
      *local_70 = uVar3 * 8;
      goto LAB_1e5dd131ccd;
    }
    uVar4 = 0xffff9f00;
  }
  else {
    uVar2 = (uint)param_4;
    uVar3 = 8 - (ulonglong)(uVar2 & 7);
    if ((ulonglong)(uVar2 & 7) == 0) {
      uVar3 = uVar4;
    }
    if (param_7 < param_4 + 8 + uVar3) {
      return 0xffff9f00;
    }
    if (0xfffffffe < param_4 - 1) {
      return 0xffff9f00;
    }
    param_5[0] = 0xa6;
    param_5[1] = 0x59;
    param_5[2] = 0x59;
    param_5[3] = 0xa6;
    *(uint *)(param_5 + 4) =
         uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    FUN_1e5dd16b4d0(param_5 + 8,param_3,param_4);
    FUN_1e5dd16b110(param_5 + param_4 + 8,0,uVar3);
    uVar3 = param_4 + uVar3 >> 3;
    uVar8 = uVar3 * 6;
    uVar3 = uVar3 + 1;
    if ((param_2 != 1) || (8 < param_4)) goto LAB_1e5dd131bcf;
    local_68 = *(undefined8 *)param_5;
    uStack_60 = *(undefined8 *)(param_5 + 8);
    local_88 = local_78;
    uVar2 = FUN_1e5dd12b960(param_1,&local_68,0x10,param_5);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 == 0) goto LAB_1e5dd131cbd;
  }
LAB_1e5dd131be1:
  FUN_1e5dd16b110(param_5,0,uVar3 * 8);
LAB_1e5dd131ccd:
  FUN_1e5dd1016b0(&local_68,0x10);
  FUN_1e5dd1016b0(&local_58,0x10);
  return uVar4;
}

