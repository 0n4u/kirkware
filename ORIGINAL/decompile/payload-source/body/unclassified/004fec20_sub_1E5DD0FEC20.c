// RVA 0x4fec20  size 95 B  kind function
// class -
// symbol sub_1E5DD0FEC20  category unclassified
// body is Hex-Rays output, unmodified: 004fec20.c
// RVA 0x4FEC20  EA 0x1E5DD0FEC20  size 95
// name sub_1E5DD0FEC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEC20(_QWORD *a1, __int64 a2)
{
  __int64 (*v4)(void); // rax
  __int64 v5; // rax

  if ( !a2 || *a1 )
    return 4294951296LL;
  v4 = *(__int64 (**)(void))(a2 + 72);
  if ( v4 )
  {
    v5 = v4();
    a1[1] = v5;
    if ( !v5 )
      return 4294951040LL;
  }
  *a1 = a2;
  return 0;
}

