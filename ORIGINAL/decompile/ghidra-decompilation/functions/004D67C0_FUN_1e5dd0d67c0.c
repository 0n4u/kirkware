/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d67c0
 * RVA: 0x4D67C0
 * Ghidra symbol: FUN_1e5dd0d67c0
 * Signature: undefined FUN_1e5dd0d67c0(void)
 */

uint FUN_1e5dd0d67c0(longlong param_1,undefined8 *param_2)

{
  DWORD DVar1;
  uint uVar2;
  uint *puVar3;
  LPWSTR lpBuffer;
  ulonglong uVar4;
  
  DVar1 = GetFullPathNameW((LPCWSTR)*param_2,*(DWORD *)(param_1 + 0x18),*(LPWSTR *)(param_1 + 0x10),
                           (LPWSTR *)0x0);
  uVar4 = (ulonglong)DVar1;
  if (DVar1 == 0) {
LAB_1e5dd0d67fb:
    DVar1 = GetLastError();
    FUN_1e5dd0c5c00(DVar1);
    puVar3 = (uint *)FUN_1e5dd0c5c70();
    uVar2 = *puVar3;
  }
  else {
    if (*(ulonglong *)(param_1 + 0x18) < uVar4) {
      if (*(char *)(param_1 + 0x28) != '\0') {
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x10));
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      lpBuffer = (LPWSTR)_malloc_base(uVar4 * 2 + 2);
      *(LPWSTR *)(param_1 + 0x10) = lpBuffer;
      uVar2 = ~-(uint)(lpBuffer != (LPWSTR)0x0) & 0xc;
      if (lpBuffer != (LPWSTR)0x0) {
        uVar2 = 0;
      }
      *(bool *)(param_1 + 0x28) = lpBuffer != (LPWSTR)0x0;
      uVar4 = -(ulonglong)(lpBuffer != (LPWSTR)0x0) & uVar4 + 1;
      *(ulonglong *)(param_1 + 0x18) = uVar4;
      if (uVar2 != 0) {
        return uVar2;
      }
      DVar1 = GetFullPathNameW((LPCWSTR)*param_2,(DWORD)uVar4,lpBuffer,(LPWSTR *)0x0);
      if ((ulonglong)DVar1 == 0) goto LAB_1e5dd0d67fb;
      *(ulonglong *)(param_1 + 0x20) = (ulonglong)DVar1;
    }
    else {
      *(ulonglong *)(param_1 + 0x20) = uVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}

