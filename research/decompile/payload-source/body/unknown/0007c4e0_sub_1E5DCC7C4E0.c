// RVA 0x7c4e0  size 444 B  kind function
// class -
// symbol sub_1E5DCC7C4E0  category unknown
// body is Hex-Rays output, unmodified: 0007c4e0.c
// RVA 0x7C4E0  EA 0x1E5DCC7C4E0  size 444
// name sub_1E5DCC7C4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7C4E0(__m128i *lpFileName, char a2, __int64 *a3, _WORD *a4)
{
  __m128i *v7; // rbx
  __int64 v8; // rax
  void *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int16 v12; // ax
  int v13; // eax
  int v14; // ecx
  _BYTE v16[16]; // [rsp+40h] [rbp-68h] BYREF
  __m128i v17; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h]
  unsigned __int64 v19; // [rsp+68h] [rbp-40h]
  _BYTE v20[32]; // [rsp+70h] [rbp-38h] BYREF

  v7 = lpFileName;
  if ( lpFileName[1].m128i_i64[1] > 7uLL )
    lpFileName = (__m128i *)lpFileName->m128i_i64[0];
  v8 = -1;
  do
    ++v8;
  while ( lpFileName->m128i_i16[v8] );
  if ( !v8 || v8 != v7[1].m128i_i64[0] )
    return 2;
  sub_1E5DCC7B910((__int64)v20, (__int64)v7);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  sub_1E5DCC86CD0(&v17, "*", 1);
  sub_1E5DCC7A660(v7, &v17);
  if ( v19 > 7 )
  {
    v9 = (void *)v17.m128i_i64[0];
    if ( 2 * v19 + 2 >= 0x1000 )
    {
      v9 = *(void **)(v17.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v17.m128i_i64[0] - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  if ( v7[1].m128i_i64[1] > 7uLL )
    v7 = (__m128i *)v7->m128i_i64[0];
  v10 = sub_1E5DD0A104C((LPCWSTR)v7);
  if ( v10 )
  {
    if ( v10 == 5 )
    {
      if ( (a2 & 2) != 0 )
        v10 = 18;
    }
    else if ( v10 == 2 )
    {
      v13 = *(_QWORD *)sub_1E5DCC7CEA0(v16, v20);
      if ( v13 )
      {
        v14 = 2;
        if ( v13 != 1 )
          v14 = 18;
        v10 = v14;
      }
    }
  }
  else
  {
    v11 = *a3;
    while ( a4[22] == 46 )
    {
      v12 = a4[23];
      if ( v12 )
      {
        if ( v12 != 46 || a4[24] )
          break;
      }
      v10 = sub_1E5DD0A100C(v11, a4);
      if ( v10 )
        goto LABEL_30;
    }
    v10 = 0;
  }
LABEL_30:
  sub_1E5DCC877E0(v20);
  return v10;
}

