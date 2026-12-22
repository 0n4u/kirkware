/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0506f0
 * RVA: 0x4506F0
 * Ghidra symbol: FUN_1e5dd0506f0
 * Signature: undefined FUN_1e5dd0506f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0506f0(longlong param_1,longlong param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined1 auStack_68 [32];
  byte local_48 [2];
  ushort local_46;
  undefined4 local_44;
  short local_40;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar2 = *(uint *)(param_1 + 0x164);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if (((uVar2 & 4) != 0) || ((bVar1 = *(byte *)(param_1 + 0x287), bVar1 == 3 && ((uVar2 & 2) == 0)))
     ) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x20) != 0)) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"duplicate");
    return;
  }
  if (bVar1 == 3) {
    iVar3 = 1;
  }
  else {
    iVar3 = (bVar1 & 2 | 1) * 2;
  }
  if (param_3 == iVar3) {
    FUN_1e5dd04db90(param_1,&local_38,iVar3);
    FUN_1e5dd0460f0(param_1,&local_38);
    iVar3 = FUN_1e5dd04f980(param_1,0);
    if (iVar3 != 0) {
      return;
    }
    if (*(byte *)(param_1 + 0x287) == 3) {
      local_48[0] = local_38;
      if ((param_2 == 0) || (*(ushort *)(param_2 + 0x20) == 0)) {
        local_44 = 0;
        local_46 = 0;
      }
      else {
        if (*(ushort *)(param_2 + 0x20) <= (ushort)local_38) {
          pcVar4 = "invalid index";
          goto LAB_1e5dd050795;
        }
        pbVar5 = (byte *)((ulonglong)local_38 * 3 + *(longlong *)(param_1 + 0x270));
        local_46 = (ushort)*pbVar5;
        local_44 = (uint)CONCAT12(pbVar5[2],(ushort)pbVar5[1]);
      }
LAB_1e5dd050929:
      local_40 = 0;
      FUN_1e5dd04e380(param_1,param_2,local_48);
      return;
    }
    bVar1 = *(byte *)(param_1 + 0x288);
    if ((*(byte *)(param_1 + 0x287) & 2) == 0) {
      if ((8 < bVar1) || ((local_38 == 0 && ((uint)local_37 < (uint)(1 << (bVar1 & 0x1f)))))) {
        local_48[0] = 0;
        local_46 = (ushort)local_38 * 0x100 + (ushort)local_37;
        local_44 = CONCAT22(local_46,local_46);
        local_40 = local_46;
        FUN_1e5dd04e380(param_1,param_2,local_48);
        return;
      }
      pcVar4 = "invalid gray level";
    }
    else {
      if ((8 < bVar1) || (((local_38 == 0 && (local_36 == 0)) && (local_34 == 0)))) {
        local_48[0] = 0;
        local_46 = (ushort)local_38 * 0x100 + (ushort)local_37;
        local_44 = CONCAT22((ushort)local_34 * 0x100 + (ushort)local_33,
                            (ushort)local_36 * 0x100 + (ushort)local_35);
        goto LAB_1e5dd050929;
      }
      pcVar4 = "invalid color";
    }
  }
  else {
    FUN_1e5dd04f980(param_1,param_3);
    pcVar4 = "invalid";
  }
LAB_1e5dd050795:
  FUN_1e5dd044ac0(param_1,pcVar4);
  return;
}

