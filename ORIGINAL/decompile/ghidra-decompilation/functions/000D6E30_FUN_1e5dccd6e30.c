/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd6e30
 * RVA: 0xD6E30
 * Ghidra symbol: FUN_1e5dccd6e30
 * Signature: undefined FUN_1e5dccd6e30(void)
 */

undefined8 * FUN_1e5dccd6e30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  longlong lVar4;
  undefined8 *local_28;
  undefined8 local_20;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_1e5dd2679f8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  DVar2 = FUN_1e5dccd67e0(param_1 + 0xc);
  local_20 = FUN_1e5dccd6340();
  local_28._0_4_ = DVar2;
  if (DVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccd6310(&local_28,"mutex");
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  param_1[0x15] = 0;
  pvVar3 = CreateIoCompletionPort(&DAT_ffffffffffffffff,(HANDLE)0x0,0,0xffffffff);
  param_1[5] = pvVar3;
  if (pvVar3 == (HANDLE)0x0) {
    DVar2 = GetLastError();
    local_20 = FUN_1e5dccd6340();
    local_28._0_4_ = DVar2;
    if (DVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(&local_28,&DAT_1e5dd267d08);
    }
  }
  if (param_4 != '\0') {
    LOCK();
    *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
    UNLOCK();
    lVar4 = FUN_1e5dd09bee4(0x18);
    *(undefined8 *)(lVar4 + 8) = 0;
    *(undefined8 *)(lVar4 + 0x10) = 0;
    local_28 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    *local_28 = &PTR_FUN_1e5dd2676f8;
    local_28[3] = param_1;
    FUN_1e5dccd6a60(lVar4,local_28,0);
    lVar1 = param_1[0x15];
    if (lVar1 != 0) {
      CloseHandle(*(HANDLE *)(lVar1 + 8));
      thunk_FUN_1e5dcd2e250(lVar1,0x18);
    }
    param_1[0x15] = lVar4;
  }
  return param_1;
}

