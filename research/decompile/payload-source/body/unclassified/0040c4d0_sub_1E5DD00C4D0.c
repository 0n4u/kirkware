// RVA 0x40c4d0  size 180 B  kind function
// class -
// symbol sub_1E5DD00C4D0  category unclassified
// body is Hex-Rays output, unmodified: 0040c4d0.c
// RVA 0x40C4D0  EA 0x1E5DD00C4D0  size 180
// name sub_1E5DD00C4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C4D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v4 = 0;
    if ( *(_QWORD *)(v2 + 152) )
    {
      v5 = v2 + 48;
      do
      {
        if ( *(_QWORD *)v5 )
        {
          sub_1E5DD0020A0(*(_QWORD *)v5);
          sub_1E5DD0021F0((__int64 **)v5, a2);
          *(_QWORD *)v5 = 0;
        }
        *(_DWORD *)(v5 + 8) = 0;
        ++v4;
        *(_DWORD *)(v5 + 32) = -1;
        v5 += 56;
      }
      while ( v4 < *(_QWORD *)(v2 + 152) );
    }
    *(_DWORD *)v2 = 0;
    *(_DWORD *)(v2 + 32) = 0;
    *(_DWORD *)(v2 + 164) = *(_DWORD *)(a2 + 2496);
    result = *(_DWORD *)(a2 + 2496) >> 1;
    *(_DWORD *)(v2 + 160) = result;
  }
  return result;
}

