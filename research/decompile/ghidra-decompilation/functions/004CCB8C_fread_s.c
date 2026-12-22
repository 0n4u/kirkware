/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ccb8c
 * RVA: 0x4CCB8C
 * Ghidra symbol: fread_s
 * Signature: size_t __cdecl fread_s(void * _DstBuf, size_t _DstSize, size_t _ElementSize, size_t _Count, FILE * _File)
 */

/* Library Function - Single Match
    fread_s
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

size_t __cdecl fread_s(void *_DstBuf,size_t _DstSize,size_t _ElementSize,size_t _Count,FILE *_File)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  if ((_ElementSize != 0) && (_Count != 0)) {
    if (_File != (FILE *)0x0) {
      FUN_1e5dd0cc078(_File);
      sVar2 = FUN_1e5dd0cc900(_DstBuf,_DstSize,_ElementSize,_Count,_File);
      FUN_1e5dd0cc084(_File);
      return sVar2;
    }
    if (_DstSize != 0xffffffffffffffff) {
      FUN_1e5dd16b110(_DstBuf,0,_DstSize);
    }
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x16;
    FUN_1e5dd0c1fd4();
  }
  return 0;
}

