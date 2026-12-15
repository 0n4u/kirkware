// RVA 0x3d3d20  size 1620 B  kind function
// class -
// symbol sub_1E5DCFD3D20  category unclassified
// body is Hex-Rays output, unmodified: 003d3d20.c
// RVA 0x3D3D20  EA 0x1E5DCFD3D20  size 1620
// name sub_1E5DCFD3D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD3D20(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // r15d
  _QWORD *v4; // r14
  __int64 v5; // r13
  __int64 result; // rax
  _BYTE *v8; // rsi
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  int v11; // r9d
  __int64 v12; // rax
  _QWORD *v13; // rbx
  int v14; // r14d
  _QWORD *v15; // r12
  _DWORD *v16; // rbx
  __int64 v17; // rax
  int v18; // ebx
  unsigned int v19; // r9d
  int v20; // edx
  __int64 v21; // r11
  _DWORD *v22; // r10
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  unsigned int v26; // edx
  __int64 v27; // rax
  _BYTE *v28; // r14
  unsigned int *v29; // rbx
  unsigned int v30; // eax
  int v31; // r8d
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rbx
  unsigned int v37; // [rsp+30h] [rbp-49h] BYREF
  __int64 v38; // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-39h]
  __int64 v40; // [rsp+48h] [rbp-31h]
  __int64 v41; // [rsp+50h] [rbp-29h]
  __int64 v42; // [rsp+58h] [rbp-21h]
  char v43[4]; // [rsp+60h] [rbp-19h] BYREF
  int v44; // [rsp+64h] [rbp-15h]
  unsigned int v45; // [rsp+68h] [rbp-11h]
  unsigned __int16 v46; // [rsp+6Ch] [rbp-Dh]
  unsigned int v47; // [rsp+70h] [rbp-9h]
  int v48; // [rsp+78h] [rbp-1h]
  int v49; // [rsp+7Ch] [rbp+3h]
  int v50; // [rsp+80h] [rbp+7h]
  int v51; // [rsp+84h] [rbp+Bh]
  int v52; // [rsp+88h] [rbp+Fh]

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v42 = a2;
  v41 = v2;
  v4 = nullptr;
  v40 = 0;
  v5 = 0;
  result = sub_1E5DCF7A4A0((__int64 *)a1, byte_1E5DD1AD4F8, (__int64)v43);
  v37 = result;
  if ( !(_DWORD)result )
  {
    if ( v44 == 2001684038
      || v44 == 1953784678
      || v45 != *(_DWORD *)(a1 + 8)
      || (unsigned __int16)(v46 - 1) > 0xFFEu
      || 20 * (unsigned int)v46 + 44 >= v45
      || 16 * (unsigned int)v46 + 12 >= v47
      || (v47 & 3) != 0 )
    {
      return 8;
    }
    if ( v48 )
    {
      if ( v49 && !v50 )
        return 8;
    }
    else if ( v49 || v50 )
    {
      return 8;
    }
    if ( !v51 && v52 )
      return 8;
    v8 = (_BYTE *)sub_1E5DCF7CD20(v2, 12, (int *)&v37);
    if ( v37 )
      goto LABEL_68;
    v4 = sub_1E5DCF7CC10(v2, 72, (int *)&v37);
    v39 = v4;
    if ( v37 )
      goto LABEL_68;
    v9 = v46;
    *v8 = HIBYTE(v44);
    v8[1] = BYTE2(v44);
    v8[2] = BYTE1(v44);
    v8[3] = v44;
    v8[4] = HIBYTE(v46);
    v8[5] = v46;
    _BitScanReverse(&v10, v9);
    v8[9] = v10;
    v11 = 16 * v9 - (16 << v10);
    v8[7] = 16 << v10;
    v8[11] = v11;
    v8[6] = (unsigned __int16)(16 << v10) >> 8;
    v8[8] = BYTE1(v10);
    v8[10] = BYTE1(v11);
    v40 = sub_1E5DCF7CD80(v2, 24, 0, v46, 0, (int *)&v37);
    if ( v37 )
      goto LABEL_68;
    v12 = sub_1E5DCF7CD80(v2, 8, 0, v46, 0, (int *)&v37);
    v13 = (_QWORD *)v12;
    v38 = v12;
    if ( v37 )
    {
      v5 = v12;
      goto LABEL_68;
    }
    v37 = sub_1E5DCF79E20((__int64 *)a1, 20 * (unsigned int)v46);
    if ( v37 )
    {
      v5 = (__int64)v13;
      goto LABEL_68;
    }
    v14 = 0;
    if ( v46 )
    {
      v15 = v13;
      v16 = (_DWORD *)(v40 + 8);
      while ( 1 )
      {
        *(v16 - 2) = sub_1E5DCF7A060(a1);
        *(v16 - 1) = sub_1E5DCF7A060(a1);
        *v16 = sub_1E5DCF7A060(a1);
        v16[1] = sub_1E5DCF7A060(a1);
        v16[2] = sub_1E5DCF7A060(a1);
        if ( *(v16 - 2) <= (unsigned int)v5 )
          break;
        LODWORD(v5) = *(v16 - 2);
        v16 += 6;
        v17 = v14++;
        *v15++ = v40 + 24 * v17;
        if ( v14 >= v46 )
        {
          v2 = v41;
          v13 = (_QWORD *)v38;
          goto LABEL_28;
        }
      }
      sub_1E5DCF79F60((_QWORD *)a1);
      v4 = v39;
      v5 = v38;
      v37 = 8;
      goto LABEL_68;
    }
LABEL_28:
    sub_1E5DCF79F60((_QWORD *)a1);
    sub_1E5DD0CFB00(v13, v46, 8, sub_1E5DCFCB7C0);
    v18 = 0;
    v5 = v38;
    v19 = 16 * v46 + 12;
    v20 = 20 * v46 + 44;
    if ( v46 )
    {
      v21 = v38;
      do
      {
        v22 = *(_DWORD **)v21;
        v23 = *(_DWORD *)(*(_QWORD *)v21 + 4LL);
        if ( v23 != v20 )
          goto LABEL_55;
        v24 = v22[2];
        if ( v24 > v45 )
          goto LABEL_55;
        if ( v23 > v45 - v24 )
          goto LABEL_55;
        v25 = v22[3];
        if ( v25 > v47 || v19 > v47 - v25 || v24 > v25 )
          goto LABEL_55;
        v22[5] = v19;
        ++v18;
        v20 += (v24 + 3) & 0xFFFFFFFC;
        v21 += 8;
        v19 += (v25 + 3) & 0xFFFFFFFC;
      }
      while ( v18 < v46 );
    }
    if ( v48 )
    {
      if ( v48 != v20 || v49 + v48 > v45 )
        goto LABEL_55;
      v20 += v49;
    }
    if ( v51 )
    {
      v26 = (v20 + 3) & 0xFFFFFFFC;
      if ( v51 != v26 || v52 + v51 > v45 )
        goto LABEL_55;
      v20 = v52 + v26;
    }
    if ( v19 == v47 && v20 == v45 )
    {
      v27 = sub_1E5DCF7CD80(v2, 1, 12, v47, (__int64)v8, (int *)&v37);
      v8 = (_BYTE *)v27;
      if ( v37 )
      {
LABEL_56:
        v4 = v39;
        goto LABEL_68;
      }
      v28 = (_BYTE *)(v27 + 12);
      if ( v46 )
      {
        v29 = (unsigned int *)(v40 + 20);
        do
        {
          *v28 = *((_BYTE *)v29 - 17);
          v28 += 16;
          *(v28 - 15) = *((_BYTE *)v29 - 18);
          *(v28 - 14) = BYTE1(*(v29 - 5));
          *(v28 - 13) = *((_BYTE *)v29 - 20);
          *(v28 - 12) = *((_BYTE *)v29 - 1);
          *(v28 - 11) = *((_BYTE *)v29 - 2);
          *(v28 - 10) = BYTE1(*(v29 - 1));
          *(v28 - 9) = *((_BYTE *)v29 - 4);
          *(v28 - 8) = *((_BYTE *)v29 + 3);
          *(v28 - 7) = *((_BYTE *)v29 + 2);
          *(v28 - 6) = BYTE1(*v29);
          *(v28 - 5) = *(_BYTE *)v29;
          *(v28 - 4) = *((_BYTE *)v29 - 5);
          *(v28 - 3) = *((_BYTE *)v29 - 6);
          *(v28 - 2) = BYTE1(*(v29 - 2));
          *(v28 - 1) = *((_BYTE *)v29 - 8);
          v37 = sub_1E5DCF7AAD0(a1, *(v29 - 4));
          if ( v37 )
            goto LABEL_56;
          v37 = sub_1E5DCF79E20((__int64 *)a1, *(v29 - 3));
          if ( v37 )
            goto LABEL_56;
          v30 = *(v29 - 2);
          v31 = *(v29 - 3);
          v32 = *(_QWORD *)(a1 + 56);
          v33 = *v29;
          if ( v31 == v30 )
          {
            memmove(&v8[v33], *(const void **)(a1 + 56), v30);
          }
          else
          {
            LODWORD(v38) = *(v29 - 2);
            v37 = sub_1E5DCFDD390(v2, (int)v33 + (int)v8, (unsigned int)&v38, v32, v31);
            if ( v37 )
              goto LABEL_64;
            if ( (_DWORD)v38 != *(v29 - 2) )
            {
              v37 = 8;
LABEL_64:
              sub_1E5DCF79F60((_QWORD *)a1);
              v4 = v39;
              goto LABEL_68;
            }
          }
          sub_1E5DCF79F60((_QWORD *)a1);
          v34 = *v29 + *(v29 - 2);
          if ( ((*(_BYTE *)v29 + *((_BYTE *)v29 - 8)) & 3) != 0 )
          {
            do
            {
              v8[v34] = 0;
              v34 = (unsigned int)(v34 + 1);
            }
            while ( (v34 & 3) != 0 );
          }
          ++v3;
          v29 += 6;
        }
        while ( v3 < v46 );
      }
      v4 = v39;
      sub_1E5DCF7A300((__int64)v39, (__int64)v8, v47);
      v35 = v42;
      v4[6] = *(_QWORD *)(a1 + 48);
      v4[5] = sub_1E5DCFD0000;
      sub_1E5DCF79FF0(*(_QWORD *)(v35 + 160), (*(_DWORD *)(v35 + 8) >> 10) & 1);
      *(_DWORD *)(v35 + 8) &= ~0x400u;
      *(_QWORD *)(v35 + 160) = v4;
LABEL_68:
      v36 = v41;
      sub_1E5DCF7CD10(v41, v40);
      sub_1E5DCF7CD10(v36, v5);
      result = v37;
      if ( v37 )
      {
        sub_1E5DCF7CD10(v36, (__int64)v8);
        sub_1E5DCF79E00((__int64)v4);
        sub_1E5DCF7CD10(v36, (__int64)v4);
        return v37;
      }
      return result;
    }
LABEL_55:
    v37 = 8;
    goto LABEL_56;
  }
  return result;
}

