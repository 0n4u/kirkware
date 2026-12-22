/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e47a8
 * RVA: 0x4E47A8
 * Ghidra symbol: FUN_1e5dd0e47a8
 * Signature: undefined FUN_1e5dd0e47a8(void)
 */

undefined8
FUN_1e5dd0e47a8(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE hFile;
  DWORD *pDVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  __acrt_lowio_lock_fh(*param_2);
  if ((*(byte *)((&DAT_1e5dd3e5cd0)[(longlong)(int)*(uint *)*param_3 >> 6] + 0x38 +
                (ulonglong)(*(uint *)*param_3 & 0x3f) * 0x48) & 1) != 0) {
    hFile = (HANDLE)FUN_1e5dd0d40d8();
    BVar1 = FlushFileBuffers(hFile);
    uVar5 = 0;
    if (BVar1 != 0) goto LAB_1e5dd0e481f;
    DVar2 = GetLastError();
    pDVar3 = (DWORD *)FUN_1e5dd0c5c4c();
    *pDVar3 = DVar2;
  }
  puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar4 = 9;
  uVar5 = 0xffffffff;
LAB_1e5dd0e481f:
  __acrt_lowio_unlock_fh(*param_4);
  return uVar5;
}

