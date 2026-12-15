// RVA 0x428620  size 165 B  kind function
// class -
// symbol sub_1E5DD028620  category unclassified
// body is Hex-Rays output, unmodified: 00428620.c
// RVA 0x428620  EA 0x1E5DD028620  size 165
// name sub_1E5DD028620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD028620(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 v8; // rax

  if ( *(_BYTE *)(a1 + 473) )
  {
    v6 = sub_1E5DD029FE0(a1, a2, a3, a4);
    if ( !v6 && !*(_BYTE *)(a1 + 473) )
    {
      if ( !*(_BYTE *)(a1 + 490) )
      {
        if ( bxz::detail::bz_stream_wrapper::vfunc5(a1 + 3168) )
        {
          v7 = bxz::detail::bz_stream_wrapper::vfunc5(a1 + 3168);
          v8 = sub_1E5DCC0EAB0(a1 + 3168);
          v6 = sub_1E5DCFE71B0(a1, 1u, v8, v7);
        }
      }
      sub_1E5DCFE8570(a1 + 3168);
    }
    return v6;
  }
  else
  {
    *a4 = 0;
    return 0;
  }
}

