// RVA 0x186f0  size 1435 B  kind function
// class -
// symbol sub_1E5DCC186F0  category unclassified
// body is Hex-Rays output, unmodified: 000186f0.c
// RVA 0x186F0  EA 0x1E5DCC186F0  size 1435
// name sub_1E5DCC186F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC186F0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // r9d
  __int64 v4; // rcx
  __int64 v5; // r14
  bool v6; // r12
  unsigned __int64 v7; // r10
  __int64 v8; // rbx
  bool v9; // r15
  char v10; // si
  unsigned int v11; // r13d
  unsigned int v12; // r11d
  unsigned __int64 *v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  __int64 v21; // r8
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  int v24; // r10d
  char v25; // r9
  bool v26; // r11
  bool v27; // cf
  unsigned __int64 v28; // r8
  unsigned __int64 k; // rcx
  unsigned int v30; // r11d
  unsigned __int64 *v31; // r8
  __int64 v32; // rdi
  unsigned __int64 v33; // rbp
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int64 v37; // rdi
  __int64 v38; // r8
  unsigned __int64 v39; // rbx
  bool v40; // zf
  unsigned __int64 v41; // rbp
  unsigned __int64 i; // r11
  unsigned __int64 v43; // rdx
  bool v44; // r8
  char v45; // cl
  char v46; // r9
  unsigned __int64 j; // r8
  char v48; // r9
  unsigned __int64 v50; // [rsp+20h] [rbp-58h]
  unsigned __int64 v51; // [rsp+28h] [rbp-50h]
  unsigned __int64 v53; // [rsp+88h] [rbp+10h]
  unsigned __int64 v54; // [rsp+88h] [rbp+10h]
  char v55; // [rsp+90h] [rbp+18h]
  unsigned int v56; // [rsp+98h] [rbp+20h]

  v3 = -1076;
  if ( a3 )
    v3 = a3 - 1077;
  v4 = a2;
  if ( a3 )
    v4 = a2 | 0x10000000000000LL;
  v5 = 0;
  v6 = (v4 & 1) == 0;
  v7 = 4 * v4;
  if ( a2 || a3 <= 1 )
  {
    v55 = 1;
    v8 = 1;
  }
  else
  {
    v55 = 0;
    v8 = 0;
  }
  v9 = 0;
  v10 = 0;
  if ( v3 < 0 )
  {
    v30 = ((unsigned int)(-732923 * v3) >> 20) - (-v3 > 1);
    v56 = v30 + v3;
    v31 = (unsigned __int64 *)((char *)&unk_1E5DD1D5D60 - 16 * v30 + -16 * v3);
    v51 = v31[1];
    v32 = ((v7 + 2) * (unsigned __int128)v51) >> 64;
    v54 = *v31;
    v33 = (*(_OWORD *)v31 * (v7 + 2)) >> 64;
    if ( v33 < ((v7 + 2) * (unsigned __int128)*v31) >> 64 )
      ++v32;
    v34 = v30 - ((-1217359 * (v30 + v3)) >> 19) + 56;
    v35 = v7 - v8 - 1;
    v16 = (v33 >> v34) | (v32 << (64 - v34));
    v36 = ((unsigned __int64)v35 * (unsigned __int128)v51) >> 64;
    v37 = (__PAIR128__(v51, v54) * (unsigned __int64)v35) >> 64;
    if ( v37 < ((unsigned __int64)v35 * (unsigned __int128)v54) >> 64 )
      ++v36;
    v20 = (v37 >> v34) | (v36 << (64 - v34));
    v38 = (v7 * (unsigned __int128)v51) >> 64;
    v39 = (__PAIR128__(v51, v54) * v7) >> 64;
    if ( v39 < (v7 * (unsigned __int128)v54) >> 64 )
      ++v38;
    v23 = (v39 >> v34) | (v38 << (64 - v34));
    if ( v30 > 1 )
    {
      if ( v30 < 0x3F )
      {
        v40 = (((1LL << ((unsigned __int8)v30 - 1)) - 1) & v7) == 0;
        v24 = 0;
        v10 = v40;
        v25 = 0;
        goto LABEL_22;
      }
    }
    else
    {
      v10 = 1;
      if ( !v6 )
        --v16;
      v9 = v55;
      if ( !v6 )
        v9 = 0;
    }
  }
  else
  {
    v11 = ((unsigned int)(78913 * v3) >> 18) - (v3 > 3);
    v56 = v11;
    v12 = v11 + ((1217359 * v11) >> 19) - v3 + 58;
    v13 = (unsigned __int64 *)((char *)&unk_1E5DD1D4B20 + 16 * v11);
    v50 = v13[1];
    v14 = ((v7 + 2) * (unsigned __int128)v50) >> 64;
    v53 = *v13;
    v15 = (*(_OWORD *)v13 * (v7 + 2)) >> 64;
    if ( v15 < ((v7 + 2) * (unsigned __int128)*v13) >> 64 )
      ++v14;
    v16 = (v15 >> v12) | (v14 << (64 - (unsigned __int8)v12));
    v17 = v7 - v8 - 1;
    v18 = (v17 * (unsigned __int128)v50) >> 64;
    v19 = (__PAIR128__(v50, v53) * v17) >> 64;
    if ( v19 < (v17 * (unsigned __int128)v53) >> 64 )
      ++v18;
    v20 = (v19 >> v12) | (v18 << (64 - (unsigned __int8)v12));
    v21 = (v7 * (unsigned __int128)v50) >> 64;
    v22 = (__PAIR128__(v50, v53) * v7) >> 64;
    if ( v22 < (v7 * (unsigned __int128)v53) >> 64 )
      ++v21;
    v23 = (v22 >> v12) | (v21 << (64 - (unsigned __int8)v12));
    if ( v11 <= 0x15 )
    {
      if ( (_DWORD)v7 == 5 * (unsigned int)(v7 / 5) )
      {
        v10 = sub_1E5DCC17650(v7, v11);
        v24 = 0;
        v25 = 0;
        goto LABEL_22;
      }
      if ( (v4 & 1) != 0 )
        v16 -= sub_1E5DCC17650(v7 + 2, v11);
      else
        v9 = sub_1E5DCC17650(v17, v11);
    }
  }
  v25 = 0;
  v24 = 0;
  if ( v9 )
    goto LABEL_45;
LABEL_22:
  if ( v10 )
  {
LABEL_45:
    v41 = v16 / 0xA;
    for ( i = v20 / 0xA; v41 > i; i /= 0xAu )
    {
      v43 = v23 / 0xA;
      v44 = 0;
      v40 = (_DWORD)v20 == 10 * (_DWORD)i;
      v45 = 0;
      v20 = i;
      if ( v40 )
        v44 = v9;
      v40 = v25 == 0;
      v9 = v44;
      v46 = v23;
      v23 /= 0xAu;
      if ( v40 )
        v45 = v10;
      v10 = v45;
      ++v24;
      v25 = v46 - 10 * v43;
      v41 /= 0xAu;
    }
    if ( v9 )
    {
      for ( j = v20 / 0xA; (_DWORD)v20 == 10 * (_DWORD)j; j /= 0xAu )
      {
        v20 = j;
        v40 = v25 == 0;
        v48 = v23;
        v23 /= 0xAu;
        ++v24;
        v10 &= v40;
        v25 = v48 - 10 * v23;
      }
    }
    if ( v10 )
    {
      if ( v25 == 5 )
      {
        v25 = 5;
        if ( (v23 & 1) == 0 )
          v25 = 4;
      }
    }
    if ( v23 == v20 && (!v6 || !v9) || (unsigned __int8)v25 >= 5u )
      goto LABEL_62;
    goto LABEL_63;
  }
  v26 = 0;
  if ( v16 / 0x64 > v20 / 0x64 )
  {
    v16 /= 0x64u;
    v20 /= 0x64u;
    v24 = 2;
    v27 = (unsigned int)(v23 % 0x64) < 0x32;
    v23 /= 0x64u;
    v26 = !v27;
  }
  v28 = v16 / 0xA;
  for ( k = v20 / 0xA; v28 > k; k /= 0xAu )
  {
    v20 = k;
    v27 = (unsigned int)(v23 % 0xA) < 5;
    v23 /= 0xAu;
    v26 = !v27;
    ++v24;
    v28 /= 0xAu;
  }
  if ( v23 == v20 || v26 )
LABEL_62:
    v5 = 1;
LABEL_63:
  *(_DWORD *)(a1 + 8) = v24 + v56;
  *(_QWORD *)a1 = v5 + v23;
  return a1;
}

