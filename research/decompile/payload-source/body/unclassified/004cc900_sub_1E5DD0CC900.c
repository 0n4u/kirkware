// RVA 0x4cc900  size 618 B  kind function
// class -
// symbol sub_1E5DD0CC900  category unclassified
// body is Hex-Rays output, unmodified: 004cc900.c
// RVA 0x4CC900  EA 0x1E5DD0CC900  size 618
// name sub_1E5DD0CC900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CC900(void *a1, size_t a2, unsigned __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  unsigned int v11; // r8d
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  _BYTE *v14; // r13
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r14
  const void *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r14d
  __int64 v21; // rax
  unsigned int v22; // eax
  int v23; // eax
  size_t v24; // [rsp+70h] [rbp+18h]
  unsigned __int64 v25; // [rsp+78h] [rbp+20h]
  unsigned int v26; // [rsp+80h] [rbp+28h]

  v25 = a4;
  if ( !a3 || !a4 )
    return 0;
  if ( !a1 )
    goto LABEL_4;
  if ( !a5 || a4 > 0xFFFFFFFFFFFFFFFFuLL / a3 )
  {
    if ( a2 != -1 )
    {
      memset(a1, 0, a2);
      a4 = v25;
    }
    if ( !a5 || a4 > 0xFFFFFFFFFFFFFFFFuLL / a3 )
    {
LABEL_4:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      goto LABEL_5;
    }
  }
  if ( (*(_DWORD *)(a5 + 20) & 0x4C0) != 0 )
    v11 = *(_DWORD *)(a5 + 32);
  else
    v11 = 4096;
  v26 = v11;
  v12 = a4 * a3;
  v13 = a2;
  v14 = a1;
  v24 = a2;
  v15 = a4 * a3;
  if ( !(a4 * a3) )
    return a4;
  while ( (*(_DWORD *)(a5 + 20) & 0x4C0) != 0 )
  {
    v16 = *(int *)(a5 + 16);
    if ( !(_DWORD)v16 )
      break;
    if ( (v16 & 0x80000000) != 0LL )
      goto LABEL_50;
    if ( v15 < v16 )
      LODWORD(v16) = v15;
    if ( (unsigned int)v16 > v13 )
      goto LABEL_47;
    v17 = *(const void **)a5;
    if ( !(_DWORD)v16 )
      goto LABEL_30;
    if ( !v14 )
      goto LABEL_28;
    if ( !v17 )
    {
      memset(v14, 0, v13);
LABEL_28:
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v18);
      goto LABEL_29;
    }
    memmove(v14, v17, (unsigned int)v16);
LABEL_29:
    v13 = v24;
LABEL_30:
    *(_DWORD *)(a5 + 16) -= v16;
    v15 -= (unsigned int)v16;
    *(_QWORD *)a5 += (unsigned int)v16;
    v14 += (unsigned int)v16;
    v19 = (unsigned int)v16;
LABEL_31:
    v11 = v26;
    v13 -= v19;
LABEL_44:
    v24 = v13;
    if ( !v15 )
      return v25;
  }
  if ( v15 >= v11 )
  {
    v20 = v15;
    if ( v15 > 0x7FFFFFFF )
      v20 = 0x7FFFFFFF;
    if ( v11 )
      v20 -= v20 % v11;
    if ( v20 > v13 )
      goto LABEL_47;
    v21 = *(_QWORD *)(a5 + 8);
    *(_DWORD *)(a5 + 16) = 0;
    *(_QWORD *)a5 = v21;
    v22 = sub_1E5DD0D3C04(a5);
    LODWORD(v19) = sub_1E5DD0DA4D4(v22, v14, v20);
    if ( !(_DWORD)v19 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 20), 8u);
      return (v12 - v15) / a3;
    }
    if ( (int)v19 < 0 )
    {
LABEL_50:
      _InterlockedOr((volatile signed __int32 *)(a5 + 20), 0x10u);
      return (v12 - v15) / a3;
    }
    v13 = v24;
    v19 = (int)v19;
    v15 -= (int)v19;
    v14 += (int)v19;
    goto LABEL_31;
  }
  v23 = sub_1E5DD0E4A6C(a5, 0x7FFFFFFF);
  if ( v23 == -1 )
    return (v12 - v15) / a3;
  if ( v24 )
  {
    *v14 = v23;
    --v15;
    v11 = *(_DWORD *)(a5 + 32);
    ++v14;
    v13 = v24 - 1;
    v26 = v11;
    goto LABEL_44;
  }
LABEL_47:
  if ( a2 != -1 )
    memset(a1, 0, a2);
  *(_DWORD *)sub_1E5DD0C5C70() = 34;
LABEL_5:
  sub_1E5DD0C1FD4(v9);
  return 0;
}

