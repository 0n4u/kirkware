// RVA 0x426ed0  size 271 B  kind function
// class -
// symbol sub_1E5DD026ED0  category unclassified
// body is Hex-Rays output, unmodified: 00426ed0.c
// RVA 0x426ED0  EA 0x1E5DD026ED0  size 271
// name sub_1E5DD026ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD026ED0(_BYTE *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbp
  unsigned int v14; // edx
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( a1[473] )
  {
    v9 = sub_1E5DD029FE0(a1, a2, a3, &v16);
    if ( !v9 && !a1[473] )
    {
      if ( !a1[490] && bxz::detail::bz_stream_wrapper::vfunc5((__int64)(a1 + 3168)) )
      {
        v10 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(a1 + 3168));
        v11 = sub_1E5DCC0EAB0((__int64)(a1 + 3168));
        v9 = sub_1E5DCFE71B0((__int64)a1, 1u, v11, v10);
      }
      sub_1E5DCFE8570((__int64)(a1 + 3168));
    }
    if ( v9 )
      return v9;
    v8 = v16;
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  if ( a1[474] )
    return v9;
  v12 = a3 - v8;
  v13 = v8 + a2;
  if ( a1[473] || !v12 && !a4 )
    return v9;
  v14 = 129;
  if ( !a4 )
    v14 = 1;
  return sub_1E5DCFE71B0((__int64)a1, v14, v13, v12);
}

