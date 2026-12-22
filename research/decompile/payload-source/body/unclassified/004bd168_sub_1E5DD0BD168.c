// RVA 0x4bd168  size 384 B  kind function
// class -
// symbol sub_1E5DD0BD168  category unclassified
// body is Hex-Rays output, unmodified: 004bd168.c
// RVA 0x4BD168  EA 0x1E5DD0BD168  size 384
// name sub_1E5DD0BD168
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DD0BD168(_OWORD *a1, int *a2, int a3)
{
  __int128 v5; // xmm6
  int v7; // esi
  int v8; // r15d
  int v9; // r10d
  _BYTE *v10; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  _DWORD *v20; // r11
  int v21; // eax
  int v22; // eax
  __int128 v24; // [rsp+20h] [rbp-58h]
  __int128 v25; // [rsp+30h] [rbp-48h]
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF

  *(_QWORD *)&v24 = a2;
  *(_QWORD *)&v25 = a2;
  DWORD2(v24) = 0;
  v5 = v24;
  v26 = v24;
  v7 = 0;
  sub_1E5DD0BD50C(a2, &v26);
  v8 = *a2;
  v9 = 0;
  if ( *a2 )
  {
    v10 = *((_BYTE **)a2 + 1);
    do
    {
      v11 = *((_QWORD *)a2 + 3);
      if ( a3 >= (int)v11 && a3 <= SHIDWORD(v11) )
      {
        v7 = v9;
        DWORD2(v24) = 0;
        v5 = v24;
      }
      v12 = *v10 & 0xF;
      ++v9;
      v13 = byte_1E5DD1F40A0[v12];
      LOBYTE(v12) = byte_1E5DD1F40A0[v12 + 16];
      v14 = *(_DWORD *)&v10[-v13 - 4];
      *((_QWORD *)a2 + 1) = &v10[-v13];
      a2[6] = v14 >> v12;
      v15 = v10[-v13] & 0xF;
      v16 = byte_1E5DD1F40A0[v15];
      v17 = &v10[-v16 - v13];
      v18 = *((_DWORD *)v17 - 1) >> byte_1E5DD1F40A0[v15 + 16];
      *((_QWORD *)a2 + 1) = v17;
      a2[7] = v18;
      v19 = *v17 & 0xF;
      v20 = &v10[-byte_1E5DD1F40A0[v19] - v16 - v13];
      v21 = *(v20 - 1) >> byte_1E5DD1F40A0[v19 + 16];
      *((_QWORD *)a2 + 1) = v20;
      a2[8] = v21;
      v22 = *v20;
      v10 = v20 + 1;
      *((_QWORD *)a2 + 1) = v10;
      a2[9] = v22;
    }
    while ( v9 != v8 );
  }
  v26 = v5;
  DWORD2(v25) = v7 + 1;
  sub_1E5DD0BD50C(a2, &v26);
  *a1 = v5;
  a1[1] = v25;
  return a1;
}

