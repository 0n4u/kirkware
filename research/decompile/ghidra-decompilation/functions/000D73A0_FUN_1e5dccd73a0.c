/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd73a0
 * RVA: 0xD73A0
 * Ghidra symbol: FUN_1e5dccd73a0
 * Signature: undefined FUN_1e5dccd73a0(void)
 */

longlong FUN_1e5dccd73a0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 local_a8;
  longlong *plStack_a0;
  LPVOID local_98;
  longlong local_88 [12];
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x30);
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 == 0) {
    FUN_1e5dccd7560();
    local_a8 = (ulonglong)local_a8._4_4_ << 0x20;
    *param_2 = local_a8;
    param_2[1] = (longlong)&PTR_PTR_1e5dd2faa68;
    lVar3 = 0;
  }
  else {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_1e5dd0a24a0(&local_20);
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    local_88[8] = 0;
    local_88[9] = 0;
    local_88[10] = 0;
    local_88[0xb] = 0;
    local_a8 = param_1 + 0x28;
    if (param_1 == 0) {
      local_a8 = 0;
    }
    plStack_a0 = local_88;
    local_98 = TlsGetValue(DAT_1e5dd76e6f4);
    TlsSetValue(DAT_1e5dd76e6f4,&local_a8);
    lVar4 = FUN_1e5dccd7920(param_1);
    lVar3 = 0;
    while (lVar4 != 0) {
      lVar5 = lVar3 + 1;
      if (lVar3 == -1) {
        lVar5 = -1;
      }
      lVar4 = FUN_1e5dccd7920(param_1);
      lVar3 = lVar5;
    }
    TlsSetValue(DAT_1e5dd76e6f4,local_98);
    plVar6 = local_88;
    lVar4 = 0xc;
    do {
      if (*plVar6 != 0) {
        FUN_1e5dd0cd420();
      }
      plVar6 = plVar6 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    FUN_1e5dd0a2538(&local_20);
  }
  return lVar3;
}

