// RVA 0x37b6f0  size 467 B  kind function
// class -
// symbol sub_1E5DCF7B6F0  category unclassified
// body is Hex-Rays output, unmodified: 0037b6f0.c
// RVA 0x37B6F0  EA 0x1E5DCF7B6F0  size 467
// name sub_1E5DCF7B6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7B6F0(__int64 *a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v7; // r13
  int v8; // ebp
  int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v13; // eax
  unsigned int v14; // eax
  signed int v15; // edi
  __int64 result; // rax
  __int64 v17; // r12
  _DWORD *v18; // rbp
  const char *v19; // rax
  int v20; // [rsp+60h] [rbp+8h]

  v20 = (int)a1;
  v7 = *a1;
  v8 = ~a5;
  if ( a5 >= 0 )
    v8 = a5;
  if ( v8 >= a4 )
    return 1;
  v9 = 0;
  v10 = 0;
  v11 = *(_DWORD *)(a3 + 4LL * v8);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a2 + 32);
  if ( v12 )
  {
    v13 = v12(a2, v11, 0, 0);
    v10 = v13 != 0 ? 0x55 : 0;
    if ( v13 )
      return v10;
  }
  else if ( v11 > *(_DWORD *)(a2 + 8) )
  {
    return 85;
  }
  *(_DWORD *)(a2 + 12) = v11;
  a5 = v10;
  v14 = sub_1E5DCF7A760(a2, &a5);
  v10 = a5;
  v15 = v14;
  if ( a5 )
    return v10;
  if ( v14 )
  {
    if ( v14 > 0xFFFFFF )
      return 9;
    v17 = a6;
    v10 = sub_1E5DCF7E5A0(v20, a2, v8, 0, 0, a6);
    if ( v10 )
    {
      v10 = sub_1E5DCF7AAD0(a2, v11 + 4);
      if ( !v10 )
      {
        v18 = nullptr;
        if ( v15 <= 0 )
        {
          if ( v15 < 0 )
            return 6;
        }
        else
        {
          v18 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v7 + 8))(v7, (unsigned int)v15);
          result = 64;
          if ( !v18 )
            return result;
        }
        v10 = sub_1E5DCF7A320(a2, v18, v15);
        if ( v10 )
        {
          if ( v18 )
          {
            (*(void (__fastcall **)(__int64, _DWORD *))(v7 + 16))(v7, v18);
            return v10;
          }
        }
        else
        {
          if ( (unsigned int)v15 > 4 && *v18 == 1330926671 )
            v9 = 1;
          v19 = "truetype";
          if ( v9 )
            v19 = "cff";
          return (unsigned int)sub_1E5DCF7E730(v20, (_DWORD)v18, v15, 0, (__int64)v19, v17);
        }
      }
    }
    return v10;
  }
  return 1;
}

