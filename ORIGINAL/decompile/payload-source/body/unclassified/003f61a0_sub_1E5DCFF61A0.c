// RVA 0x3f61a0  size 173 B  kind function
// class -
// symbol sub_1E5DCFF61A0  category unclassified
// body is Hex-Rays output, unmodified: 003f61a0.c
// RVA 0x3F61A0  EA 0x1E5DCFF61A0  size 173
// name sub_1E5DCFF61A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF61A0(__int64 a1)
{
  __int64 v1; // rax
  char v3; // cl
  LPVOID *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 816);
  *(_QWORD *)(a1 + 4392) = v1;
  if ( v1 || *(_QWORD *)(a1 + 2112) )
  {
    v4 = (LPVOID *)(a1 + 4384);
    if ( *(_BYTE *)(a1 + 4961) )
      off_1E5DD2F6DA0(*v4);
    v5 = *(_QWORD *)(a1 + 4392);
    if ( v5 )
      v6 = sub_1E5DCFE99D0((__int64)"%lld-", v5);
    else
      v6 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 2112));
    *v4 = (LPVOID)v6;
    if ( !v6 )
      return 27;
    *(_BYTE *)(a1 + 4961) = 1;
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  *(_BYTE *)(a1 + 4960) = v3;
  return 0;
}

