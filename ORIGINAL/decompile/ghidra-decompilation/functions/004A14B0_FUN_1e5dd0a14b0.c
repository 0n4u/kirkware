/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a14b0
 * RVA: 0x4A14B0
 * Ghidra symbol: FUN_1e5dd0a14b0
 * Signature: undefined FUN_1e5dd0a14b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd0a14b0(undefined8 param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  uint local_58;
  DWORD DStack_54;
  undefined1 *local_50;
  undefined4 local_48 [2];
  undefined1 local_40 [32];
  uint local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  bVar1 = false;
  DStack_54 = __std_fs_open_handle(&local_50,param_1,0x10180,0x2200000);
  if (DStack_54 == 0) {
    bVar1 = true;
LAB_1e5dd0a14fe:
    local_48[0] = 0x13;
    BVar2 = SetFileInformationByHandle(local_50,0x15,local_48,4);
    if (BVar2 == 0) {
      DStack_54 = GetLastError();
      if (((DStack_54 == 1) || (DStack_54 == 0x32)) || (DStack_54 == 0x57)) {
        DStack_54 = FUN_1e5dd0a0c78(local_50);
        if (DStack_54 != 0) {
          if ((DStack_54 != 5) || (!bVar1)) goto LAB_1e5dd0a15b7;
          BVar2 = GetFileInformationByHandleEx(local_50,FileBasicInfo,local_40,0x28);
          if (BVar2 == 0) {
LAB_1e5dd0a15f6:
            local_58 = local_58 & 0xffffff00;
LAB_1e5dd0a15fa:
            DStack_54 = GetLastError();
          }
          else {
            if ((local_20 & 1) != 0) {
              local_20 = local_20 ^ 1;
              BVar2 = SetFileInformationByHandle(local_50,FileBasicInfo,local_40,0x28);
              if (BVar2 == 0) goto LAB_1e5dd0a15f6;
              iVar3 = FUN_1e5dd0a0c78(local_50);
              if (iVar3 == 0) {
                local_58 = CONCAT31(local_58._1_3_,1);
                DStack_54 = 0;
                goto LAB_1e5dd0a1603;
              }
              if (iVar3 == 5) {
                local_20 = local_20 | 1;
                BVar2 = SetFileInformationByHandle(local_50,FileBasicInfo,local_40,0x28);
                local_58 = local_58 & 0xffffff00;
                if (BVar2 != 0) goto LAB_1e5dd0a1682;
                goto LAB_1e5dd0a15fa;
              }
              local_58 = (uint)local_58._1_3_ << 8;
              DStack_54 = GetLastError();
              goto LAB_1e5dd0a152b;
            }
            local_58 = local_58 & 0xffffff00;
LAB_1e5dd0a1682:
            DStack_54 = 5;
          }
LAB_1e5dd0a1603:
          if ((local_50 != &DAT_ffffffffffffffff) && (BVar2 = CloseHandle(local_50), BVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          goto LAB_1e5dd0a157a;
        }
        goto LAB_1e5dd0a1524;
      }
LAB_1e5dd0a15b7:
      local_58 = local_58 & 0xffffff00;
    }
    else {
LAB_1e5dd0a1524:
      local_58 = CONCAT31(local_58._1_3_,1);
      DStack_54 = 0;
    }
LAB_1e5dd0a152b:
    if (local_50 == &DAT_ffffffffffffffff) goto LAB_1e5dd0a157a;
  }
  else {
    if (DStack_54 == 5) {
      DStack_54 = __std_fs_open_handle(&local_50,param_1,0x10000,0x2200000);
      if (DStack_54 == 0) goto LAB_1e5dd0a14fe;
    }
    else if (((((DStack_54 == 2) || (DStack_54 == 3)) || (DStack_54 == 0x35)) ||
             ((DStack_54 == 0x40 || (DStack_54 == 0x7b)))) || (DStack_54 == 0x10b)) {
      DStack_54 = 0;
    }
    local_58 = local_58 & 0xffffff00;
    if (local_50 == &DAT_ffffffffffffffff) goto LAB_1e5dd0a157a;
  }
  BVar2 = CloseHandle(local_50);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_1e5dd0a157a:
  return CONCAT44(DStack_54,local_58);
}

