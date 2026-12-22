/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd7e20
 * RVA: 0xD7E20
 * Ghidra symbol: FUN_1e5dccd7e20
 * Signature: undefined FUN_1e5dccd7e20(void)
 */

longlong * FUN_1e5dccd7e20(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  LPCRITICAL_SECTION local_1e0;
  undefined1 local_1d8;
  WSADATA local_1c8;
  
  lVar6 = FUN_1e5dd09bee4(0x38);
  iVar5 = FUN_1e5dccd67e0(lVar6);
  uStack_1f0 = FUN_1e5dccd6340();
  local_1f8 = CONCAT44(local_1f8._4_4_,iVar5);
  if (iVar5 == 0) {
    *(longlong **)(lVar6 + 0x28) = param_1;
    *(undefined8 *)(lVar6 + 0x30) = 0;
    *param_1 = lVar6;
    LOCK();
    iVar5 = DAT_1e5dd76e6d0 + 1;
    UNLOCK();
    bVar8 = DAT_1e5dd76e6d0 == 0;
    DAT_1e5dd76e6d0 = iVar5;
    if (bVar8) {
      DAT_1e5dd76e6d4 = WSAStartup(0x202,&local_1c8);
      LOCK();
      UNLOCK();
    }
    iVar5 = DAT_1e5dd76e6d4;
    LOCK();
    UNLOCK();
    if (DAT_1e5dd76e6d4 != 0) {
      uStack_1f0 = FUN_1e5dccd6340();
      local_1f8 = CONCAT44(local_1f8._4_4_,iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(&local_1f8,"winsock");
    }
    uVar7 = FUN_1e5dd09bee4(0xb0);
    lVar6 = FUN_1e5dccd6e30(uVar7,param_1,param_3,0);
    lpCriticalSection = (LPCRITICAL_SECTION)*param_1;
    local_1f8 = 0;
    uStack_1f0 = 0;
    FUN_1e5dcd08f70(&local_1f8,0);
    if (lpCriticalSection[1].DebugInfo == *(PRTL_CRITICAL_SECTION_DEBUG *)(lVar6 + 0x18)) {
      local_1e0 = lpCriticalSection;
      EnterCriticalSection(lpCriticalSection);
      lVar4 = uStack_1f0;
      lVar3 = local_1f8;
      local_1d8 = 1;
      lVar1._0_4_ = lpCriticalSection[1].LockCount;
      lVar1._4_4_ = lpCriticalSection[1].RecursionCount;
      lVar2 = local_1f8;
      while( true ) {
        local_1f8 = lVar2;
        if (lVar1 == 0) {
          local_1f8._0_4_ = (undefined4)lVar2;
          local_1f8._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
          uStack_1f0._4_4_ = (undefined4)((ulonglong)uStack_1f0 >> 0x20);
          *(undefined4 *)(lVar6 + 8) = (undefined4)local_1f8;
          *(undefined4 *)(lVar6 + 0xc) = local_1f8._4_4_;
          *(undefined4 *)(lVar6 + 0x10) = (undefined4)uStack_1f0;
          *(undefined4 *)(lVar6 + 0x14) = uStack_1f0._4_4_;
          *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)&lpCriticalSection[1].LockCount;
          lpCriticalSection[1].LockCount = (int)lVar6;
          lpCriticalSection[1].RecursionCount = (int)((ulonglong)lVar6 >> 0x20);
          LeaveCriticalSection(lpCriticalSection);
          param_1[2] = lVar6;
          return param_1;
        }
        if ((((*(longlong *)(lVar1 + 0x10) != 0) && (lVar4 != 0)) &&
            (*(longlong *)(lVar1 + 0x10) == lVar4)) ||
           (((*(longlong *)(lVar1 + 8) != 0 && (lVar3 != 0)) &&
            (iVar5 = FUN_1e5dd0bddfc(*(longlong *)(lVar1 + 8) + 8,lVar3 + 8), iVar5 == 0)))) break;
        lVar1 = *(longlong *)(lVar1 + 0x20);
        lVar2 = local_1f8;
      }
    }
    else {
      uVar7 = FUN_1e5dccd6920(&local_1e0);
      FUN_1e5dccfe1c0(uVar7);
    }
    uVar7 = FUN_1e5dccd68d0(&local_1f8);
    FUN_1e5dccfe1f0(uVar7);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd6310(&local_1f8,"mutex");
}

