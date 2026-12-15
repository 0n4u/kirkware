// RVA 0x3b8870  size 749 B  kind function
// class -
// symbol sub_1E5DCFB8870  category unclassified
// body is Hex-Rays output, unmodified: 003b8870.c
// RVA 0x3B8870  EA 0x1E5DCFB8870  size 749
// name sub_1E5DCFB8870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8870(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  _DWORD *v4; // r11
  int v5; // ecx
  int v6; // r12d
  int v7; // r15d
  __int64 v8; // r14
  int v9; // r13d
  int v10; // edx
  int v11; // esi
  int v12; // r10d
  size_t *v13; // r14
  size_t v14; // rdx
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  __int64 result; // rax
  __int64 v20; // r9
  unsigned __int64 v21; // r8
  _QWORD *v22; // rax
  unsigned __int64 v23; // rcx
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r10
  __int64 v27; // rdx
  int v28; // r11d
  bool v29; // zf
  unsigned __int64 v30; // [rsp+20h] [rbp-38h] BYREF
  int v31; // [rsp+28h] [rbp-30h]
  unsigned int v32; // [rsp+60h] [rbp+8h]

  v2 = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) = 0;
  v32 = *(_DWORD *)(a1 + 32);
  if ( v32 )
  {
    while ( 1 )
    {
      v3 = v2 + 1;
      v4 = (_DWORD *)(a1 + 32 * v2);
      v5 = v4[10];
      v6 = v4[15];
      v7 = v5 & 0xC;
      if ( (v5 & 0xC) == 0 )
        v3 = v2;
      v8 = 32 * v3;
      v9 = *(_DWORD *)(32 * v3 + a1 + 60);
      if ( (v5 & 0x10) != 0 )
        goto LABEL_30;
      v10 = 0;
      v11 = -(unsigned __int16)v9;
      if ( (_WORD)v6 )
        v10 = 0x10000 - (unsigned __int16)v6;
      v12 = 0;
      if ( (_WORD)v9 )
        v12 = 0x10000 - (unsigned __int16)v9;
      if ( v10 < v12 )
        v12 = v10;
      if ( -(unsigned __int16)v6 > v11 )
        v11 = -(unsigned __int16)v6;
      if ( v3 >= v32 - 1 || *(_DWORD *)(v8 + a1 + 92) >= v9 + v12 + 0x8000 )
      {
        if ( (!v2 || v4[7] <= v6 + v11 - 0x8000) && -v11 < v12 )
          v12 = v11;
        v11 = v12;
        goto LABEL_28;
      }
      if ( v2 && v4[7] > v6 + v11 - 0x8000 )
        break;
      if ( v12 < -v11 )
        goto LABEL_19;
LABEL_28:
      *(_DWORD *)(32 * v2 + a1 + 60) = v6 + v11;
      if ( v7 )
        *(_DWORD *)(32 * v3 + a1 + 60) = v11 + v9;
LABEL_30:
      if ( v2 )
      {
        v15 = *(_DWORD *)(32 * v2 + a1 + 56);
        v16 = *(_DWORD *)(32 * v2 + a1 + 24);
        if ( v15 != v16 )
          *(_DWORD *)(32 * (v2 + 1) + a1) = sub_1E5DCF753E0(
                                              *(_DWORD *)(32 * v2 + a1 + 60) - *(_DWORD *)(32 * v2 + a1 + 28),
                                              v15 - v16);
      }
      if ( v7 )
      {
        v17 = *(_DWORD *)(32 * v3 + a1 + 56);
        v18 = *(_DWORD *)(32 * v3 + a1 + 24);
        if ( v17 != v18 )
          *(_DWORD *)(32 * (v3 + 1) + a1) = sub_1E5DCF753E0(
                                              *(_DWORD *)(32 * v3 + a1 + 60) - *(_DWORD *)(32 * v3 + a1 + 28),
                                              v17 - v18);
        ++v2;
      }
      ++v2;
      v32 = *(_DWORD *)(a1 + 32);
      if ( v2 >= v32 )
        goto LABEL_38;
    }
    v11 = 0;
LABEL_19:
    if ( (*(_BYTE *)(v8 + a1 + 72) & 0x10) == 0 )
    {
      v13 = *(size_t **)(a1 + 16);
      v30 = v3;
      v31 = v12 - v11;
      v14 = v13[3];
      if ( v13[4] != v14 || sub_1E5DCFB6530((__int64)v13, 2 * v14 + 16) )
      {
        memmove((void *)(v13[6] + v13[4] * v13[2]), &v30, v13[2]);
        ++v13[4];
      }
    }
    goto LABEL_28;
  }
LABEL_38:
  result = *(_QWORD *)(a1 + 16);
  v20 = *(_QWORD *)(result + 32);
  if ( v20 )
  {
    v21 = v20 - 1;
    do
    {
      v22 = *(_QWORD **)(a1 + 16);
      v23 = v21;
      if ( v21 >= v22[4] )
      {
        v24 = (_DWORD *)v22[1];
        if ( v24 && !*v24 )
          *v24 = 130;
        v23 = 0;
      }
      v25 = v22[2] * v23;
      v26 = v22[6];
      v27 = a1 + 32LL * *(_QWORD *)(v26 + v25);
      v28 = *(_DWORD *)(v27 + 60) + *(_DWORD *)(v26 + v25 + 8);
      result = (unsigned int)(v28 + 0x8000);
      if ( *(_DWORD *)(v27 + 92) >= (int)result )
      {
        v29 = (*(_BYTE *)(v27 + 40) & 0xC) == 0;
        *(_DWORD *)(v27 + 60) = v28;
        if ( !v29 )
        {
          result = *(unsigned int *)(v26 + v25 + 8);
          *(_DWORD *)(v27 + 28) += result;
        }
      }
      --v21;
      --v20;
    }
    while ( v20 );
  }
  return result;
}

