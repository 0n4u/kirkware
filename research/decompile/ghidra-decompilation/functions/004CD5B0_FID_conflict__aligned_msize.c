/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cd5b0
 * RVA: 0x4CD5B0
 * Ghidra symbol: FID_conflict:_aligned_msize
 * Signature: size_t __cdecl FID_conflict:_aligned_msize(void * _Memory, size_t _Alignment, size_t _Offset)
 */

/* Library Function - Multiple Matches With Different Base Names
    _aligned_msize
    _aligned_msize_base
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

size_t __cdecl FID_conflict__aligned_msize(void *_Memory,size_t _Alignment,size_t _Offset)

{
  undefined4 *puVar1;
  size_t sVar2;
  longlong lVar3;
  
  if (_Memory == (void *)0x0) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x16;
    FUN_1e5dd0c1fd4();
    sVar2 = 0xffffffffffffffff;
  }
  else {
    lVar3 = _msize_base(*(undefined8 *)(((ulonglong)_Memory & 0xfffffffffffffff8) - 8));
    sVar2 = 8;
    if (8 < _Alignment) {
      sVar2 = _Alignment;
    }
    sVar2 = lVar3 + ((-7 - sVar2) - (ulonglong)(-(int)_Offset & 7));
  }
  return sVar2;
}

