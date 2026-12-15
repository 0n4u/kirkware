// RVA 0x45cde0  size 362 B  kind function
// class -
// symbol sub_1E5DD05CDE0  category unclassified
// body is Hex-Rays output, unmodified: 0045cde0.c
// RVA 0x45CDE0  EA 0x1E5DD05CDE0  size 362
// name sub_1E5DD05CDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05CDE0(__int64 a1, _BYTE *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rdi
  _BYTE *v9; // rcx
  _BYTE *v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  _BYTE v16[256]; // [rsp+20h] [rbp-148h] BYREF
  int v17[8]; // [rsp+120h] [rbp-48h] BYREF

  v3 = a3;
  if ( a3 )
  {
    v6 = (*(_QWORD *)(a1 + 32) >> 3) & 0x3FLL;
    v7 = 64 - v6;
    *(_QWORD *)(a1 + 32) += 8 * a3;
    if ( a3 >= 64 - v6 )
    {
      if ( v7 )
      {
        v9 = a2;
        do
        {
          v9[v6 + 40 + a1 - (_QWORD)a2] = *v9;
          ++v9;
          --v7;
        }
        while ( v7 );
      }
      sub_1E5DD05BF20((_DWORD *)a1, a1 + 40, (__int64)v16, v17);
      v10 = &a2[64 - v6];
      v11 = v6 + v3 - 64;
      if ( v11 >= 0x40 )
      {
        v12 = v11 >> 6;
        do
        {
          sub_1E5DD05BF20((_DWORD *)a1, (__int64)v10, (__int64)v16, v17);
          v10 += 64;
          --v12;
        }
        while ( v12 );
      }
      v13 = v11 & 0x3F;
      if ( (_DWORD)v13 )
      {
        v14 = a1 - (_QWORD)v10;
        do
        {
          v10[v14 + 40] = *v10;
          ++v10;
          --v13;
        }
        while ( v13 );
      }
      sub_1E5DD05D0D0(v16, 288);
    }
    else
    {
      v8 = v6 + a1 - (_QWORD)a2;
      do
      {
        a2[v8 + 40] = *a2;
        ++a2;
        --v3;
      }
      while ( v3 );
    }
  }
  return 0;
}

