/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd10b30
 * RVA: 0x110B30
 * Ghidra symbol: FUN_1e5dcd10b30
 * Signature: undefined FUN_1e5dcd10b30(void)
 */

void FUN_1e5dcd10b30(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_68;
  undefined8 *local_60;
  LPCRITICAL_SECTION local_58;
  undefined1 local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  local_48 = param_3;
  TlsGetValue(DAT_1e5dd76e6f4);
  puVar6 = (undefined8 *)FUN_1e5dccfe090();
  puVar6[4] = 0;
  puVar6[5] = FUN_1e5dcd16590;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *(undefined4 *)(puVar6 + 6) = 0;
  *(undefined4 *)(puVar6 + 7) = 0;
  puVar6[8] = &PTR_PTR_1e5dd2faa68;
  puVar6[9] = 0;
  puVar6[10] = 0;
  puVar6[0xb] = 0;
  puVar6[10] = *param_3;
  puVar6[0xb] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_40 = puVar6;
  FUN_1e5dcd14270(puVar6 + 0xc);
  *(undefined1 *)(param_2 + 1) = 1;
  lVar4 = *(longlong *)(param_1 + 0x58);
  puVar2 = param_2 + 2;
  LOCK();
  piVar1 = (int *)(lVar4 + 0x3c);
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  local_38 = puVar6;
  if (iVar3 == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(lVar4 + 0x60);
    local_58 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    local_50 = 1;
    if ((param_2[6] == 0) && (puVar2 != *(undefined8 **)(param_1 + 0x38))) {
      param_2[4] = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40) >> 4;
      local_68 = *param_2;
      puVar5 = *(undefined8 **)(param_1 + 0x48);
      local_60 = puVar2;
      if (puVar5 == *(undefined8 **)(param_1 + 0x50)) {
        FUN_1e5dcd0ac80(param_1 + 0x40,puVar5,&local_68);
      }
      else {
        *puVar5 = local_68;
        puVar5[1] = puVar2;
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + 0x10;
      }
      FUN_1e5dcd0ddf0(param_1 + 0x28,
                      (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40) >> 4) + -1);
      param_2[5] = *(undefined8 *)(param_1 + 0x38);
      param_2[6] = 0;
      if (*(longlong *)(param_1 + 0x38) != 0) {
        *(undefined8 **)(*(longlong *)(param_1 + 0x38) + 0x20) = puVar2;
      }
      *(undefined8 **)(param_1 + 0x38) = puVar2;
    }
    puVar6[4] = 0;
    if (param_2[3] == 0) {
      *puVar2 = puVar6;
    }
    else {
      *(undefined8 **)(param_2[3] + 0x20) = puVar6;
    }
    param_2[3] = puVar6;
    if ((param_2[4] == 0) && ((undefined8 *)*puVar2 == puVar6)) {
      LOCK();
      *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + 1;
      UNLOCK();
      FUN_1e5dccd7da0(lVar4);
    }
    else {
      LOCK();
      *(int *)(lVar4 + 0x30) = *(int *)(lVar4 + 0x30) + 1;
      UNLOCK();
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    FUN_1e5dccd6d70(lVar4,puVar6);
  }
  return;
}

