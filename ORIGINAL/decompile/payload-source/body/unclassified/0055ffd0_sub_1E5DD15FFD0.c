// RVA 0x55ffd0  size 293 B  kind function
// class -
// symbol sub_1E5DD15FFD0  category unclassified
// body is Hex-Rays output, unmodified: 0055ffd0.c
// RVA 0x55FFD0  EA 0x1E5DD15FFD0  size 293
// name sub_1E5DD15FFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15FFD0(_DWORD *lpMem, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v6; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  void *v10; // rax
  unsigned int v12; // ebp

  v6 = nullptr;
  v8 = lpMem;
  if ( !lpMem || !a2 )
    return 4294957056LL;
  if ( lpMem[14] )
  {
    do
    {
      v9 = v8[92];
      if ( !v9 )
        break;
      v6 = v8;
      v8 = (_QWORD *)v8[92];
    }
    while ( *(_DWORD *)(v9 + 56) );
  }
  if ( *((_DWORD *)v8 + 14) && !v8[92] )
  {
    v10 = (void *)sub_1E5DD0C5850(1);
    v8[92] = v10;
    if ( !v10 )
      return 4294956928LL;
    v6 = v8;
    memset(v10, 0, 0x2E8u);
    v8 = (_QWORD *)v8[92];
  }
  v12 = sub_1E5DD160A60(v8, a5, a6);
  if ( !v12 )
    return 0;
  if ( v6 )
    v6[92] = 0;
  if ( v8 != (_QWORD *)lpMem )
    sub_1E5DD0C58E0(v8);
  return v12;
}

