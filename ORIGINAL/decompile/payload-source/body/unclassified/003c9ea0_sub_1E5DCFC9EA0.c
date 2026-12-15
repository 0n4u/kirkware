// RVA 0x3c9ea0  size 284 B  kind function
// class -
// symbol sub_1E5DCFC9EA0  category unclassified
// body is Hex-Rays output, unmodified: 003c9ea0.c
// RVA 0x3C9EA0  EA 0x1E5DCFC9EA0  size 284
// name sub_1E5DCFC9EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC9EA0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rdx

  v3 = a2;
  if ( !a1 )
    return 35;
  if ( a2 >= *(unsigned __int16 *)(a1 + 372) )
    return 16;
  v7 = *(_QWORD *)(a1 + 728);
  if ( !v7 )
    return 7;
  *a3 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))(0);
  v8 = *(_DWORD *)(a1 + 624);
  if ( v8 == 0x20000 || v8 == 151552 )
  {
    if ( (*(_BYTE *)(a1 + 856) || !(unsigned int)sub_1E5DCFCC670(a1))
      && (unsigned int)v3 < *(unsigned __int16 *)(a1 + 858) )
    {
      v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 864) + 2 * v3);
      if ( (unsigned __int16)v9 >= 0x102u )
        *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v9 - 2064);
      else
        *a3 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))(*(unsigned __int16 *)(*(_QWORD *)(a1 + 864) + 2 * v3));
    }
  }
  else if ( v8 == 0x10000 && *(_WORD *)(a1 + 372) == 258 )
  {
    *a3 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))((unsigned int)v3);
  }
  return 0;
}

