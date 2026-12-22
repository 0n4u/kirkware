// RVA 0x1d5d40  size 1637 B  kind function
// class -
// symbol sub_1E5DCDD5D40  category unclassified
// body is Hex-Rays output, unmodified: 001d5d40.c
// RVA 0x1D5D40  EA 0x1E5DCDD5D40  size 1637
// name sub_1E5DCDD5D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD5D40(char a1)
{
  __int64 v1; // r15
  __int64 v3; // rbx
  bool v4; // dl
  char v5; // cl
  char v6; // r8
  char v7; // si
  char v8; // bp
  int v9; // r14d
  int v10; // r12d
  __int64 v11; // rdi
  __int64 v12; // r9
  int v13; // eax
  int v14; // xmm1_4
  __int64 v15; // rdx
  __int64 v16; // r14
  bool v17; // zf
  int *v18; // rdi
  __int64 v19; // rsi
  int v20; // ecx
  __int64 v21; // rbp
  int v22; // r8d
  int v23; // eax
  signed int v24; // edx
  __int64 v25; // r11
  __int64 v26; // r10
  int v27; // eax
  char v28; // r8
  _DWORD *v29; // rsi
  int v30; // r8d
  int v31; // ecx
  __int16 v32; // bp
  int v33; // ecx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  int i; // edi
  const char *v39; // rcx
  __int64 result; // rax
  int v41; // ecx
  __int64 v42; // rdx
  int v43; // ecx
  __int64 v44; // rdi
  int v45; // ecx
  __int64 v46; // rdx
  int v47; // ecx
  char v48; // [rsp+20h] [rbp-B8h]
  _OWORD v49[5]; // [rsp+30h] [rbp-A8h] BYREF
  int v50; // [rsp+80h] [rbp-58h]
  char v51; // [rsp+E0h] [rbp+8h]
  char v52; // [rsp+E8h] [rbp+10h]
  bool v53; // [rsp+F0h] [rbp+18h]
  char v54; // [rsp+F8h] [rbp+20h]

  v1 = qword_1E5DD3EA8C8;
  v3 = qword_1E5DD3EA8C8;
  v4 = a1 && *(_DWORD *)(qword_1E5DD3EA8C8 + 25000) == 1;
  v53 = v4;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v51 = 0;
  v8 = 0;
  v52 = 0;
  v54 = 0;
  v9 = 0;
  v48 = 0;
  v10 = 0;
  v50 = 0;
  memset(v49, 0, sizeof(v49));
  if ( *(int *)(qword_1E5DD3EA8C8 + 16320) > 0 )
  {
    v11 = 0;
    do
    {
      v12 = *(_QWORD *)(v3 + 16328);
      v13 = *(_DWORD *)(v11 + v12);
      switch ( v13 )
      {
        case 1:
          if ( !*(_BYTE *)(v3 + 205) )
          {
            v14 = *(_DWORD *)(v11 + v12 + 16);
            if ( a1 && (v9 || v6 || v7 || v8) )
              goto LABEL_24;
            *(_DWORD *)(v3 + 3656) = *(_DWORD *)(v11 + v12 + 12);
            v5 = 1;
            *(_DWORD *)(v3 + 3660) = v14;
            *(_DWORD *)(v3 + 3680) = *(_DWORD *)(v11 + v12 + 20);
            v51 = 1;
          }
          break;
        case 3:
          v15 = *(int *)(v11 + v12 + 12);
          if ( a1 && (_bittest(&v9, v15) || v6 || *(_DWORD *)(v11 + v12 + 20) == 1 && v5) )
            goto LABEL_24;
          v9 |= 1 << v15;
          *(_BYTE *)(v15 + v3 + 3664) = *(_BYTE *)(v11 + v12 + 16);
          *(_DWORD *)(v3 + 3680) = *(_DWORD *)(v11 + v12 + 20);
LABEL_22:
          v5 = v51;
          v4 = v53;
          break;
        case 2:
          if ( a1 && (v5 || v9) )
            goto LABEL_24;
          v6 = 1;
          v52 = 1;
          *(float *)(v3 + 3676) = *(float *)(v11 + v12 + 12) + *(float *)(v3 + 3676);
          *(float *)(v3 + 3672) = *(float *)(v11 + v12 + 16) + *(float *)(v3 + 3672);
          *(_DWORD *)(v3 + 3680) = *(_DWORD *)(v11 + v12 + 20);
          break;
        case 4:
          v24 = *(_DWORD *)(v11 + v12 + 12);
          if ( (v24 & 0xF800) != 0 )
            v24 = sub_1E5DCDC5A80(v1, v24);
          if ( (unsigned int)v24 <= 0x1FF && *(_DWORD *)(v1 + 4LL * v24 + 240) != -1 )
            v24 = *(_DWORD *)(v1 + 4LL * v24 + 240);
          v25 = 16LL * v24;
          v26 = (v1 + v25 - v3) >> 4;
          if ( a1 )
          {
            if ( *(_BYTE *)(v25 + v1 + 3692) != *(_BYTE *)(v11 + v12 + 16) )
            {
              v27 = *((_DWORD *)v49 + ((__int64)(int)v26 >> 5));
              if ( _bittest(&v27, v26 & 0x1F) || v8 || v9 )
                goto LABEL_24;
            }
          }
          v28 = *(_BYTE *)(v11 + v12 + 16);
          v7 = 1;
          *(_BYTE *)(v25 + v1 + 3692) = v28;
          *(_DWORD *)(v25 + v1 + 3704) = *(_DWORD *)(v11 + v12 + 20);
          *(_BYTE *)((int)v26 + v3 + 2904) = v28;
          v6 = v52;
          v54 = 1;
          *((_DWORD *)v49 + ((__int64)(int)v26 >> 5)) |= 1 << (v26 & 0x1F);
          if ( *(_DWORD *)(v3 + 4LL * (int)v26 + 240) != -1 )
            *(_BYTE *)(*(int *)(v3 + 4LL * (int)v26 + 240) + v3 + 2904) = *(_BYTE *)(v25 + v1 + 3692);
          goto LABEL_22;
        case 5:
          if ( a1 && (v7 && v4 || v9 || v5 || v6) )
            goto LABEL_24;
          v29 = (_DWORD *)(v3 + 14560);
          v30 = *(_DWORD *)(v3 + 14564);
          v31 = *(_DWORD *)(v3 + 14560);
          v32 = -3;
          if ( *(_DWORD *)(v11 + v12 + 12) <= 0xFFFFu )
            v32 = *(_DWORD *)(v11 + v12 + 12);
          if ( v31 == v30 )
          {
            v33 = v31 + 1;
            if ( v30 )
              v34 = v30 + v30 / 2;
            else
              v34 = 8;
            if ( v34 > v33 )
              v33 = v34;
            sub_1E5DCDDF4F0(v3 + 14560, (unsigned int)v33);
            v4 = v53;
            v1 = qword_1E5DD3EA8C8;
          }
          v6 = v52;
          *(_WORD *)(*(_QWORD *)(v3 + 14568) + 2LL * (int)(*v29)++) = v32;
          v5 = v51;
          v7 = v54;
          if ( v4 )
          {
            v8 = 1;
            v48 = 1;
          }
          else
          {
            v8 = v48;
          }
          break;
        case 6:
          *(_BYTE *)(v3 + 14552) = *(_BYTE *)(v11 + v12 + 12) == 0;
          break;
      }
      ++v10;
      v11 += 28;
    }
    while ( v10 < *(_DWORD *)(v3 + 16320) );
  }
LABEL_24:
  v16 = v10;
  v17 = v10 == 0;
  if ( v10 > 0 )
  {
    v18 = (int *)(v3 + 16336);
    v19 = 0;
    do
    {
      v20 = *(_DWORD *)(v3 + 16340);
      v21 = *(_QWORD *)(v3 + 16328);
      if ( *v18 == v20 )
      {
        v22 = *v18 + 1;
        if ( v20 )
          v23 = v20 + v20 / 2;
        else
          v23 = 8;
        if ( v23 > v22 )
          v22 = v23;
        sub_1E5DCDDFC10(v3 + 16336, (unsigned int)v22);
      }
      v35 = *(_QWORD *)(v3 + 16344);
      v36 = 28LL * *v18;
      *(_OWORD *)(v36 + v35) = *(_OWORD *)(v19 + v21);
      *(_QWORD *)(v36 + v35 + 16) = *(_QWORD *)(v19 + v21 + 16);
      v37 = *(_DWORD *)(v19 + v21 + 24);
      v19 += 28;
      *(_DWORD *)(v36 + v35 + 24) = v37;
      ++*v18;
      --v16;
    }
    while ( v16 );
    v17 = v10 == 0;
  }
  if ( !v17 && (*(_BYTE *)(v3 + 24564) & 0x40) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(v3 + 16320); ++i )
    {
      v39 = "Remaining";
      if ( i < v10 )
        v39 = "Processed";
      sub_1E5DCDD5AF0(v39, (float *)(*(_QWORD *)(v3 + 16328) + 28LL * i));
    }
  }
  result = *(int *)(v3 + 16320);
  if ( v10 == (_DWORD)result )
  {
    v41 = *(_DWORD *)(v3 + 16324);
    if ( v41 < 0 )
    {
      v42 = 0;
      v43 = v41 / 2 + v41;
      if ( v43 > 0 )
        v42 = (unsigned int)v43;
      result = sub_1E5DCDDFC10(v3 + 16320, v42);
    }
    *(_DWORD *)(v3 + 16320) = 0;
  }
  else
  {
    result = (__int64)memmove(
                        *(void **)(v3 + 16328),
                        (const void *)(*(_QWORD *)(v3 + 16328) + 28LL * v10),
                        28 * (result - v10));
    *(_DWORD *)(v3 + 16320) -= v10;
  }
  if ( *(_BYTE *)(v3 + 14552) )
  {
    v44 = 666;
    memset((void *)(v3 + 2904), 0, 0x29Au);
    result = v3 + 3696;
    do
    {
      *(_BYTE *)(result - 4) = 0;
      *(_DWORD *)result = -1082130432;
      *(_DWORD *)(result + 4) = -1082130432;
      result += 16;
      --v44;
    }
    while ( v44 );
    *(_QWORD *)(v3 + 3684) = 0;
    *(_DWORD *)(v3 + 3656) = -8388609;
    *(_DWORD *)(v3 + 3660) = -8388609;
    *(_DWORD *)(v3 + 3664) = 0;
    *(_DWORD *)(v3 + 14508) = -1082130432;
    *(_DWORD *)(v3 + 14488) = -1082130432;
    *(_DWORD *)(v3 + 14512) = -1082130432;
    *(_DWORD *)(v3 + 14492) = -1082130432;
    *(_DWORD *)(v3 + 14516) = -1082130432;
    *(_DWORD *)(v3 + 14496) = -1082130432;
    *(_DWORD *)(v3 + 14520) = -1082130432;
    *(_DWORD *)(v3 + 14500) = -1082130432;
    *(_BYTE *)(v3 + 3668) = 0;
    *(_DWORD *)(v3 + 14524) = -1082130432;
    *(_DWORD *)(v3 + 14504) = -1082130432;
    *(_QWORD *)(v3 + 3672) = 0;
    v45 = *(_DWORD *)(v3 + 14564);
    if ( v45 < 0 )
    {
      v46 = 0;
      v47 = v45 / 2 + v45;
      if ( v47 > 0 )
        v46 = (unsigned int)v47;
      result = sub_1E5DCDDF4F0(v3 + 14560, v46);
    }
    *(_DWORD *)(v3 + 14560) = 0;
  }
  return result;
}

