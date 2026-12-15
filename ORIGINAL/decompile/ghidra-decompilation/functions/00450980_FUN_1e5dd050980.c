/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd050980
 * RVA: 0x450980
 * Ghidra symbol: FUN_1e5dd050980
 * Signature: undefined FUN_1e5dd050980(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd050980(longlong param_1,undefined8 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 auStack_98 [32];
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 6) == 0) {
    if (param_3 == 0x20) {
      FUN_1e5dd04db90(param_1,&local_58,0x20);
      FUN_1e5dd0460f0(param_1,&local_58,0x20);
      iVar2 = FUN_1e5dd04f980(param_1,0);
      if (iVar2 == 0) {
        local_6c = 0xffffffff;
        uVar3 = (((uint)local_58 * 0x100 + (uint)local_57) * 0x100 + (uint)local_56) * 0x100 +
                (uint)local_55;
        local_60 = 0xffffffff;
        if (uVar3 < 0x80000000) {
          local_60 = uVar3;
        }
        uVar3 = (((uint)local_54 * 0x100 + (uint)local_53) * 0x100 + (uint)local_52) * 0x100 +
                (uint)local_51;
        local_5c = 0xffffffff;
        if (uVar3 < 0x80000000) {
          local_5c = uVar3;
        }
        uVar3 = (((uint)local_50 * 0x100 + (uint)local_4f) * 0x100 + (uint)local_4e) * 0x100 +
                (uint)local_4d;
        local_78 = local_6c;
        if (uVar3 < 0x80000000) {
          local_78 = uVar3;
        }
        uVar3 = (((uint)local_4c * 0x100 + (uint)local_4b) * 0x100 + (uint)local_4a) * 0x100 +
                (uint)local_49;
        local_74 = local_6c;
        if (uVar3 < 0x80000000) {
          local_74 = uVar3;
        }
        uVar3 = (((uint)local_48 * 0x100 + (uint)local_47) * 0x100 + (uint)local_46) * 0x100 +
                (uint)local_45;
        local_70 = 0xffffffff;
        if (uVar3 < 0x80000000) {
          local_70 = uVar3;
        }
        uVar3 = (((uint)local_44 * 0x100 + (uint)local_43) * 0x100 + (uint)local_42) * 0x100 +
                (uint)local_41;
        if (uVar3 < 0x80000000) {
          local_6c = uVar3;
        }
        uVar3 = (((uint)local_40 * 0x100 + (uint)local_3f) * 0x100 + (uint)local_3e) * 0x100 +
                (uint)local_3d;
        local_68 = 0xffffffff;
        if (uVar3 < 0x80000000) {
          local_68 = uVar3;
        }
        uVar3 = (((uint)local_3c * 0x100 + (uint)local_3b) * 0x100 + (uint)local_3a) * 0x100 +
                (uint)local_39;
        local_64 = 0xffffffff;
        if (uVar3 < 0x80000000) {
          local_64 = uVar3;
        }
        if (((((local_60 == 0xffffffff) || (local_5c == 0xffffffff)) || (local_78 == 0xffffffff)) ||
            ((local_74 == 0xffffffff || (local_70 == 0xffffffff)))) ||
           ((local_6c == 0xffffffff || ((local_68 == 0xffffffff || (local_64 == 0xffffffff)))))) {
          pcVar4 = "invalid values";
        }
        else {
          uVar1 = *(ushort *)(param_1 + 0x50a);
          if ((short)uVar1 < 0) {
            return;
          }
          if ((uVar1 & 0x10) == 0) {
            *(ushort *)(param_1 + 0x50a) = uVar1 | 0x10;
            FUN_1e5dd046840(param_1,param_1 + 0x4c0,&local_78,1);
            FUN_1e5dd046e90(param_1,param_2);
            return;
          }
          *(ushort *)(param_1 + 0x50a) = uVar1 | 0x8000;
          FUN_1e5dd046e90(param_1,param_2);
          pcVar4 = "duplicate";
        }
        FUN_1e5dd044ac0(param_1,pcVar4);
      }
    }
    else {
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"invalid");
    }
  }
  else {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
  }
  return;
}

