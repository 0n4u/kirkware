// RVA 0x3a1bf0  size 889 B  kind function
// class -
// symbol sub_1E5DCFA1BF0  category unclassified
// body is Hex-Rays output, unmodified: 003a1bf0.c
// RVA 0x3A1BF0  EA 0x1E5DCFA1BF0  size 889
// name sub_1E5DCFA1BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1BF0(unsigned __int8 *a1, unsigned __int64 a2, int a3, int *a4)
{
  unsigned int v4; // r11d
  int v6; // r9d
  int v9; // r12d
  int v10; // r8d
  int v11; // r14d
  int v12; // r15d
  int v13; // ebp
  int v14; // esi
  int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int64 result; // rax
  int v19; // r14d
  int v20; // ebx
  int v21; // edi
  int v22; // eax
  int v23; // ebx
  int v24; // r10d
  int v25; // r8d
  int v26; // ecx
  int v27; // ebx
  int v28; // ecx
  int v29; // esi
  __int64 v30; // rax
  int v31; // ecx
  int v32; // r11d
  int v33; // [rsp+60h] [rbp+8h]

  v4 = 0;
  v33 = 0;
  v6 = a3;
  v9 = 0;
  if ( a4 )
    *a4 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 4;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v15 )
      {
        if ( (unsigned __int64)(++a1 + 1) > a2 && a2 >= (unsigned __int64)a1 )
          goto LABEL_40;
      }
      v16 = (*a1 >> v15) & 0xF;
      v15 = 4 - v15;
      if ( v16 != 14 )
        break;
      v33 = 1;
    }
    if ( v16 > 9 )
      break;
    if ( v10 < 214748364 )
    {
      if ( v16 || v10 )
      {
        ++v13;
        v10 = v16 + 10 * v10;
      }
    }
    else
    {
      ++v12;
    }
  }
  if ( v16 != 10 )
  {
LABEL_26:
    if ( v16 - 11 <= 1 )
    {
      while ( 1 )
      {
        if ( v15 )
        {
          if ( (unsigned __int64)(++a1 + 1) > a2 && a2 >= (unsigned __int64)a1 )
            goto LABEL_40;
        }
        v17 = (*a1 >> v15) & 0xF;
        v15 = 4 - v15;
        if ( v17 >= 0xA )
        {
          v6 = a3;
          if ( v16 == 12 )
            v11 = -v11;
          break;
        }
        if ( v11 <= 1000 )
          v11 = v17 + 10 * v11;
        else
          v9 = 1;
      }
    }
    if ( !v10 )
      goto LABEL_40;
    if ( v9 )
    {
      if ( v16 == 12 )
        goto LABEL_40;
      goto LABEL_39;
    }
    v19 = v12 + v6 + v11;
    v20 = v19 + v13;
    if ( a4 )
    {
      v21 = v14 + v13;
      if ( v14 + v13 > 5 )
      {
        v28 = dword_1E5DD198D70[v21 - 5];
        if ( v10 / v28 <= 0x7FFF )
        {
          v4 = sub_1E5DCF753E0(v10, v28);
          *a4 = v20 - 5;
        }
        else
        {
          v4 = sub_1E5DCF753E0(v10, dword_1E5DD198D70[v21 - 4]);
          *a4 = v20 - 4;
        }
      }
      else if ( v10 <= 0x7FFF )
      {
        if ( v20 <= 0 )
          goto LABEL_56;
        v22 = 5;
        if ( v20 < 5 )
          v22 = v19 + v13;
        if ( v22 - v21 <= 0 )
        {
LABEL_56:
          v4 = v10 << 16;
          *a4 = v20 - v21;
        }
        else
        {
          v23 = v20 - v22;
          v24 = v23;
          v25 = dword_1E5DD198D70[v22 - v21] * v10;
          v26 = v25;
          if ( v25 > 0x7FFF )
            v25 /= 10;
          v27 = v23 + 1;
          if ( v26 <= 0x7FFF )
            v27 = v24;
          v4 = v25 << 16;
          *a4 = v27;
        }
      }
      else
      {
        v4 = sub_1E5DCF753E0(v10, 10);
        *a4 = v20 - v21 + 1;
      }
      goto LABEL_40;
    }
    v29 = v14 - v19;
    if ( v20 <= 5 )
    {
      if ( v20 < -5 )
        goto LABEL_40;
      if ( v20 < 0 )
      {
        v29 += v20;
        v10 /= (int)dword_1E5DD198D70[-v20];
      }
      if ( v29 == 10 )
      {
        v10 /= 10;
        v30 = 9;
        goto LABEL_67;
      }
      v30 = v29;
      if ( v29 > 0 )
      {
LABEL_67:
        v31 = dword_1E5DD198D70[v30];
        if ( v10 / v31 <= 0x7FFF )
          v4 = sub_1E5DCF753E0(v10, v31);
        goto LABEL_40;
      }
      v32 = dword_1E5DD198D70[-v29] * v10;
      if ( v32 <= 0x7FFF )
      {
        v4 = v32 << 16;
        goto LABEL_40;
      }
    }
LABEL_39:
    v4 = 0x7FFFFFFF;
    goto LABEL_40;
  }
  while ( 1 )
  {
    if ( v15 )
    {
      if ( (unsigned __int64)(++a1 + 1) > a2 && a2 >= (unsigned __int64)a1 )
        break;
    }
    v16 = (*a1 >> v15) & 0xF;
    v15 = 4 - v15;
    if ( v16 >= 0xA )
      goto LABEL_26;
    if ( v16 || v10 )
    {
      if ( v10 < 214748364 && v14 < 9 )
      {
        ++v14;
        v10 = v16 + 10 * v10;
      }
    }
    else
    {
      --v12;
    }
  }
LABEL_40:
  result = -v4;
  if ( !v33 )
    return v4;
  return result;
}

