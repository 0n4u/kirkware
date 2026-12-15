// RVA 0x490260  size 304 B  kind function
// class -
// symbol sub_1E5DD090260  category unclassified
// body is Hex-Rays output, unmodified: 00490260.c
// RVA 0x490260  EA 0x1E5DD090260  size 304
// name sub_1E5DD090260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD090260(__int64 *a1, __int64 a2, __int64 a3, unsigned int *a4, _QWORD *a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned __int64 v9; // rdi
  bool v10; // bp
  unsigned int v11; // ecx
  __int64 v13; // rax
  __int64 v14; // rax

  v7 = a4[5];
  if ( v7 > 4 )
    return 11;
  v8 = a4[6];
  if ( v8 > 4 || v7 + v8 > 4 || a4[7] > 4 )
    return 11;
  v9 = -1;
  v10 = 1;
  if ( a3 == 0x4000000000000002LL )
  {
    v11 = a4[12];
    if ( (v11 & 0xFFFFFFFE) != 0 )
      return 8;
    v9 = a4[13] + ((unsigned __int64)a4[14] << 32);
    if ( (v11 & 1) == 0 )
      v10 = v9 == -1;
  }
  if ( !*a1 )
  {
    v13 = sub_1E5DD087470(28352, a2);
    *a1 = v13;
    if ( !v13 )
      return 5;
    a1[1] = (__int64)sub_1E5DD08C8F0;
    a1[2] = (__int64)sub_1E5DD090390;
    a1[3] = (__int64)sub_1E5DD090C90;
  }
  *a5 = *a4;
  a5[1] = *((_QWORD *)a4 + 1);
  a5[2] = a4[4];
  sub_1E5DD090390(*a1, a4);
  v14 = *a1;
  *(_QWORD *)(v14 + 28312) = v9;
  *(_BYTE *)(v14 + 28320) = v10;
  return 0;
}

