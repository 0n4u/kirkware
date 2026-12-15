/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1560
 * RVA: 0x4F1560
 * Ghidra symbol: FUN_1e5dd0f1560
 * Signature: undefined FUN_1e5dd0f1560(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0f1560(int *param_1,code *param_2)

{
  int iVar1;
  HANDLE pvVar2;
  undefined1 auStack_b8 [40];
  int *local_90;
  int local_88;
  int local_84;
  char local_80;
  HANDLE local_78;
  CHAR local_70 [88];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  local_88 = -0x3ea8cf1e;
  local_84 = 0x7f0725e3;
  local_80 = '\0';
  local_78 = (HANDLE)0x0;
  local_70[0] = '\0';
  local_90 = param_1;
  pvVar2 = local_78;
  do {
    local_78 = pvVar2;
    if (*param_1 == local_88) {
LAB_1e5dd0f16b6:
      if ((longlong)local_78 - 1U < 0xfffffffffffffffe) {
        CloseHandle(local_78);
      }
      return;
    }
    LOCK();
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = local_84;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if (local_78 == (HANDLE)0x0) {
        if (local_70[0] == '\0') {
          FUN_1e5dd0f1970(local_70,param_1);
        }
        pvVar2 = OpenEventA(0x100002,0,local_70);
        if ((longlong)local_78 - 1U < 0xfffffffffffffffe) {
          CloseHandle(local_78);
        }
        local_78 = pvVar2;
        if (pvVar2 != (HANDLE)0x0) goto LAB_1e5dd0f1621;
      }
      else {
LAB_1e5dd0f1621:
        ResetEvent(local_78);
      }
      (*param_2)();
      if (local_80 == '\0') {
        LOCK();
        param_1[1] = param_1[1] + 1;
        UNLOCK();
        local_80 = '\x01';
      }
      LOCK();
      *param_1 = local_88;
      UNLOCK();
      if (local_78 == (HANDLE)0x0) {
        pvVar2 = local_78;
        if (1 < param_1[1]) {
          if (local_70[0] == '\0') {
            FUN_1e5dd0f1970(local_70,param_1);
          }
          pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,local_70);
          if ((longlong)local_78 - 1U < 0xfffffffffffffffe) {
            CloseHandle(local_78);
          }
        }
        local_78 = pvVar2;
        if (local_78 == (HANDLE)0x0) goto LAB_1e5dd0f16b6;
      }
      SetEvent(local_78);
      goto LAB_1e5dd0f16b6;
    }
    if (local_80 == '\0') {
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
      local_80 = '\x01';
      if (*param_1 == local_88) goto LAB_1e5dd0f16b6;
      if (local_78 != (HANDLE)0x0) goto LAB_1e5dd0f175f;
      if (local_70[0] == '\0') {
        FUN_1e5dd0f1970(local_70,param_1);
      }
      pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,local_70);
      if ((longlong)local_78 - 1U < 0xfffffffffffffffe) {
        CloseHandle(local_78);
      }
    }
    else {
LAB_1e5dd0f175f:
      WaitForSingleObjectEx(local_78,0xffffffff,0);
      pvVar2 = local_78;
    }
  } while( true );
}

