/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0caf4c
 * RVA: 0x4CAF4C
 * Ghidra symbol: memcpy_s
 * Signature: errno_t __cdecl memcpy_s(void * _Dst, rsize_t _DstSize, void * _Src, rsize_t _MaxCount)
 */

/* Library Function - Single Match
    memcpy_s
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t *peVar1;
  errno_t eVar2;
  
  if (_MaxCount == 0) {
LAB_1e5dd0caf69:
    eVar2 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_1e5dd0caf72:
      peVar1 = (errno_t *)FUN_1e5dd0c5c70();
      eVar2 = 0x16;
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        FUN_1e5dd16b4d0(_Dst,_Src,_MaxCount);
        goto LAB_1e5dd0caf69;
      }
      FUN_1e5dd16b110(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_1e5dd0caf72;
      if (_MaxCount <= _DstSize) {
        return 0x16;
      }
      peVar1 = (errno_t *)FUN_1e5dd0c5c70();
      eVar2 = 0x22;
    }
    *peVar1 = eVar2;
    FUN_1e5dd0c1fd4();
  }
  return eVar2;
}

