/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc68e0
 * RVA: 0x1C68E0
 * Ghidra symbol: FUN_1e5dcdc68e0
 * Signature: undefined FUN_1e5dcdc68e0(void)
 */

void * FUN_1e5dcdc68e0(undefined8 param_1,undefined8 param_2,size_t *param_3)

{
  int iVar1;
  int iVar2;
  FILE *_File;
  void *_DstBuf;
  size_t sVar3;
  size_t _Count;
  
  if (param_3 != (size_t *)0x0) {
    *param_3 = 0;
  }
  _File = (FILE *)FUN_1e5dcdc67f0();
  if (_File == (FILE *)0x0) {
    return (void *)0x0;
  }
  iVar1 = FUN_1e5dd0cf8ac(_File);
  if ((iVar1 != -1) && (iVar2 = FUN_1e5dd0ccf50(_File,0,2), iVar2 == 0)) {
    iVar2 = FUN_1e5dd0cf8ac(_File);
    _Count = (size_t)iVar2;
    if ((iVar2 != -1) &&
       ((iVar1 = FUN_1e5dd0ccf50(_File,iVar1,0), iVar1 == 0 && (_Count != 0xffffffffffffffff)))) {
      _DstBuf = (void *)_malloc_base(_Count);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (_DstBuf != (void *)0x0) {
        sVar3 = fread(_DstBuf,1,_Count,_File);
        if (sVar3 != _Count) {
          FUN_1e5dd0cbca8(_File);
          FUN_1e5dcdca910(_DstBuf);
          return (void *)0x0;
        }
        FUN_1e5dd0cbca8(_File);
        if (param_3 != (size_t *)0x0) {
          *param_3 = _Count;
          return _DstBuf;
        }
        return _DstBuf;
      }
    }
  }
  FUN_1e5dd0cbca8(_File);
  return (void *)0x0;
}

