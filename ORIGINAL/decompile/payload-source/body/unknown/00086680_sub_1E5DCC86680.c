// RVA 0x86680  size 103 B  kind function
// class -
// symbol sub_1E5DCC86680  category unknown
// body is Hex-Rays output, unmodified: 00086680.c
// RVA 0x86680  EA 0x1E5DCC86680  size 103
// name sub_1E5DCC86680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCC86680(__int64 a1))(LPVOID lpMem)
{
  _QWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx

  *(_QWORD *)a1 = &std::basic_filebuf_char_struct_std::char_traits_char__::vtable;
  if ( *(_QWORD *)(a1 + 128) )
  {
    v2 = *(_QWORD **)(a1 + 24);
    if ( *v2 == a1 + 112 )
    {
      v3 = *(_QWORD *)(a1 + 144);
      v4 = *(_QWORD *)(a1 + 136);
      *v2 = v4;
      **(_QWORD **)(a1 + 56) = v4;
      **(_DWORD **)(a1 + 80) = v3 - v4;
    }
  }
  if ( *(_BYTE *)(a1 + 124) )
    sub_1E5DCC87FE0(a1);
  return sub_1E5DCC37780((_QWORD *)a1);
}

