// RVA 0x258210  size 333 B  kind function
// class -
// symbol sub_1E5DCE58210  category unknown
// body is Hex-Rays output, unmodified: 00258210.c
// RVA 0x258210  EA 0x1E5DCE58210  size 333
// name sub_1E5DCE58210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58210(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 *v5; // r15
  int v6; // eax
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rsi
  int i; // ebp
  unsigned __int8 v14; // dl
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  v3 = *a3;
  v16 = v3;
  if ( (int)v3 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3))
    || (v5 = (__int64 *)(qword_1E5DD769E88 + 24LL * (int)v3),
        v6 = sub_1E5DCE58740(3LL * (int)v3, &v16),
        v7 = v6,
        v6 >= (int)(-1431655765 * ((v5[1] - *v5) >> 2))) )
  {
    *(_QWORD *)a2 = v3;
    return a2;
  }
  else
  {
    v8 = v6;
    if ( v6 > 0 )
    {
      v9 = 12LL * v6;
      do
      {
        if ( !(unsigned int)sub_1E5DD0CB390(*(unsigned __int8 *)(*v5 + v9)) )
          break;
        --v7;
        --v8;
        v9 -= 12;
      }
      while ( v8 > 0 );
    }
    v10 = *v5;
    v11 = v7;
    v12 = 12LL * v7;
    for ( i = *(_DWORD *)(v12 + *v5 + 4); v11 > 0; --v11 )
    {
      v14 = *(_BYTE *)(v12 + v10);
      if ( (v14 & 0xC0) == 0x80 )
      {
        v12 -= 12;
      }
      else
      {
        if ( v14 <= 0x20u && (unsigned int)sub_1E5DD0CB390(*(unsigned __int8 *)(v12 + v10)) )
        {
          ++v7;
          break;
        }
        v10 = *v5;
        v12 -= 12;
        if ( i != *(_DWORD *)(v12 + *v5 + 4) )
          break;
      }
      --v7;
    }
    *(_DWORD *)(a2 + 4) = sub_1E5DCE58860(v10, (unsigned int)v3, (unsigned int)v7);
    *(_DWORD *)a2 = v3;
    return a2;
  }
}

