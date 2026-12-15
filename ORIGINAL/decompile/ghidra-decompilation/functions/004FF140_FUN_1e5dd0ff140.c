/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ff140
 * RVA: 0x4FF140
 * Ghidra symbol: FUN_1e5dd0ff140
 * Signature: undefined FUN_1e5dd0ff140(void)
 */

undefined8 FUN_1e5dd0ff140(undefined8 param_1,longlong *param_2,size_t *param_3)

{
  int iVar1;
  FILE *_File;
  undefined8 uVar2;
  void *_DstBuf;
  size_t sVar3;
  longlong lVar4;
  
  _File = (FILE *)FUN_1e5dd0cfae8(param_1,&DAT_1e5dd266818);
  if (_File == (FILE *)0x0) {
    return 0xffffc200;
  }
  FUN_1e5dd164a9c(_File,0);
  FUN_1e5dd0ccf50(_File,0,2);
  iVar1 = FUN_1e5dd0cf8ac(_File);
  if (iVar1 == -1) {
    FUN_1e5dd0cbca8();
    uVar2 = 0xffffc200;
  }
  else {
    FUN_1e5dd0ccf50(_File,0,0);
    *param_3 = (longlong)iVar1;
    if ((longlong)iVar1 != 0xffffffffffffffff) {
      _DstBuf = (void *)_calloc_base(1);
      *param_2 = (longlong)_DstBuf;
      if (_DstBuf != (void *)0x0) {
        sVar3 = fread(_DstBuf,1,*param_3,_File);
        if (sVar3 != *param_3) {
          FUN_1e5dd0cbca8(_File);
          FUN_1e5dd1016d0(*param_2,*param_3);
          return 0xffffc200;
        }
        FUN_1e5dd0cbca8(_File);
        *(undefined1 *)(*param_2 + *param_3) = 0;
        lVar4 = FUN_1e5dd0bde40(*param_2,"-----BEGIN ");
        if (lVar4 != 0) {
          *param_3 = *param_3 + 1;
        }
        return 0;
      }
    }
    FUN_1e5dd0cbca8(_File);
    uVar2 = 0xffffc080;
  }
  return uVar2;
}

