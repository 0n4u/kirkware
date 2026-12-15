// RVA 0x10dc90  size 237 B  kind function
// class -
// symbol sub_1E5DCD0DC90  category unclassified
// body is Hex-Rays output, unmodified: 0010dc90.c
// RVA 0x10DC90  EA 0x1E5DCD0DC90  size 237
// name sub_1E5DCD0DC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0DC90(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  if ( a2[5] )
  {
    *(_QWORD *)&v9 = a2[4];
    v10 = a2[6];
    (*(void (__fastcall **)(_BYTE *, _QWORD *))(v9 + 8))(v8, a2 + 1);
    v4 = v10;
  }
  else
  {
    v9 = 0;
    v4 = 0;
  }
  v5 = a2[7];
  v11 = v5;
  if ( *((_QWORD *)&v9 + 1) )
  {
    v6 = v9;
    a1[4] = v9;
    a1[6] = v4;
    *(_QWORD *)&v9 = 0;
    v10 = 0;
    (*(void (__fastcall **)(_QWORD *, _BYTE *))(v6 + 16))(a1 + 1, v8);
    v5 = v11;
  }
  else
  {
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
  }
  a1[7] = v5;
  a1[8] = a2[8];
  a1[9] = 0;
  a1[10] = 0;
  a1[9] = a2[9];
  a1[10] = a2[10];
  a2[9] = 0;
  a2[10] = 0;
  return a1;
}

