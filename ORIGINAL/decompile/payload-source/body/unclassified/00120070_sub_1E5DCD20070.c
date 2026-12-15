// RVA 0x120070  size 297 B  kind function
// class -
// symbol sub_1E5DCD20070  category unclassified
// body is Hex-Rays output, unmodified: 00120070.c
// RVA 0x120070  EA 0x1E5DCD20070  size 297
// name sub_1E5DCD20070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD20070(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int128 v13; // [rsp+58h] [rbp-20h]

  if ( a2[5] )
  {
    *(_QWORD *)&v10 = a2[4];
    v11 = a2[6];
    (*(void (__fastcall **)(_BYTE *, _QWORD *))(v10 + 8))(v9, a2 + 1);
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  v12 = a2[7];
  v13 = 0;
  v4 = a2[9];
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = a2[8];
  *(_QWORD *)&v13 = v5;
  v6 = a2[9];
  *((_QWORD *)&v13 + 1) = v6;
  if ( *((_QWORD *)&v10 + 1) )
  {
    v7 = v10;
    a1[4] = v10;
    a1[6] = v11;
    *(_QWORD *)&v10 = 0;
    v11 = 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v7 + 16))(a1 + 1, v9);
    v6 = *((_QWORD *)&v13 + 1);
    v5 = v13;
  }
  else
  {
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
  }
  a1[7] = v12;
  a1[8] = v5;
  a1[9] = v6;
  a1[10] = a2[10];
  a1[11] = 0;
  a1[12] = 0;
  a1[11] = a2[11];
  a1[12] = a2[12];
  a2[11] = 0;
  a2[12] = 0;
  return a1;
}

