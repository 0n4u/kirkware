// RVA 0x240980  size 343 B  kind function
// class -
// symbol sub_1E5DCE40980  category unclassified
// body is Hex-Rays output, unmodified: 00240980.c
// RVA 0x240980  EA 0x1E5DCE40980  size 343
// name sub_1E5DCE40980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE40980(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  char *v7; // rdi
  __int128 v8; // kr00_16
  __int64 result; // rax
  char *v10; // rbp
  char *v11; // rsi
  _OWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a2;
  v7 = a1;
  if ( (__int64)((a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) <= 512 )
    return sub_1E5DCE416F0(v7, v6, a4);
  while ( a3 > 0 )
  {
    sub_1E5DCE41BD0(v12, v7, v6, a4);
    v8 = v12[0];
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)((*(_QWORD *)&v12[0] - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((v6 - *((_QWORD *)&v12[0] + 1))
                                                                                         & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      sub_1E5DCE40980(*((_QWORD *)&v12[0] + 1), v6, a3, a4);
      v6 = v8;
    }
    else
    {
      sub_1E5DCE40980(v7, *(_QWORD *)&v12[0], a3, a4);
      v7 = *((char **)&v8 + 1);
    }
    if ( (__int64)((v6 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL) <= 512 )
      return sub_1E5DCE416F0(v7, v6, a4);
  }
  result = sub_1E5DCE418F0(v7, v6, a4);
  if ( (__int64)((v6 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 )
  {
    v10 = (char *)(v6 - 16);
    do
    {
      v12[0] = *(_OWORD *)v10;
      v11 = v10;
      *(_OWORD *)v10 = *(_OWORD *)v7;
      result = sub_1E5DCE43270((_DWORD)v7, 0, (v10 - v7) >> 4, (unsigned int)v12, a4);
      v10 -= 16;
    }
    while ( (__int64)((v11 - v7) & 0xFFFFFFFFFFFFFFF0uLL) >= 32 );
  }
  return result;
}

