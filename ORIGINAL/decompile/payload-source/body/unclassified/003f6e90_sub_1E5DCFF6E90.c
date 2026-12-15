// RVA 0x3f6e90  size 117 B  kind function
// class -
// symbol sub_1E5DCFF6E90  category unclassified
// body is Hex-Rays output, unmodified: 003f6e90.c
// RVA 0x3F6E90  EA 0x1E5DCFF6E90  size 117
// name sub_1E5DCFF6E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6E90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v6; // rcx
  int v8; // eax

  v6 = (_QWORD *)(a2 + 16424);
  if ( (a3 & 1) == 0 || !a5 )
    return sub_1E5DCFE7A40(a1, *(_QWORD *)(a2 + 8));
  v8 = *(_DWORD *)(a2 + 32);
  if ( v8 == 4 )
  {
    *v6 = a4;
    *(_DWORD *)(a2 + 16432) = a5;
    return sub_1E5DCFF7630(a1, a2, a3, 4);
  }
  else
  {
    if ( v8 )
    {
      sub_1E5DCF4B870(v6);
      *(_DWORD *)(a2 + 32) = 0;
    }
    return 23;
  }
}

