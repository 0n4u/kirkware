// RVA 0x52b2b0  size 396 B  kind function
// class -
// symbol sub_1E5DD12B2B0  category unclassified
// body is Hex-Rays output, unmodified: 0052b2b0.c
// RVA 0x52B2B0  EA 0x1E5DD12B2B0  size 396
// name sub_1E5DD12B2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12B2B0(
        _QWORD *a1,
        const void *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 result; // rax
  unsigned __int64 v12; // rdi
  unsigned int v13; // eax
  size_t v14; // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rsi
  _QWORD *v19; // rdi
  int v20; // r9d
  int v21; // r8d
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  if ( !*a1 )
    return 4294942464LL;
  if ( a3 > 0x10 )
    return 4294942592LL;
  v12 = *(unsigned int *)(*a1 + 8LL);
  v13 = WORD1(v12);
  if ( (v12 & 0x1000000) != 0 )
  {
    v14 = a3;
  }
  else
  {
    v14 = (v12 >> 3) & 0x1C;
    if ( v14 > a3 )
      return 4294942464LL;
  }
  if ( (_BYTE)v13 == 76 && (a3 != 12 || (unsigned int)sub_1E5DD131440(a1[10], a2, 0))
    || *(_BYTE *)(*a1 + 10LL) == 77 && a3 != 12 )
  {
    return 4294942464LL;
  }
  v15 = *(_DWORD *)(*a1 + 8LL) & 0xF000;
  if ( v15 == 24576 )
  {
    result = sub_1E5DD12CB40(a1[10], *((unsigned int *)a1 + 3), a2, a3);
    goto LABEL_21;
  }
  if ( v15 != 36864 )
  {
    if ( v14 )
    {
      memmove(a1 + 7, a2, v14);
      a1[9] = v14;
    }
    goto LABEL_25;
  }
  result = sub_1E5DD12DAF0(a1[10], 0, 0, 0);
  if ( (_DWORD)result )
    return result;
  v16 = *((_DWORD *)a1 + 3);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v17 = 3;
      goto LABEL_20;
    }
    return 4294942464LL;
  }
  v17 = 2;
LABEL_20:
  result = sub_1E5DD12DBD0(a1[10], v17, a2, a3);
LABEL_21:
  if ( (_DWORD)result )
    return result;
LABEL_25:
  if ( !*a1 )
    return 4294942464LL;
  v18 = a6;
  v19 = a7;
  v20 = a6;
  v21 = a5;
  a1[6] = 0;
  result = sub_1E5DD12B960((_DWORD)a1, a4, v21, v20, (__int64)v19);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD12B440(a1, v18 + *v19, &v22);
    if ( !(_DWORD)result )
    {
      *v19 += v22;
      return 0;
    }
  }
  return result;
}

