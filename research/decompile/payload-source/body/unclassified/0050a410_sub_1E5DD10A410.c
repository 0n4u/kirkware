// RVA 0x50a410  size 178 B  kind function
// class -
// symbol sub_1E5DD10A410  category unclassified
// body is Hex-Rays output, unmodified: 0050a410.c
// RVA 0x50A410  EA 0x1E5DD10A410  size 178
// name sub_1E5DD10A410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A410(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v7; // r9
  unsigned int v8; // edi

  v3 = *(unsigned __int16 *)(a2 + 10);
  if ( *(_WORD *)(a2 + 10) )
  {
    v7 = (_QWORD *)(*(_QWORD *)a2 + 8 * (v3 - 1));
    do
    {
      if ( *v7 )
        break;
      --v7;
      --v3;
    }
    while ( v3 );
  }
  if ( !a3 || !v3 )
    return sub_1E5DD10A240(a1, 0);
  v8 = sub_1E5DD108180(a1, v3 + 1);
  if ( !v8 )
  {
    v8 = sub_1E5DD1054C0(a1, a2);
    if ( !v8 )
      sub_1E5DD1297C0(*(_QWORD *)a1, *(unsigned __int16 *)(a1 + 10), *(_QWORD *)a2, v3, a3 - 1);
  }
  return v8;
}

