// RVA 0x454220  size 370 B  kind function
// class -
// symbol sub_1E5DD054220  category unclassified
// body is Hex-Rays output, unmodified: 00454220.c
// RVA 0x454220  EA 0x1E5DD054220  size 370
// name sub_1E5DD054220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054220(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int8 v4; // r9
  bool v5; // zf
  int v6; // r10d
  unsigned int v7; // edx

  result = (unsigned int)++*(_DWORD *)(a1 + 564);
  if ( (unsigned int)result >= *(_DWORD *)(a1 + 544) )
  {
    if ( *(_BYTE *)(a1 + 644) )
    {
      v3 = *(_QWORD *)(a1 + 552);
      *(_DWORD *)(a1 + 564) = 0;
      result = (__int64)memset(*(void **)(a1 + 576), 0, v3 + 1);
      while ( 1 )
      {
        v4 = *(_BYTE *)(a1 + 645) + 1;
        *(_BYTE *)(a1 + 645) = v4;
        if ( v4 >= 7u )
          break;
        result = (*(_DWORD *)(a1 + 536) - byte_1E5DD1C0AB0[v4] + (unsigned int)byte_1E5DD1C0AB8[v4] - 1)
               / byte_1E5DD1C0AB8[v4];
        v5 = (*(_BYTE *)(a1 + 364) & 2) == 0;
        v6 = result;
        *(_DWORD *)(a1 + 560) = result;
        if ( v5 )
        {
          result = (byte_1E5DD1C0AB8[v4 + 16] - (unsigned int)byte_1E5DD1C0AB8[v4 + 8] + *(_DWORD *)(a1 + 540) - 1)
                 / byte_1E5DD1C0AB8[v4 + 16];
          *(_DWORD *)(a1 + 544) = result;
          if ( !(_DWORD)result || !v6 )
            continue;
        }
        return result;
      }
    }
    if ( (*(_BYTE *)(a1 + 360) & 8) == 0 )
    {
      sub_1E5DD0537D0(a1, 0, 0);
      result = *(unsigned int *)(a1 + 360);
      *(_QWORD *)(a1 + 392) = 0;
      if ( (result & 8) == 0 )
      {
        *(_DWORD *)(a1 + 356) |= 8u;
        result = (unsigned int)result | 8;
        *(_DWORD *)(a1 + 360) = result;
      }
    }
    if ( *(_DWORD *)(a1 + 368) == 1229209940 )
    {
      v7 = *(_DWORD *)(a1 + 616);
      *(_QWORD *)(a1 + 376) = 0;
      *(_DWORD *)(a1 + 384) = 0;
      *(_DWORD *)(a1 + 368) = 0;
      return sub_1E5DD04F980((unsigned int *)a1, v7);
    }
  }
  return result;
}

