// RVA 0x67130  size 213 B  kind function
// class -
// symbol ?WriteString@Buffer@Bootil@LZMA@@QEAAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z  category unclassified
// body is Hex-Rays output, unmodified: 00067130.c
// RVA 0x67130  EA 0x1E5DCC67130  size 213
// name ?WriteString@Buffer@Bootil@LZMA@@QEAAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall LZMA::Bootil::Buffer::WriteString(__int64 a1, _QWORD *a2, char a3)
{
  unsigned int v3; // esi
  __int64 v7; // r14
  _QWORD *v8; // rbp
  unsigned int v9; // eax
  unsigned int v10; // ecx

  v3 = 0;
  if ( a2[2] )
  {
    v7 = 0;
    do
    {
      v8 = a2;
      if ( a2[3] > 0xFu )
        v8 = (_QWORD *)*a2;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(
             a1,
             (unsigned int)(*(_DWORD *)(a1 + 20) + 1)) )
      {
        *(_BYTE *)(*(unsigned int *)(a1 + 20) + *(_QWORD *)(a1 + 8)) = *((_BYTE *)v8 + v7);
        v9 = *(_DWORD *)(a1 + 24);
        if ( v9 <= ++*(_DWORD *)(a1 + 20) )
          v9 = *(_DWORD *)(a1 + 20);
        *(_DWORD *)(a1 + 24) = v9;
      }
      ++v3;
      ++v7;
    }
    while ( (unsigned __int64)(int)v3 < a2[2] );
  }
  if ( !a3 )
    return v3;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 16LL))(
         a1,
         (unsigned int)(*(_DWORD *)(a1 + 20) + 1)) )
  {
    *(_BYTE *)(*(unsigned int *)(a1 + 20) + *(_QWORD *)(a1 + 8)) = 0;
    v10 = *(_DWORD *)(a1 + 24);
    if ( v10 <= ++*(_DWORD *)(a1 + 20) )
      v10 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 24) = v10;
  }
  return v3 + 1;
}

