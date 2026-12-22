// RVA 0x38bda0  size 481 B  kind function
// class -
// symbol sub_1E5DCF8BDA0  category unclassified
// body is Hex-Rays output, unmodified: 0038bda0.c
// RVA 0x38BDA0  EA 0x1E5DCF8BDA0  size 481
// name sub_1E5DCF8BDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8BDA0(__int64 a1, unsigned int *a2)
{
  bool v3; // bp
  int v4; // esi
  __int64 result; // rax
  unsigned int v6; // edi
  int v7; // r14d
  int v8; // r9d
  __int64 v9; // rdx
  __int64 v10; // r8

  v3 = !*(_WORD *)(a1 + 508) || !*(_WORD *)(a1 + 510) || !*(_WORD *)(a1 + 512);
  v4 = *(_DWORD *)(a1 + 468);
  if ( *(_DWORD *)(a1 + 28) < v4 + 1 )
  {
    if ( *(_BYTE *)(a1 + 829) )
      *(_DWORD *)(a1 + 24) = 134;
    goto LABEL_9;
  }
  v6 = *a2;
  v7 = sub_1E5DCF8DE30(*a2, (unsigned int)*(__int16 *)(a1 + 462));
  result = sub_1E5DCF8DE30(v6, (unsigned int)*(__int16 *)(a1 + 464));
  v8 = result;
  if ( v4 <= 0 )
  {
LABEL_9:
    result = *(unsigned int *)(a1 + 48);
    *(_DWORD *)(a1 + 52) = result;
    *(_DWORD *)(a1 + 468) = 1;
    return result;
  }
  while ( 1 )
  {
    v9 = *(int *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v9 - 1;
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 4 * v9 - 4);
    if ( (unsigned __int16)v10 >= *(_WORD *)(a1 + 196) )
      break;
    result = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL);
    if ( (_DWORD)result != 40 || !*(_BYTE *)(a1 + 923) )
    {
      if ( *(_WORD *)(a1 + 462) )
      {
        if ( (_DWORD)result != 40 || !*(_BYTE *)(a1 + 923) )
          *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v10) += v7;
LABEL_28:
        result = *(_QWORD *)(a1 + 224);
        *(_BYTE *)(result + v10) |= 8u;
      }
LABEL_29:
      if ( *(_WORD *)(a1 + 464) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 120LL) != 40
          || !*(_BYTE *)(a1 + 923)
          || !*(_BYTE *)(a1 + 924)
          || !*(_BYTE *)(a1 + 925) )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 208) + 8 * v10 + 4) += v8;
        }
        result = *(_QWORD *)(a1 + 224);
        *(_BYTE *)(result + v10) |= 0x10u;
      }
      goto LABEL_36;
    }
    if ( v3
      || (!*(_BYTE *)(a1 + 924) || !*(_BYTE *)(a1 + 925))
      && (*(_BYTE *)(a1 + 828) && *(_WORD *)(a1 + 464)
       || (result = *(_QWORD *)(a1 + 224), (*(_BYTE *)(v10 + result) & 0x10) != 0)) )
    {
      if ( *(_WORD *)(a1 + 462) )
        goto LABEL_28;
      goto LABEL_29;
    }
LABEL_36:
    if ( (int)--*(_DWORD *)(a1 + 468) <= 0 )
      goto LABEL_9;
  }
  if ( !*(_BYTE *)(a1 + 829) )
    goto LABEL_36;
  *(_DWORD *)(a1 + 24) = 134;
  return result;
}

