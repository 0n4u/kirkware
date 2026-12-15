// RVA 0x72920  size 466 B  kind function
// class -
// symbol sub_1E5DCC72920  category unclassified
// body is Hex-Rays output, unmodified: 00072920.c
// RVA 0x72920  EA 0x1E5DCC72920  size 466
// name sub_1E5DCC72920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72920(__int64 a1)
{
  unsigned int i; // [rsp+20h] [rbp-58h]
  int v3; // [rsp+24h] [rbp-54h]
  unsigned int v4; // [rsp+28h] [rbp-50h]
  __int64 v5; // [rsp+30h] [rbp-48h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  _QWORD *v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]

  if ( sub_1E5DCC55DB0(a1, 1u) || sub_1E5DCC55D40(a1, 1u) )
  {
    v7 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    if ( sub_1E5DCC55DB0(a1, 1u) )
      v5 = *v7 & 0x7FFFFFFFFFFFLL;
    else
      v5 = *(_QWORD *)((*v7 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL;
    v4 = *(_DWORD *)(v5 + 48);
    sub_1E5DCC55E50(a1);
    v3 = 0;
    v6 = *(_QWORD *)(v5 + 32) - 8LL * v4;
    for ( i = 0; i < v4; ++i )
    {
      v8 = *(_QWORD *)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 9LL) == 7 )
      {
        ++v3;
        qword_1E5DD3EA590(a1);
        sub_1E5DCC558B0(a1, v8, 0);
        qword_1E5DD3EA468(a1, 4294967293LL);
      }
      v6 += 8;
    }
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected lfunction or proto");
    return 0;
  }
}

