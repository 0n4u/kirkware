// RVA 0x4343d0  size 222 B  kind function
// class -
// symbol sub_1E5DD0343D0  category unclassified
// body is Hex-Rays output, unmodified: 004343d0.c
// RVA 0x4343D0  EA 0x1E5DD0343D0  size 222
// name sub_1E5DD0343D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0343D0(__int64 a1, __int128 *a2)
{
  __int64 v3; // rcx
  __int128 v4; // xmm0
  __int64 v5; // rax
  int v6; // r9d
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 332) & 0x10) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 2808);
    if ( v3 >= 0 && *(_DWORD *)(a1 + 796) )
    {
      if ( v3 >= *(int *)(a1 + 792) )
      {
        *(_QWORD *)(a1 + 3136) = 0;
      }
      else if ( *(_QWORD *)(a1 + 3136) )
      {
        v4 = *(_OWORD *)(a1 + 3136);
        v9 = *a2;
        v8 = v4;
        v5 = sub_1E5DD010B70((__int64)&v9, (__int64)&v8);
        v6 = *(_DWORD *)(a1 + 796);
        if ( v5 >= 1000 * v6 )
        {
          sub_1E5DCFE90A0(
            a1,
            "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
            *(_DWORD *)(a1 + 792),
            v6);
          return 28;
        }
      }
      else
      {
        *(_OWORD *)(a1 + 3136) = *a2;
      }
    }
    if ( *(_DWORD *)(a1 + 792) )
      sub_1E5DCFF9AF0(a1, 1000, 9u);
  }
  return 0;
}

