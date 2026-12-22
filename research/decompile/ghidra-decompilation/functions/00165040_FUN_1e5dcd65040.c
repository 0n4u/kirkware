/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd65040
 * RVA: 0x165040
 * Ghidra symbol: FUN_1e5dcd65040
 * Signature: undefined FUN_1e5dcd65040(void)
 */

int FUN_1e5dcd65040(undefined8 param_1,undefined8 *param_2,undefined8 param_3,ulonglong *param_4,
                   byte *param_5,undefined8 param_6,undefined8 param_7,int *param_8)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  int local_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  
  uVar2 = *param_4;
  uVar3 = *param_2;
  *param_2 = 0;
  *param_4 = 0;
  if (uVar2 < 5) {
    iVar6 = 6;
  }
  else {
    local_a0 = 0;
    local_a8 = 0;
    uVar4 = *(uint *)(param_5 + 1);
    if (*(uint *)(param_5 + 1) < 0x1000) {
      uVar4 = 0x1000;
    }
    bVar1 = *param_5;
    if (bVar1 < 0xe1) {
      uVar5 = (ulonglong)(uint)bVar1 / 9;
      param_7._0_4_ = (int)uVar5;
      param_6._0_4_ = (uint)bVar1 + (int)param_7 * -9;
      iVar6 = (int)(uVar5 / 5);
      param_7._0_4_ = (int)param_7 + iVar6 * -5;
      uVar7 = (0x300 << ((char)(int)param_6 + (char)(int)param_7 & 0x1fU)) + 0x736;
      (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,0);
      local_a8 = 0;
      local_a8 = (*(code *)PTR_FUN_1e5dd2fa6d0)(&PTR_FUN_1e5dd2fa6d0,(ulonglong)uVar7 * 2);
      if (local_a8 == 0) {
        iVar6 = 2;
      }
      else {
        local_b8 = (int)param_6;
        local_b4 = (int)param_7;
        local_88 = 0;
        local_5c = 0;
        local_4c = 0;
        local_78 = 0;
        local_58 = 1;
        local_54 = 1;
        *param_4 = uVar2;
        local_b0 = iVar6;
        local_ac = uVar4;
        local_a0 = param_1;
        local_80 = uVar3;
        local_50 = uVar7;
        iVar6 = FUN_1e5dcd64d80(&local_b8,uVar3,param_3,param_4);
        if ((iVar6 == 0) && (*param_8 == 3)) {
          iVar6 = 6;
        }
        *param_2 = local_88;
        (*(code *)PTR_FUN_1e5dd2fa6d8)(&PTR_FUN_1e5dd2fa6d0,local_a8);
      }
    }
    else {
      iVar6 = 4;
    }
  }
  return iVar6;
}

