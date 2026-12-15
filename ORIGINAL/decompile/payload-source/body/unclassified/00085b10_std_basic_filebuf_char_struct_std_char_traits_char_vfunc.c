// RVA 0x85b10  size 212 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 00085b10.c
// RVA 0x85B10  EA 0x1E5DCC85B10  size 212
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc11(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  bool v5; // zf
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 128) == 0;
  v12 = *a3 + a3[1];
  if ( v5 || !(unsigned __int8)sub_1E5DCC87E40() || (unsigned int)sub_1E5DD0CC8C8(*(_QWORD *)(a1 + 128), &v12) )
  {
    *a2 = -1;
    a2[1] = 0;
    a2[2] = 0;
    return a2;
  }
  else
  {
    v7 = *(_QWORD **)(a1 + 24);
    *(_QWORD *)(a1 + 116) = a3[2];
    if ( *v7 == a1 + 112 )
    {
      v8 = *(_QWORD *)(a1 + 136);
      v9 = *(_QWORD *)(a1 + 144);
      *v7 = v8;
      **(_QWORD **)(a1 + 56) = v8;
      **(_DWORD **)(a1 + 80) = v9 - v8;
    }
    v10 = *(_QWORD *)(a1 + 116);
    *a2 = v12;
    a2[1] = 0;
    a2[2] = v10;
    return a2;
  }
}

