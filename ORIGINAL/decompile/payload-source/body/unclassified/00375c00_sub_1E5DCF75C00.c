// RVA 0x375c00  size 153 B  kind function
// class -
// symbol sub_1E5DCF75C00  category unclassified
// body is Hex-Rays output, unmodified: 00375c00.c
// RVA 0x375C00  EA 0x1E5DCF75C00  size 153
// name sub_1E5DCF75C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75C00(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  v2 = 0;
  if ( !a1 || !a2 )
    return 0;
  v4 = a1 + 24;
  v5 = a1 + 24 + 8LL * *(unsigned int *)(a1 + 20);
  if ( a1 + 24 < v5 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v4;
      if ( !(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(**(_QWORD **)v4 + 8LL), a2) )
        break;
      v4 += 8LL;
      if ( v4 >= v5 )
        goto LABEL_8;
    }
    v2 = v6;
  }
LABEL_8:
  if ( v2 )
    return *(_QWORD *)(*(_QWORD *)v2 + 24LL);
  else
    return 0;
}

