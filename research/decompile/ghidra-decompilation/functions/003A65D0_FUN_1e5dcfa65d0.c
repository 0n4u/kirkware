/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa65d0
 * RVA: 0x3A65D0
 * Ghidra symbol: FUN_1e5dcfa65d0
 * Signature: undefined FUN_1e5dcfa65d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcfa65d0(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  uint local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar7 = param_3 - 1;
  local_60 = *(longlong *)(param_1 + 8);
  puVar1 = (undefined8 *)(param_1 + 0x98);
  if (param_3 == 0) {
    uVar7 = 0;
  }
  if ((local_60 != 0) && (uVar7 < *(uint *)(local_60 + 0x218))) {
    local_68 = param_4;
    local_58 = param_2;
    if (((param_4 & 9) == 0) &&
       (uVar10 = FUN_1e5dcfa8ad0(param_1,param_2,uVar7,param_4 >> 0x16 & 0xffffff01),
       (int)uVar10 == 0)) {
      return uVar10;
    }
    if ((param_4 >> 0xe & 1) == 0) {
      local_50 = *(longlong *)(local_60 + 0x228);
      *(undefined4 *)(param_1 + 0x60) = 0x6f75746c;
      local_50 = local_50 + (ulonglong)uVar7 * 0x10;
      iVar13 = 0;
      uVar12 = 0;
      *(undefined4 *)puVar1 = 0;
      uVar8 = *(undefined4 *)(local_50 + 8);
      uVar2 = *(undefined4 *)(local_50 + 0xc);
      uVar9 = *(undefined4 *)(local_60 + 0x110);
      uVar3 = *(undefined8 *)(local_60 + 0xa0);
      FUN_1e5dcf76510(*(undefined8 *)(param_1 + 0x120));
      *(undefined4 *)(param_1 + 0x110) = 0;
      local_78 = uVar8;
      uVar10 = FUN_1e5dcfa7560(param_1 + 0xf8,uVar3,uVar9,uVar2);
      lVar6 = local_58;
      lVar5 = local_60;
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      lVar4 = *(longlong *)(param_1 + 0x120);
      local_68 = CONCAT31((int3)(local_68 >> 8),~(byte)local_68) & 0xffffff01;
      uVar3 = *(undefined8 *)(lVar4 + 0x20);
      *puVar1 = *(undefined8 *)(lVar4 + 0x18);
      *(undefined8 *)(param_1 + 0xa0) = uVar3;
      uVar8 = *(undefined4 *)(lVar4 + 0x2c);
      uVar2 = *(undefined4 *)(lVar4 + 0x30);
      uVar9 = *(undefined4 *)(lVar4 + 0x34);
      *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(lVar4 + 0x28);
      *(undefined4 *)(param_1 + 0xac) = uVar8;
      *(undefined4 *)(param_1 + 0xb0) = uVar2;
      *(undefined4 *)(param_1 + 0xb4) = uVar9;
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar4 + 0x38);
      uVar7 = *(uint *)(param_1 + 0xb8) & 0xfffffffe;
      *(uint *)(param_1 + 0xb8) = uVar7 | 4;
      if (*(ushort *)(local_58 + 0x1a) < 0x18) {
        *(uint *)(param_1 + 0xb8) = uVar7 | 0x104;
      }
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      uVar8 = *(undefined4 *)(local_50 + 4);
      if (*(int *)(local_60 + 0x18c) != *(int *)(local_60 + 0x188)) {
        uVar8 = FUN_1e5dcf77650(uVar8,*(int *)(local_60 + 0x188));
        uVar12 = *(undefined4 *)(param_1 + 0x40);
      }
      if ((*(byte *)(lVar5 + 0x1a0) & 1) == 0) {
        *(undefined4 *)(param_1 + 0x40) = uVar8;
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = uVar8;
        uVar8 = uVar12;
      }
      *(undefined4 *)(param_1 + 0x50) = uVar8;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined8 *)(param_1 + 0x44) = 0;
      if ((char)local_68 != '\0') {
        uVar8 = *(undefined4 *)(lVar6 + 0x1c);
        uVar2 = *(undefined4 *)(lVar6 + 0x20);
        puVar11 = *(undefined4 **)(param_1 + 0xa0);
        if (*(short *)(param_1 + 0x9a) != 0) {
          do {
            uVar9 = FUN_1e5dcf77760(*puVar11,uVar8);
            *puVar11 = uVar9;
            uVar9 = FUN_1e5dcf77760(puVar11[1],uVar2);
            puVar11[1] = uVar9;
            puVar11 = puVar11 + 2;
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 0x9a));
        }
        uVar8 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x40),uVar8);
        *(undefined4 *)(param_1 + 0x40) = uVar8;
        uVar8 = FUN_1e5dcf77760(*(undefined4 *)(param_1 + 0x4c),uVar2);
        *(undefined4 *)(param_1 + 0x4c) = uVar8;
      }
      FUN_1e5dcf78580(puVar1,&local_50);
      *(int *)(param_1 + 0x38) = (int)local_50;
      *(int *)(param_1 + 0x30) = local_48 - (int)local_50;
      *(int *)(param_1 + 0x34) = local_44 - local_50._4_4_;
      *(int *)(param_1 + 0x3c) = local_44 - (local_44 - local_50._4_4_);
      return uVar10 & 0xffffffff;
    }
  }
  return 6;
}

