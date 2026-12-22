// RVA 0x3cac00  size 312 B  kind function
// class -
// symbol sub_1E5DCFCAC00  category unclassified
// body is Hex-Rays output, unmodified: 003cac00.c
// RVA 0x3CAC00  EA 0x1E5DCFCAC00  size 312
// name sub_1E5DCFCAC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAC00(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rbx
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rdx

  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 < 0 )
    return 0;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 16);
  if ( !v2 )
    return 0;
  while ( 1 )
  {
    if ( (unsigned int)v5 < *(unsigned __int16 *)(a1 + 372) )
    {
      v7 = *(_QWORD *)(a1 + 728);
      if ( v7 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))(0);
        v9 = *(_DWORD *)(a1 + 624);
        if ( v9 == 0x20000 || v9 == 151552 )
        {
          if ( (*(_BYTE *)(a1 + 856) || !(unsigned int)sub_1E5DCFCC670(a1))
            && (unsigned int)v5 < *(unsigned __int16 *)(a1 + 858) )
          {
            v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 864) + 2 * v5);
            if ( (unsigned __int16)v10 >= 0x102u )
              v8 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v10 - 2064);
            else
              v8 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))(*(unsigned __int16 *)(*(_QWORD *)(a1 + 864) + 2 * v5));
          }
        }
        else if ( v9 == 0x10000 && *(_WORD *)(a1 + 372) == 258 )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 32))((unsigned int)v5);
        }
        if ( !(unsigned int)sub_1E5DD16BEE0(a2, v8) )
          break;
      }
    }
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= v6 )
      return 0;
  }
  return (unsigned int)v5;
}

