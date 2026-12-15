// RVA 0x42c180  size 408 B  kind function
// class -
// symbol sub_1E5DD02C180  category unclassified
// body is Hex-Rays output, unmodified: 0042c180.c
// RVA 0x42C180  EA 0x1E5DD02C180  size 408
// name sub_1E5DD02C180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C180(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbp
  __int64 v6; // rsi
  unsigned int v8; // r8d
  _BYTE *v10; // r14
  _BYTE *v11; // r12
  unsigned int v12; // edx
  __int64 result; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v6 = a2;
  v8 = 0;
  v10 = (_BYTE *)(a1 + 473);
  v14 = 0;
  if ( !*(_BYTE *)(a1 + 473) )
    *(_BYTE *)(v4 + 1740) = 0;
  v11 = (_BYTE *)(a1 + 473);
  if ( a3 )
  {
    if ( !*(_BYTE *)(v4 + 1740) )
    {
      v8 = sub_1E5DD02C6F0(a1, a2, a3, &v14);
      if ( v8 )
        goto LABEL_24;
      v6 += v14;
      v10 = v11;
      a3 -= v14;
    }
    if ( !*v10 || !a3 )
      goto LABEL_17;
    *(_BYTE *)(v4 + 1740) = 1;
    v8 = sub_1E5DD028620(a1, v6, a3, &v14);
    if ( v8 )
      goto LABEL_24;
    v6 += v14;
    a3 -= v14;
    if ( !*v10 )
      *(_BYTE *)(v4 + 1740) = 0;
    if ( *(_BYTE *)(v4 + 1740) )
      goto LABEL_17;
    if ( *(__int64 *)(a1 + 256) <= -1 )
    {
      *(_QWORD *)(a1 + 256) = 0;
      *(_BYTE *)(a1 + 476) = 1;
    }
    v8 = sub_1E5DD02C6F0(a1, v6, a3, &v14);
    if ( !v8 )
    {
      a3 -= v14;
LABEL_17:
      if ( *(_DWORD *)(v4 + 1736) )
        *(_BYTE *)(a1 + 474) = 0;
      if ( a4 || a3 )
      {
        v12 = 1;
        if ( a4 )
          v12 = 129;
        v8 = sub_1E5DCFE71B0(a1, v12, v6, a3);
      }
    }
  }
LABEL_24:
  result = v8;
  if ( *(_DWORD *)(a1 + 2440) == 11 && !*(_DWORD *)(v4 + 1736) )
    *(_BYTE *)(a1 + 476) = 1;
  return result;
}

