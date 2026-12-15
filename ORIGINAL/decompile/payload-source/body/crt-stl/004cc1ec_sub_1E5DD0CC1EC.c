// RVA 0x4cc1ec  size 529 B  kind function
// class -
// symbol sub_1E5DD0CC1EC  category crt-stl
// body is Hex-Rays output, unmodified: 004cc1ec.c
// RVA 0x4CC1EC  EA 0x1E5DD0CC1EC  size 529
// name sub_1E5DD0CC1EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CC1EC(char *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  char *v8; // r13
  __int64 v9; // rax
  int v11; // r15d
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  bool i; // zf
  int v15; // eax
  size_t v16; // r14
  unsigned __int64 v17; // rax
  unsigned int v18; // r14d
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // [rsp+28h] [rbp-30h]
  unsigned int v23; // [rsp+68h] [rbp+10h]

  v8 = a1;
  if ( !a2 || !a3 )
    return 0;
  if ( !a4 )
    goto LABEL_4;
  if ( !a1 )
  {
    v9 = a5;
    v22 = a5;
    goto LABEL_5;
  }
  if ( a3 > 0xFFFFFFFFFFFFFFFFuLL / a2 )
  {
LABEL_4:
    v9 = a5;
    v22 = a5;
LABEL_5:
    *(_BYTE *)(v9 + 48) = 1;
    *(_DWORD *)(v9 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v22);
    return 0;
  }
  if ( (*(_DWORD *)(a4 + 20) & 0x4C0) != 0 )
    v11 = *(_DWORD *)(a4 + 32);
  else
    v11 = 4096;
  v12 = a3 * a2;
  v13 = a3 * a2;
  for ( i = a3 * a2 == 0; !i; i = v13 == 0 )
  {
    if ( (*(_DWORD *)(a4 + 20) & 0xC0) != 0 && (v15 = *(_DWORD *)(a4 + 16)) != 0 )
    {
      if ( v15 < 0 )
        goto LABEL_33;
      if ( (*(_DWORD *)(a4 + 20) & 1) != 0 )
        return (v12 - v13) / a2;
      v16 = v13;
      if ( v13 >= *(int *)(a4 + 16) )
        v16 = *(int *)(a4 + 16);
      memmove(*(void **)a4, v8, v16);
      *(_DWORD *)(a4 + 16) -= v16;
      v13 -= v16;
      *(_QWORD *)a4 += v16;
    }
    else if ( v13 < (unsigned int)v11 )
    {
      if ( (unsigned int)sub_1E5DD0E46DC((unsigned int)*v8, a4, a5) == -1 )
        return (v12 - v13) / a2;
      v11 = *(_DWORD *)(a4 + 32);
      --v13;
      if ( v11 <= 0 )
        v11 = 1;
      v16 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a4 + 20) & 0xC0) != 0 && (unsigned int)sub_1E5DD0CB91C(a4, a5) )
        return (v12 - v13) / a2;
      v17 = v13;
      if ( v11 )
        v17 = v13 - v13 % (unsigned int)v11;
      v18 = -2;
      if ( v17 < 0xFFFFFFFE )
        v18 = v17;
      v23 = v18;
      v19 = sub_1E5DD0D3C04(a4);
      v20 = sub_1E5DD0DB1F8(v19, v8, v18, a5);
      if ( v20 == -1 )
        goto LABEL_33;
      v21 = v20;
      if ( v20 > v18 )
        v21 = v18;
      v16 = v21;
      v13 -= v21;
      if ( v20 < v23 )
      {
LABEL_33:
        _InterlockedOr((volatile signed __int32 *)(a4 + 20), 0x10u);
        return (v12 - v13) / a2;
      }
    }
    v8 += v16;
  }
  return a3;
}

