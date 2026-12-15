// RVA 0x3ec8c0  size 102 B  kind function
// class -
// symbol sub_1E5DCFEC8C0  category unclassified
// body is Hex-Rays output, unmodified: 003ec8c0.c
// RVA 0x3EC8C0  EA 0x1E5DCFEC8C0  size 102
// name sub_1E5DCFEC8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEC8C0(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v3; // r8
  _BYTE *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    v3 = 840;
    if ( !a2 )
      v3 = 728;
    v4 = (_BYTE *)(result + v3);
    v5 = 1610;
    if ( !a2 )
      v5 = 1418;
    v4[106] = *(_BYTE *)(v5 + a1);
    v6 = 1609;
    if ( !a2 )
      v6 = 1417;
    v4[105] = *(_BYTE *)(v6 + a1);
    v7 = 1611;
    if ( !a2 )
      v7 = 1419;
    result = *(unsigned __int8 *)(v7 + a1);
    v4[107] = result;
  }
  return result;
}

