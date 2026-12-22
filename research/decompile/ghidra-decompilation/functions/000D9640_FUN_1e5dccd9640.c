/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9640
 * RVA: 0xD9640
 * Ghidra symbol: FUN_1e5dccd9640
 * Signature: undefined FUN_1e5dccd9640(void)
 */

ulonglong * FUN_1e5dccd9640(longlong param_1,ulonglong *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong lVar1;
  LPCRITICAL_SECTION lpCriticalSection_00;
  int iVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int local_50 [2];
  undefined8 local_48;
  LPCRITICAL_SECTION local_40;
  undefined1 local_38;
  
  uVar3 = FUN_1e5dd09bee4(0x48);
  *(undefined8 *)(uVar3 + 0x10) = 0;
  *(undefined8 *)(uVar3 + 0x18) = 0;
  *(undefined8 *)(uVar3 + 0x20) = 0;
  *(undefined8 *)(uVar3 + 0x28) = 0;
  *param_2 = 0;
  param_2[1] = 0;
  puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x18);
  *puVar4 = 0;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 1) = 1;
  *(undefined4 *)((longlong)puVar4 + 0xc) = 1;
  *puVar4 = &PTR_LAB_1e5dd267b28;
  puVar4[2] = uVar3;
  *param_2 = uVar3;
  param_2[1] = (ulonglong)puVar4;
  *(undefined1 *)(uVar3 + 8) = 0;
  *(undefined1 *)(*param_2 + 9) = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x28);
  local_40 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_38 = 1;
  lVar1 = *(longlong *)(param_1 + 0x658);
  *(longlong *)(param_1 + 0x658) = lVar1 + 1;
  uVar3 = (*param_2 >> 3) + *param_2;
  lVar1 = (((uVar3 >> 2) + 0x9e3779b9 + uVar3 * 0x40 + lVar1 ^ uVar3) % 0xc1) * 8;
  lVar5 = *(longlong *)(lVar1 + 0x50 + param_1);
  if (lVar5 == 0) {
    lVar5 = FUN_1e5dd09bee4(0x28);
    iVar2 = FUN_1e5dccd67e0(lVar5);
    local_48 = FUN_1e5dccd6340();
    local_50[0] = iVar2;
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd6310(local_50,"mutex");
    }
    lpCriticalSection_00 = *(LPCRITICAL_SECTION *)(lVar1 + 0x50 + param_1);
    if (lpCriticalSection_00 != (LPCRITICAL_SECTION)0x0) {
      DeleteCriticalSection(lpCriticalSection_00);
      thunk_FUN_1e5dcd2e250(lpCriticalSection_00,0x28);
    }
    *(longlong *)(lVar1 + 0x50 + param_1) = lVar5;
  }
  *(longlong *)*param_2 = lVar5;
  *(undefined8 *)(*param_2 + 0x30) = *(undefined8 *)(param_1 + 0x660);
  *(undefined8 *)(*param_2 + 0x38) = 0;
  if (*(longlong *)(param_1 + 0x660) != 0) {
    *(ulonglong *)(*(longlong *)(param_1 + 0x660) + 0x38) = *param_2;
  }
  *(ulonglong *)(param_1 + 0x660) = *param_2;
  *(longlong *)(*param_2 + 0x40) = param_1;
  LeaveCriticalSection(lpCriticalSection);
  return param_2;
}

