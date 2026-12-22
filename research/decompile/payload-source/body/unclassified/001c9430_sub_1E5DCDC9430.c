// RVA 0x1c9430  size 1035 B  kind function
// class -
// symbol sub_1E5DCDC9430  category unclassified
// body is Hex-Rays output, unmodified: 001c9430.c
// RVA 0x1C9430  EA 0x1E5DCDC9430  size 1035
// name sub_1E5DCDC9430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCDC9430()
{
  __int64 v0; // r14
  unsigned int v1; // edx
  char *v2; // r8
  unsigned __int8 v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // edx
  char *v6; // r8
  unsigned __int8 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rdx
  _DWORD *v14; // rax
  int v15; // ecx
  _DWORD *v16; // rdi
  int v17; // ecx
  int v18; // r8d
  int v19; // esi
  int v20; // r8d
  int v21; // eax
  _QWORD *result; // rax
  int *v23; // rdi
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rcx
  void *v28; // r9
  unsigned __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  const char *v32; // [rsp+20h] [rbp-50h] BYREF
  int v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+2Ch] [rbp-44h]
  __int64 (__fastcall *v35)(); // [rsp+30h] [rbp-40h]
  __int64 v36; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall *v37)(); // [rsp+40h] [rbp-30h]
  __int64 (__fastcall *v38)(); // [rsp+48h] [rbp-28h]
  __int64 (__fastcall *v39)(); // [rsp+50h] [rbp-20h]
  __int64 (__fastcall *v40)(); // [rsp+58h] [rbp-18h]
  __int64 v41; // [rsp+60h] [rbp-10h]
  char v42; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+38h]
  char *v44; // [rsp+B0h] [rbp+40h]
  __int64 v45; // [rsp+B8h] [rbp+48h]

  v0 = qword_1E5DD3EA8C8;
  v34 = 0;
  v36 = 0;
  v41 = 0;
  v32 = "Window";
  v1 = -1;
  v2 = "indow";
  v3 = 87;
  do
  {
    if ( v3 == 35 && *v2 == 35 && v2[1] == 35 )
      v1 = -1;
    v1 = dword_1E5DD256440[v3 ^ (unsigned __int64)(unsigned __int8)v1] ^ (v1 >> 8);
    v3 = *v2++;
  }
  while ( v3 );
  v4 = ~v1;
  v33 = v4;
  v35 = sub_1E5DCDDDDA0;
  v37 = sub_1E5DCDDDE10;
  v38 = sub_1E5DCDDDEA0;
  v39 = sub_1E5DCDDDF70;
  v40 = sub_1E5DCDDE050;
  sub_1E5DCDDD8C0(&v32, v4, v2);
  v34 = 0;
  v36 = 0;
  v41 = 0;
  v32 = "Table";
  v5 = -1;
  v6 = "able";
  v7 = 84;
  do
  {
    if ( v7 == 35 && *v6 == 35 && v6[1] == 35 )
      v5 = -1;
    v5 = dword_1E5DD256440[v7 ^ (unsigned __int64)(unsigned __int8)v5] ^ (v5 >> 8);
    v7 = *v6++;
  }
  while ( v7 );
  v8 = ~v5;
  v33 = v8;
  v35 = sub_1E5DCE06CF0;
  v37 = sub_1E5DCE06DE0;
  v38 = sub_1E5DCE06E80;
  v39 = sub_1E5DCE06D80;
  v40 = sub_1E5DCE07100;
  sub_1E5DCDDD8C0(&v32, v8, v6);
  v9 = (_QWORD *)qword_1E5DD3EA8C8;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 24432) = "Dear ImGui 1.90 WIP (18995)";
  v9[3055] = "Size column to fit###SizeOne";
  v9[3056] = "Size all columns to fit###SizeAll";
  v9[3057] = "Size all columns to default###SizeAll";
  v9[3058] = "Reset order###ResetOrder";
  v9[3059] = "(Main menu bar)";
  v9[3060] = "(Popup)";
  v9[3061] = "(Untitled)";
  *(_QWORD *)(v0 + 168) = sub_1E5DCDDE250;
  *(_QWORD *)(v0 + 176) = &sub_1E5DCDDE380;
  *(_QWORD *)(v0 + 184) = v0;
  *(_QWORD *)(v0 + 192) = sub_1E5DCDDE450;
  v10 = sub_1E5DD0CB000(200);
  v11 = qword_1E5DD3EA8C8;
  if ( qword_1E5DD3EA8C8 )
  {
    v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    v13 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
    v14 = (_DWORD *)(qword_1E5DD3EA8C8 + 24692 + 8 * v13);
    if ( *v14 != v12 )
    {
      v15 = ((int)v13 + 1) % 6;
      *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v15;
      v14 = (_DWORD *)(v11 + 8LL * (__int16)v15 + 24692);
      *v14 = v12;
      v14[1] = 0;
    }
    ++*((_WORD *)v14 + 2);
    ++*(_DWORD *)(v11 + 24680);
  }
  v43 = v10;
  v44 = &v42;
  v45 = v10;
  if ( v10 )
  {
    *(_OWORD *)v10 = 0;
    *(_OWORD *)(v10 + 16) = 0;
    *(_OWORD *)(v10 + 32) = 0;
    sub_1E5DCDC45E0(v10 + 72);
    *(_OWORD *)(v10 + 136) = 0;
    *(_OWORD *)(v10 + 152) = 0;
    *(_QWORD *)(v10 + 168) = 0;
    *(_QWORD *)(v10 + 176) = 0;
    *(_QWORD *)(v10 + 184) = 0;
    *(_QWORD *)(v10 + 192) = 0;
    *(_QWORD *)(v10 + 48) = -1;
    *(_QWORD *)(v10 + 64) = 0;
    *(_QWORD *)(v10 + 56) = 0;
  }
  else
  {
    v10 = 0;
  }
  v16 = (_DWORD *)(v0 + 19208);
  v17 = *(_DWORD *)(v0 + 19212);
  v18 = *(_DWORD *)(v0 + 19208);
  v19 = 8;
  if ( v18 == v17 )
  {
    v20 = v18 + 1;
    if ( v17 )
      v21 = v17 + v17 / 2;
    else
      v21 = 8;
    if ( v21 > v20 )
      v20 = v21;
    sub_1E5DCDDF040(v16, (unsigned int)v20);
  }
  result = *(_QWORD **)(v0 + 19216);
  result[(*v16)++] = v10;
  v23 = (int *)(v0 + 25008);
  v24 = *(_DWORD *)(v0 + 25012);
  if ( v24 < 3073 )
  {
    if ( v24 )
      v19 = v24 + v24 / 2;
    v25 = 3073;
    if ( v19 > 3073 )
      v25 = (unsigned int)v19;
    result = (_QWORD *)sub_1E5DCDDF410(v0 + 25008, v25);
  }
  v26 = *v23;
  if ( (int)v26 < 3073 )
  {
    if ( (unsigned int)(3073 - v26) >= 0x10 )
    {
      v27 = *(_QWORD *)(v0 + 25016);
      v28 = (void *)(v27 + v26);
      v29 = v27 + 3072;
      if ( (unsigned __int64)v28 > v0 + 25016 || v29 < v0 + 25016 )
      {
        v30 = 3073 - (3073 - (int)v26) % 16;
        do
          LODWORD(v26) = v26 + 16;
        while ( (int)v26 < v30 );
        result = memset(v28, 0, 16LL * ((v30 - *v23 + 15) / 16));
      }
    }
    v31 = (int)v26;
    if ( (int)v26 < 3073LL )
    {
      do
      {
        result = *(_QWORD **)(v0 + 25016);
        *((_BYTE *)result + v31++) = 0;
      }
      while ( v31 < 3073 );
    }
  }
  *v23 = 3073;
  *(_BYTE *)v0 = 1;
  return result;
}

