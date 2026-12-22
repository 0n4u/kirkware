// RVA 0x376140  size 352 B  kind function
// class -
// symbol sub_1E5DCF76140  category unclassified
// body is Hex-Rays output, unmodified: 00376140.c
// RVA 0x376140  EA 0x1E5DCF76140  size 352
// name sub_1E5DCF76140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF76140(__int64 *a1, int a2)
{
  __int64 v3; // rcx
  int v4; // r12d
  unsigned int v5; // ebp
  signed int v6; // ebp
  __int64 v7; // r15
  unsigned int v8; // edi
  __int64 v10; // r8
  __int64 v11; // r14

  v3 = *a1;
  v4 = *((_DWORD *)a1 + 4);
  v5 = a2 + *((_DWORD *)a1 + 20) + *((_DWORD *)a1 + 38);
  if ( v5 <= v4 )
    return 0;
  v6 = (v5 + 1) & 0xFFFFFFFE;
  v7 = a1[11];
  v8 = 0;
  if ( v4 < 0 || v6 < 0 )
  {
    a1[11] = v7;
    return 6;
  }
  if ( !v6 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(v3 + 16))(v3, v7);
    a1[11] = 0;
    *((_DWORD *)a1 + 4) = 0;
    goto LABEL_21;
  }
  if ( v6 <= 0x3FFFFFF )
  {
    v10 = (unsigned int)(32 * v6);
    if ( v4 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v3 + 24))(
              v3,
              (unsigned int)(32 * v4),
              v10,
              v7);
      if ( !v11 )
      {
        a1[11] = v7;
        return 64;
      }
    }
    else
    {
      v8 = 64;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v3 + 8))(v3, (unsigned int)v10);
      if ( !v11 )
      {
LABEL_13:
        a1[11] = v11;
        if ( v8 )
          return v8;
        *((_DWORD *)a1 + 4) = v6;
        if ( v11 )
        {
          a1[20] = v11 + 32LL * *((unsigned int *)a1 + 20);
          return 0;
        }
LABEL_21:
        a1[20] = 0;
        return v8;
      }
      v8 = 0;
    }
    if ( v6 > v4 )
      memset((void *)(v11 + 32 * v4), 0, 32 * (v6 - v4));
    goto LABEL_13;
  }
  a1[11] = v7;
  return 10;
}

