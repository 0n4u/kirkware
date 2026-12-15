/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050270
 * RVA: 0x450270
 * Ghidra symbol: FUN_1e5dd050270
 * Signature: undefined FUN_1e5dd050270(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd050270(longlong param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_88 [32];
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  uint local_48;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  if ((*(uint *)(param_1 + 0x164) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"out of place");
  }
  if (param_3 != 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"invalid");
  }
  *(uint *)(param_1 + 0x164) = *(uint *)(param_1 + 0x164) | 1;
  FUN_1e5dd04db90(param_1,&local_38,0xd);
  FUN_1e5dd0460f0(param_1,&local_38,0xd);
  FUN_1e5dd04f980(param_1,0);
  uVar3 = (((uint)local_38 * 0x100 + (uint)local_37) * 0x100 + (uint)local_36) * 0x100 +
          (uint)local_35;
  if (0x7fffffff < uVar3) {
LAB_1e5dd050457:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"PNG unsigned integer out of range");
  }
  uVar4 = (((uint)local_34 * 0x100 + (uint)local_33) * 0x100 + (uint)local_32) * 0x100 +
          (uint)local_31;
  if (0x7fffffff < uVar4) goto LAB_1e5dd050457;
  local_60 = (uint)local_2f;
  *(byte *)(param_1 + 0x440) = local_2e;
  *(uint *)(param_1 + 0x218) = uVar3;
  *(uint *)(param_1 + 0x21c) = uVar4;
  *(byte *)(param_1 + 0x288) = local_30;
  *(byte *)(param_1 + 0x284) = local_2c;
  *(byte *)(param_1 + 0x287) = local_2f;
  *(byte *)(param_1 + 0x404) = local_2d;
  if (local_2f != 0) {
    if (local_60 == 2) {
      *(undefined1 *)(param_1 + 0x28b) = 3;
      bVar1 = 3;
      goto LAB_1e5dd0503de;
    }
    if (local_60 != 3) {
      if (local_60 == 4) {
        *(undefined1 *)(param_1 + 0x28b) = 2;
        bVar1 = 2;
        goto LAB_1e5dd0503de;
      }
      if (local_60 == 6) {
        *(undefined1 *)(param_1 + 0x28b) = 4;
        bVar1 = 4;
        goto LAB_1e5dd0503de;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x28b) = 1;
  bVar1 = 1;
LAB_1e5dd0503de:
  local_68 = (uint)local_30;
  uVar4 = bVar1 * local_68 & 0xff;
  bVar1 = (byte)(bVar1 * local_68);
  *(byte *)(param_1 + 0x28a) = bVar1;
  if (bVar1 < 8) {
    uVar2 = (ulonglong)uVar4 * (ulonglong)uVar3 + 7 >> 3;
  }
  else {
    uVar2 = (ulonglong)(uVar4 >> 3) * (ulonglong)uVar3;
  }
  local_48 = (uint)local_2d;
  local_50 = (uint)local_2e;
  local_58 = (uint)local_2c;
  *(ulonglong *)(param_1 + 0x228) = uVar2;
  FUN_1e5dd04e150(param_1,param_2,uVar3);
  return;
}

