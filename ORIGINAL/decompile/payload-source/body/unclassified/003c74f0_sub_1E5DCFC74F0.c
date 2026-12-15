// RVA 0x3c74f0  size 576 B  kind function
// class -
// symbol sub_1E5DCFC74F0  category unclassified
// body is Hex-Rays output, unmodified: 003c74f0.c
// RVA 0x3C74F0  EA 0x1E5DCFC74F0  size 576
// name sub_1E5DCFC74F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC74F0(__int64 a1, __int16 a2, _QWORD *a3)
{
  __int64 v3; // r12
  __int64 v4; // rbx
  int v5; // edi
  unsigned __int16 v7; // r8
  bool v8; // si
  int v10; // r9d
  int v11; // r10d
  int v12; // r11d
  unsigned __int16 i; // dx
  __int64 (__fastcall *v14)(); // rdi
  __int64 v15; // rsi
  __int64 result; // rax
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 152);
  v4 = *(_QWORD *)(a1 + 488);
  v5 = -1;
  v17 = 0;
  v7 = *(_WORD *)(a1 + 464);
  v8 = 0;
  v10 = -1;
  v11 = -1;
  v12 = -1;
  for ( i = 0; i < v7; v4 += 24 )
  {
    if ( *(_WORD *)(v4 + 6) == a2 && *(_WORD *)(v4 + 8) )
    {
      switch ( *(_WORD *)v4 )
      {
        case 0:
          goto LABEL_18;
        case 1:
          if ( *(_WORD *)(v4 + 4) )
          {
            if ( !*(_WORD *)(v4 + 2) )
              v5 = i;
          }
          else
          {
            v10 = i;
          }
          break;
        case 2:
LABEL_18:
          v12 = i;
          break;
        default:
          if ( *(_WORD *)v4 == 3
            && (v11 == -1 || (*(_WORD *)(v4 + 4) & 0x3FF) == 9)
            && (!*(_WORD *)(v4 + 2) || *(_WORD *)(v4 + 2) == 1 || *(_WORD *)(v4 + 2) == 10) )
          {
            v11 = i;
            v8 = (*(_WORD *)(v4 + 4) & 0x3FF) == 9;
          }
          break;
      }
    }
    ++i;
  }
  if ( v10 < 0 )
    v10 = v5;
  v14 = nullptr;
  if ( v11 >= 0 )
  {
    if ( v10 < 0 || v8 )
    {
      v4 = *(_QWORD *)(a1 + 488) + 24LL * v11;
      if ( !*(_WORD *)(v4 + 2) || *(_WORD *)(v4 + 2) == 1 || *(_WORD *)(v4 + 2) == 10 )
        goto LABEL_33;
      goto LABEL_34;
    }
LABEL_30:
    v14 = sub_1E5DCFD20C0;
    v4 = *(_QWORD *)(a1 + 488) + 24LL * v10;
    goto LABEL_34;
  }
  if ( v10 >= 0 )
    goto LABEL_30;
  if ( v12 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 488) + 24LL * v12;
LABEL_33:
    v14 = sub_1E5DCFD2170;
  }
LABEL_34:
  if ( v4 && v14 )
  {
    if ( *(_QWORD *)(v4 + 16)
      || (v15 = *(_QWORD *)(a1 + 512),
          *(_QWORD *)(v4 + 16) = sub_1E5DCF7CD80(v3, 1, 0, *(unsigned __int16 *)(v4 + 8), 0, (int *)&v17),
          !v17)
      && (v17 = sub_1E5DCF7AAD0(v15, *(unsigned int *)(v4 + 12))) == 0
      && (v17 = sub_1E5DCF7A320(v15, *(void **)(v4 + 16), *(unsigned __int16 *)(v4 + 8))) == 0 )
    {
      *a3 = ((__int64 (__fastcall *)(__int64, __int64))v14)(v4, v3);
      return v17;
    }
    sub_1E5DCF7CD10(v3, *(_QWORD *)(v4 + 16));
    *(_QWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 8) = 0;
    result = v17;
  }
  else
  {
    result = 0;
  }
  *a3 = 0;
  return result;
}

