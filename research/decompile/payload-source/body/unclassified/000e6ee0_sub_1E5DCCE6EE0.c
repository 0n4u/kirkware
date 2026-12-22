// RVA 0xe6ee0  size 172 B  kind function
// class -
// symbol sub_1E5DCCE6EE0  category unclassified
// body is Hex-Rays output, unmodified: 000e6ee0.c
// RVA 0xE6EE0  EA 0x1E5DCCE6EE0  size 172
// name sub_1E5DCCE6EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE6EE0(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rcx

  v2 = *a2;
  v4 = a2[1];
  *(_BYTE *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_OWORD *)(a1 + 8) = v2;
  *(_OWORD *)(a1 + 24) = v4;
  *(_QWORD *)a1 = &cpr::Body::vtable;
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 > 0xF )
  {
    v7 = *(_QWORD **)a2;
    if ( v6 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
  }
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_BYTE *)a2 = 0;
  return a1;
}

