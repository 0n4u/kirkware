// RVA 0x244570  size 85 B  kind function
// class -
// symbol sub_1E5DCE44570  category unclassified
// body is Hex-Rays output, unmodified: 00244570.c
// RVA 0x244570  EA 0x1E5DCE44570  size 85
// name sub_1E5DCE44570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCE44570(_DWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // r9
  __int64 v4; // rax
  __int64 v6; // xmm0_8

  v2 = *(_QWORD **)(qword_1E5DD76B7C0 + 624);
  v3 = *(_QWORD **)(qword_1E5DD76B7C0 + 632);
  if ( v2 == v3 )
    goto LABEL_4;
  while ( 1 )
  {
    v4 = v2[1];
    if ( *v2 == a2 )
      break;
    v2 += 2;
    if ( v2 == v3 )
      goto LABEL_4;
  }
  if ( !v4 )
  {
LABEL_4:
    *a1 = 2139095039;
    a1[1] = 2139095039;
    return a1;
  }
  else
  {
    v6 = *(_QWORD *)(v4 + 36);
    *(_QWORD *)a1 = v6;
    return a1;
  }
}

