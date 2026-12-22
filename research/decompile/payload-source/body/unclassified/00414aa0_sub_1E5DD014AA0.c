// RVA 0x414aa0  size 220 B  kind function
// class -
// symbol sub_1E5DD014AA0  category unclassified
// body is Hex-Rays output, unmodified: 00414aa0.c
// RVA 0x414AA0  EA 0x1E5DD014AA0  size 220
// name sub_1E5DD014AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD014AA0(unsigned __int8 *a1, unsigned __int8 **a2, __int64 a3, __int64 *a4)
{
  unsigned int v5; // esi
  unsigned __int8 *v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // rdx
  unsigned __int8 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 *v17; // [rsp+30h] [rbp+8h] BYREF

  v17 = nullptr;
  v5 = a3;
  v7 = a1;
  *(_DWORD *)sub_1E5DD0C5C70(a1, a2, a3, a4) = 0;
  *a4 = 0;
  v8 = *v7;
  if ( (_BYTE)v8 )
  {
    v9 = *v7;
    do
    {
      if ( v9 != 32 )
      {
        v8 = v9;
        if ( v9 != 9 )
          break;
      }
      v8 = *++v7;
      v9 = v8;
    }
    while ( (_BYTE)v8 );
  }
  if ( (unsigned __int8)v8 <= 0x2Du )
  {
    v10 = 0x200100003E00LL;
    if ( _bittest64(&v10, v8) )
    {
      if ( a2 )
        *a2 = v7;
      return 2;
    }
  }
  v14 = sub_1E5DD0C6B4C(v7, &v17, v5);
  if ( a2 )
  {
    v13 = v17;
    *a2 = v17;
  }
  if ( *(_DWORD *)sub_1E5DD0C5C70(v13, v12, v15, v16) == 34 )
    return 1;
  if ( v7 == v17 )
    return 2;
  *a4 = v14;
  return 0;
}

