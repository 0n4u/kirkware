/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9840
 * RVA: 0xD9840
 * Ghidra symbol: FUN_1e5dccd9840
 * Signature: undefined FUN_1e5dccd9840(void)
 */

ulonglong FUN_1e5dccd9840(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong extraout_RAX;
  undefined7 uVar4;
  undefined4 local_18 [2];
  undefined **local_10;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)*param_1);
  puVar1 = (undefined8 *)*param_1;
  if (*(char *)((longlong)puVar1 + 9) != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    local_18[0] = 0;
    local_10 = &PTR_PTR_1e5dd2faa68;
    uVar3 = (*(code *)param_2[1])(0,param_2,local_18,0);
    return uVar3 & 0xffffffffffffff00;
  }
  if (*(char *)(puVar1 + 1) != '\0') {
    *param_2 = 0;
    if ((undefined8 *)puVar1[3] == (undefined8 *)0x0) {
      puVar1[2] = param_2;
    }
    else {
      *(undefined8 *)puVar1[3] = param_2;
    }
    puVar1[3] = param_2;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)*param_1);
    return extraout_RAX & 0xffffffffffffff00;
  }
  *(undefined1 *)(puVar1 + 1) = 1;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)*param_1);
  lVar2 = *param_1;
  *param_2 = 0;
  uVar4 = (undefined7)((ulonglong)lVar2 >> 8);
  if (*(undefined8 **)(lVar2 + 0x28) != (undefined8 *)0x0) {
    **(undefined8 **)(lVar2 + 0x28) = param_2;
    *(undefined8 **)(lVar2 + 0x28) = param_2;
    return CONCAT71(uVar4,1);
  }
  *(undefined8 **)(lVar2 + 0x20) = param_2;
  *(undefined8 **)(lVar2 + 0x28) = param_2;
  return CONCAT71(uVar4,1);
}

