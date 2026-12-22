// RVA 0x436ad0  size 262 B  kind function
// class -
// symbol sub_1E5DD036AD0  category unclassified
// body is Hex-Rays output, unmodified: 00436ad0.c
// RVA 0x436AD0  EA 0x1E5DD036AD0  size 262
// name sub_1E5DD036AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD036AD0(__int128 *a1, __int64 *a2, __int64 a3)
{
  __int64 *v4; // rdi
  __int128 v6; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  if ( !a2
    || (v10 = *a1,
        v4 = sub_1E5DD036870(&v10, a2),
        v6 = *((_OWORD *)v4 + 2),
        v11 = *a1,
        v10 = v6,
        sub_1E5DD010C40((__int64)&v11, (__int64)&v10)) )
  {
    if ( v4 )
    {
      v8 = *a1;
      v11 = *((_OWORD *)v4 + 2);
      v10 = v8;
      if ( sub_1E5DD010C40((__int64)&v10, (__int64)&v11) >= 0 )
      {
        *(_QWORD *)(a3 + 8) = v4[1];
        *(_QWORD *)a3 = v4;
        v4[1] = 0;
      }
      else
      {
        *(_QWORD *)a3 = *v4;
        *(_QWORD *)(a3 + 8) = v4;
        *v4 = 0;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 8) = 0;
      *(_QWORD *)a3 = 0;
    }
    v9 = *a1;
    *(_QWORD *)(a3 + 16) = a3;
    *(_OWORD *)(a3 + 32) = v9;
    *(_QWORD *)(a3 + 24) = a3;
    return (__int64 *)a3;
  }
  else
  {
    *(_QWORD *)(a3 + 16) = v4;
    *(_OWORD *)(a3 + 32) = xmmword_1E5DD1BC7F8;
    *(_QWORD *)(a3 + 24) = v4[3];
    *(_QWORD *)(v4[3] + 16) = a3;
    v4[3] = a3;
    return v4;
  }
}

