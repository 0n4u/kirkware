/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d543c
 * RVA: 0x4D543C
 * Ghidra symbol: FUN_1e5dd0d543c
 * Signature: undefined FUN_1e5dd0d543c(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0d543c(wchar_t *param_1,int param_2,HANDLE param_3,int *param_4)

{
  ushort uVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 extraout_var;
  uint uVar7;
  longlong lVar8;
  undefined1 auStackY_a8 [32];
  DWORD local_78 [2];
  _BY_HANDLE_FILE_INFORMATION local_70;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_a8;
  DVar2 = GetFileType(param_3);
  uVar7 = DVar2 & 0xffff7fff;
  if (uVar7 == 1) {
    *(undefined2 *)(param_4 + 2) = 1;
    if (param_1 != (wchar_t *)0x0) {
      local_78[0] = 0;
      puVar4 = (undefined4 *)FUN_1e5dd0d57d0(param_1,local_78);
      if ((char)puVar4 == '\0') goto LAB_1e5dd0d555f;
      param_4[4] = local_78[0] - 1;
      *param_4 = local_78[0] - 1;
    }
    local_70.dwFileAttributes = 0;
    local_70.ftCreationTime.dwLowDateTime = 0;
    local_70.ftCreationTime.dwHighDateTime = 0;
    local_70.ftLastAccessTime.dwLowDateTime = 0;
    local_70.nFileIndexLow = 0;
    local_70.ftLastAccessTime.dwHighDateTime = 0;
    local_70.ftLastWriteTime.dwLowDateTime = 0;
    local_70.ftLastWriteTime.dwHighDateTime = 0;
    local_70.dwVolumeSerialNumber = 0;
    local_70.nFileSizeHigh = 0;
    local_70.nFileSizeLow = 0;
    local_70.nNumberOfLinks = 0;
    local_70.nFileIndexHigh = 0;
    BVar3 = GetFileInformationByHandle(param_3,&local_70);
    if (BVar3 == 0) {
LAB_1e5dd0d5563:
      DVar2 = GetLastError();
      puVar4 = (undefined4 *)FUN_1e5dd0c5c00(DVar2);
LAB_1e5dd0d555f:
      return (ulonglong)puVar4 & 0xffffffffffffff00;
    }
    uVar1 = convert_to_stat_mode(local_70.dwFileAttributes,param_1);
    *(ushort *)((longlong)param_4 + 6) = uVar1;
    uVar5 = FUN_1e5dd0d55ec(CONCAT44(local_70.ftLastWriteTime.dwHighDateTime,
                                     local_70.ftLastWriteTime.dwLowDateTime),0);
    *(undefined8 *)(param_4 + 10) = uVar5;
    uVar5 = FUN_1e5dd0d55ec(CONCAT44(local_70.ftLastAccessTime.dwHighDateTime,
                                     local_70.ftLastAccessTime.dwLowDateTime),uVar5);
    *(undefined8 *)(param_4 + 8) = uVar5;
    uVar5 = FUN_1e5dd0d55ec(CONCAT44(local_70.ftCreationTime.dwHighDateTime,
                                     local_70.ftCreationTime.dwLowDateTime),
                            *(undefined8 *)(param_4 + 10));
    *(undefined8 *)(param_4 + 0xc) = uVar5;
    param_4[6] = 0;
    param_4[7] = 0;
    if (0x7fffffff < local_70.nFileSizeHigh) {
      puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar4 = 0x84;
      goto LAB_1e5dd0d555f;
    }
    uVar6 = (ulonglong)local_70.nFileSizeLow;
    lVar8 = CONCAT44(local_70.nFileSizeHigh,local_70.nFileSizeLow);
  }
  else {
    if (uVar7 != 2 && uVar7 != 3) {
      if (uVar7 == 0) {
        puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
        *puVar4 = 9;
        goto LAB_1e5dd0d555f;
      }
      goto LAB_1e5dd0d5563;
    }
    *(undefined2 *)(param_4 + 2) = 1;
    uVar6 = 0x1000;
    param_4[4] = param_2;
    *param_4 = param_2;
    if (uVar7 == 2) {
      uVar6 = 0x2000;
    }
    *(short *)((longlong)param_4 + 6) = (short)uVar6;
    if (uVar7 == 2) goto LAB_1e5dd0d55c5;
    local_78[0] = 0;
    BVar3 = PeekNamedPipe(param_3,(LPVOID)0x0,0,(LPDWORD)0x0,local_78,(LPDWORD)0x0);
    uVar6 = CONCAT44(extraout_var,BVar3);
    if (BVar3 == 0) goto LAB_1e5dd0d55c5;
    lVar8 = (longlong)(int)local_78[0];
  }
  *(longlong *)(param_4 + 6) = lVar8;
LAB_1e5dd0d55c5:
  return CONCAT71((int7)(uVar6 >> 8),1);
}

