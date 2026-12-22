// RVA 0x249cd0  size 338 B  kind function
// class -
// symbol sub_1E5DCE49CD0  category unknown
// body is Hex-Rays output, unmodified: 00249cd0.c
// RVA 0x249CD0  EA 0x1E5DCE49CD0  size 338
// name sub_1E5DCE49CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE49CD0(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rbp
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  void *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax

  v4 = a2[2];
  a2[2] = 0;
  v5 = a2[1];
  a2[1] = 0;
  v6 = *a2;
  *a2 = 0;
  *a1 = v6;
  a1[1] = v5;
  a1[2] = v4;
  v7 = a1 + 3;
  *((_DWORD *)a1 + 6) = *((_DWORD *)a2 + 6);
  a1[4] = 0;
  a1[5] = 0;
  v8 = (_QWORD *)sub_1E5DD09BEE4(136);
  *v8 = v8;
  v8[1] = v8;
  v7[1] = v8;
  v7[3] = 0;
  v7[4] = 0;
  v7[5] = 0;
  v9 = v7[1];
  v11 = (_QWORD *)sub_1E5DD09BEE4(128);
  v12 = (void *)v7[3];
  v13 = (__int64)(v7[5] - (_QWORD)v12) >> 3;
  if ( v13 )
    sub_1E5DCC11350(v10, v12, v13);
  v7[3] = v11;
  v14 = v11 + 16;
  v7[4] = v11 + 16;
  v7[5] = v11 + 16;
  do
    *v11++ = v9;
  while ( v11 != v14 );
  v15 = v7[1];
  v7[1] = a2[4];
  a2[4] = v15;
  v16 = v7[2];
  v7[2] = a2[5];
  a2[5] = v16;
  v17 = v7[3];
  v7[3] = a2[6];
  a2[6] = v17;
  v18 = v7[4];
  v7[4] = a2[7];
  a2[7] = v18;
  v19 = v7[5];
  v7[5] = a2[8];
  a2[8] = v19;
  v20 = a2[9];
  a2[9] = 7;
  v7[6] = v20;
  v21 = a2[10];
  a2[10] = 8;
  v7[7] = v21;
  return a1;
}

