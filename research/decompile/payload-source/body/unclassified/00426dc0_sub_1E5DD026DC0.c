// RVA 0x426dc0  size 175 B  kind function
// class -
// symbol sub_1E5DD026DC0  category unclassified
// body is Hex-Rays output, unmodified: 00426dc0.c
// RVA 0x426DC0  EA 0x1E5DD026DC0  size 175
// name sub_1E5DD026DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD026DC0(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rsi

  v3 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 3365) = 0;
  *(_BYTE *)(a1 + 3381) = 0;
  sub_1E5DCFE85C0((_QWORD *)(a1 + 3168));
  if ( a2 )
    return a2;
  if ( a3
    || *(_BYTE *)(v3 + 966)
    || *(_BYTE *)(a1 + 2618)
    || (__int64)(*(_QWORD *)(a1 + 272) + *(unsigned int *)(a1 + 304) - (unsigned __int64)*(unsigned int *)(a1 + 312)) > 0 )
  {
    return 0;
  }
  sub_1E5DCFE90A0(a1, "Empty reply from server");
  sub_1E5DD004D60(v3, 2);
  return 52;
}

