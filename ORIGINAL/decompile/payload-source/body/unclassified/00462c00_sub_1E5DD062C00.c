// RVA 0x462c00  size 502 B  kind function
// class -
// symbol sub_1E5DD062C00  category unclassified
// body is Hex-Rays output, unmodified: 00462c00.c
// RVA 0x462C00  EA 0x1E5DD062C00  size 502
// name sub_1E5DD062C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD062C00(__int128 *a1, _DWORD *a2, unsigned __int8 a3)
{
  unsigned __int8 v6; // si
  char v7; // cl
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  unsigned __int8 v16; // al
  __int128 v17; // xmm1
  __int64 v18; // xmm0_8
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  _OWORD v22[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+40h] [rbp-68h]
  __int128 v24; // [rsp+48h] [rbp-60h]
  __int128 v25; // [rsp+58h] [rbp-50h]
  __int64 v26; // [rsp+68h] [rbp-40h]
  int v27; // [rsp+70h] [rbp-38h]
  int v28; // [rsp+74h] [rbp-34h]
  int v29; // [rsp+78h] [rbp-30h]
  int v30; // [rsp+7Ch] [rbp-2Ch]
  int v31; // [rsp+80h] [rbp-28h]
  int v32; // [rsp+84h] [rbp-24h]
  int v33; // [rsp+88h] [rbp-20h]
  int v34; // [rsp+8Ch] [rbp-1Ch]
  int v35; // [rsp+90h] [rbp-18h]
  int v36; // [rsp+94h] [rbp-14h]

  v6 = sub_1E5DD064AF0(a3);
  v8 = a3 - 2 * (v7 & -v6);
  sub_1E5DD064120(a1);
  v9 = sub_1E5DD0609A0(v8, 1u);
  sub_1E5DD062BB0((unsigned int *)a1, a2, v9);
  v10 = sub_1E5DD0609A0(v8, 2u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 30, v10);
  v11 = sub_1E5DD0609A0(v8, 3u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 60, v11);
  v12 = sub_1E5DD0609A0(v8, 4u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 90, v12);
  v13 = sub_1E5DD0609A0(v8, 5u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 120, v13);
  v14 = sub_1E5DD0609A0(v8, 6u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 150, v14);
  v15 = sub_1E5DD0609A0(v8, 7u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 180, v15);
  v16 = sub_1E5DD0609A0(v8, 8u);
  sub_1E5DD062BB0((unsigned int *)a1, a2 + 210, v16);
  v17 = *(__int128 *)((char *)a1 + 56);
  v22[0] = *(__int128 *)((char *)a1 + 40);
  v18 = *((_QWORD *)a1 + 9);
  v22[1] = v17;
  v19 = *a1;
  v23 = v18;
  v20 = a1[1];
  v24 = v19;
  *(_QWORD *)&v19 = *((_QWORD *)a1 + 4);
  v25 = v20;
  v26 = v19;
  v27 = -*((_DWORD *)a1 + 20);
  v28 = -*((_DWORD *)a1 + 21);
  v29 = -*((_DWORD *)a1 + 22);
  v30 = -*((_DWORD *)a1 + 23);
  v31 = -*((_DWORD *)a1 + 24);
  v32 = -*((_DWORD *)a1 + 25);
  v33 = -*((_DWORD *)a1 + 26);
  v34 = -*((_DWORD *)a1 + 27);
  v35 = -*((_DWORD *)a1 + 28);
  v36 = -*((_DWORD *)a1 + 29);
  return sub_1E5DD062BB0((unsigned int *)a1, v22, v6);
}

