// RVA 0x39f140  size 986 B  kind function
// class -
// symbol sub_1E5DCF9F140  category unclassified
// body is Hex-Rays output, unmodified: 0039f140.c
// RVA 0x39F140  EA 0x1E5DCF9F140  size 986
// name sub_1E5DCF9F140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9F140(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rdi
  int *v4; // r12
  __int64 v5; // rbx
  signed int v6; // ebp
  __int64 v7; // r14
  int v8; // r15d
  _BYTE *v9; // rcx
  __int64 v10; // rdx
  int v11; // r8d
  int v12; // eax
  _DWORD *v13; // r11
  __int64 v14; // rcx
  int v15; // r9d
  int v16; // r10d
  int v17; // edx
  signed int v18; // ecx
  signed int v19; // eax
  int v20; // ebx
  int v21; // r8d
  int v22; // ecx
  signed int v23; // eax
  int v24; // r11d
  int v25; // r8d
  int v26; // ecx
  signed int v27; // eax
  int v28; // r10d
  int v29; // r8d
  int v30; // ecx
  signed int v31; // eax
  int v32; // r9d
  int v33; // r8d
  int v34; // ecx
  signed int v35; // eax
  int v36; // r8d
  int v37; // edi
  int v38; // ecx
  signed int v39; // eax
  int v40; // edx
  int v41; // edi
  int v42; // ecx
  signed int v43; // eax
  _DWORD *v44; // rbx
  _DWORD *v46; // [rsp+20h] [rbp-68h]
  _DWORD v47[6]; // [rsp+28h] [rbp-60h] BYREF
  int v48; // [rsp+40h] [rbp-48h]
  int v49; // [rsp+44h] [rbp-44h]
  int v50; // [rsp+48h] [rbp-40h]
  int v51; // [rsp+4Ch] [rbp-3Ch]
  int v52; // [rsp+50h] [rbp-38h]
  int v53; // [rsp+54h] [rbp-34h]

  v2 = a1[7];
  v46 = (_DWORD *)v2;
  v3 = (_QWORD *)a1[4];
  v4 = (int *)(v2 + 48);
  if ( a1[5] < (unsigned __int64)(v3 + 6) )
    return 161;
  v5 = 0;
  v6 = 0x80000000;
  v7 = 6;
  v8 = 0x7FFFFFFF;
  *(_BYTE *)(v2 + 64) = 1;
  do
  {
    v9 = (_BYTE *)*v3;
    v10 = a1[2];
    if ( *(_BYTE *)*v3 == 30 )
    {
      v11 = sub_1E5DCFA1BF0(v9, v10, 0, &v47[v5]);
    }
    else
    {
      v12 = sub_1E5DCFA1AB0(v9, v10);
      if ( v12 <= 0x7FFF )
      {
        *v13 = 0;
        v11 = v12 << 16;
      }
      else
      {
        v14 = 5;
        v15 = 5;
        do
        {
          if ( v12 < dword_1E5DD198D70[v14] )
            break;
          ++v15;
          ++v14;
        }
        while ( v14 < 10 );
        v16 = dword_1E5DD198D70[v14 - 5];
        if ( v12 / v16 <= 0x7FFF )
        {
          *v13 = v15 - 5;
          v11 = sub_1E5DCF753E0(v12, v16);
        }
        else
        {
          v17 = dword_1E5DD198D70[v14 - 4];
          *v13 = v15 - 4;
          v11 = sub_1E5DCF753E0(v12, v17);
        }
      }
    }
    ++v3;
    *(int *)((char *)&v48 + v5 * 4) = v11;
    if ( v11 )
    {
      v18 = v47[v5];
      v19 = v18;
      if ( v18 <= v6 )
        v19 = v6;
      v6 = v19;
      if ( v18 < v8 )
        v8 = v47[v5];
    }
    ++v5;
    --v7;
  }
  while ( v7 );
  if ( (unsigned int)v6 < 0xFFFFFFF7 && v6 != 0 || (unsigned int)(v6 - v8) > 9 )
  {
    v44 = v46;
LABEL_73:
    *(_QWORD *)v4 = 0x10000;
    v4[2] = 0;
    v4[3] = 0x10000;
    *((_QWORD *)v44 + 9) = 0;
    v44[17] = 1;
    return 0;
  }
  v20 = v48;
  if ( v48 )
  {
    v21 = dword_1E5DD198D70[v6 - v47[0]];
    v22 = v21 >> 1;
    if ( v48 >= 0 )
    {
      v23 = v48 + v22;
      if ( 0x7FFFFFFF - v22 <= v48 )
        v23 = 0x7FFFFFFF;
    }
    else if ( (int)(v22 + 0x80000000) >= v48 )
    {
      v23 = 0x80000000;
    }
    else
    {
      v23 = v48 - v22;
    }
    v20 = v23 / v21;
  }
  v24 = v49;
  if ( v49 )
  {
    v25 = dword_1E5DD198D70[v6 - v47[1]];
    v26 = v25 >> 1;
    if ( v49 >= 0 )
    {
      v27 = v49 + v26;
      if ( 0x7FFFFFFF - v26 <= v49 )
        v27 = 0x7FFFFFFF;
    }
    else if ( (int)(v26 + 0x80000000) >= v49 )
    {
      v27 = 0x80000000;
    }
    else
    {
      v27 = v49 - v26;
    }
    v24 = v27 / v25;
  }
  v28 = v50;
  if ( v50 )
  {
    v29 = dword_1E5DD198D70[v6 - v47[2]];
    v30 = v29 >> 1;
    if ( v50 >= 0 )
    {
      v31 = v50 + v30;
      if ( 0x7FFFFFFF - v30 <= v50 )
        v31 = 0x7FFFFFFF;
    }
    else if ( (int)(v30 + 0x80000000) >= v50 )
    {
      v31 = 0x80000000;
    }
    else
    {
      v31 = v50 - v30;
    }
    v28 = v31 / v29;
  }
  v32 = v51;
  if ( v51 )
  {
    v33 = dword_1E5DD198D70[v6 - v47[3]];
    v34 = v33 >> 1;
    if ( v51 >= 0 )
    {
      v35 = v51 + v34;
      if ( 0x7FFFFFFF - v34 <= v51 )
        v35 = 0x7FFFFFFF;
    }
    else if ( (int)(v34 + 0x80000000) >= v51 )
    {
      v35 = 0x80000000;
    }
    else
    {
      v35 = v51 - v34;
    }
    v32 = v35 / v33;
  }
  v36 = v52;
  if ( v52 )
  {
    v37 = dword_1E5DD198D70[v6 - v47[4]];
    v38 = v37 >> 1;
    if ( v52 >= 0 )
    {
      v39 = v52 + v38;
      if ( 0x7FFFFFFF - v38 <= v52 )
        v39 = 0x7FFFFFFF;
    }
    else if ( (int)(v38 + 0x80000000) >= v52 )
    {
      v39 = 0x80000000;
    }
    else
    {
      v39 = v52 - v38;
    }
    v36 = v39 / v37;
  }
  v40 = v53;
  if ( v53 )
  {
    v41 = dword_1E5DD198D70[v6 - v47[5]];
    v42 = v41 >> 1;
    if ( v53 >= 0 )
    {
      v43 = v53 + v42;
      if ( 0x7FFFFFFF - v42 <= v53 )
        v43 = 0x7FFFFFFF;
    }
    else if ( (int)(v42 + 0x80000000) >= v53 )
    {
      v43 = 0x80000000;
    }
    else
    {
      v43 = v53 - v42;
    }
    v40 = v43 / v41;
  }
  *v4 = v20;
  v44 = v46;
  v4[2] = v24;
  v4[1] = v28;
  v4[3] = v32;
  v46[18] = v36;
  v46[19] = v40;
  v46[17] = dword_1E5DD198D70[-v6];
  if ( !sub_1E5DCF77110(v4) )
    goto LABEL_73;
  return 0;
}

