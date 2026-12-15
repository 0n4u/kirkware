// RVA 0x3896a0  size 122 B  kind function
// class -
// symbol sub_1E5DCF896A0  category unclassified
// body is Hex-Rays output, unmodified: 003896a0.c
// RVA 0x3896A0  EA 0x1E5DCF896A0  size 122
// name sub_1E5DCF896A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF896A0(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  _DWORD *v5; // rax

  v5 = *(_DWORD **)(a1 + 1040);
  if ( v5 )
  {
    if ( a2 )
      *a2 = *v5;
    if ( a3 )
      *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 8LL);
    if ( a4 )
      *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 16LL);
    if ( a5 )
    {
      *a5 = *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 24LL);
      return 0;
    }
  }
  else
  {
    if ( a2 )
      *a2 = 0;
    if ( a3 )
      *a3 = 0;
    if ( a5 )
      *a5 = 0;
  }
  return 0;
}

