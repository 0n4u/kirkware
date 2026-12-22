// RVA 0x72270  size 670 B  kind function
// class -
// symbol sub_1E5DCC72270  category unclassified
// body is Hex-Rays output, unmodified: 00072270.c
// RVA 0x72270  EA 0x1E5DCC72270  size 670
// name sub_1E5DCC72270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72270(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-88h]
  unsigned int i; // [rsp+24h] [rbp-84h]
  unsigned int j; // [rsp+28h] [rbp-80h]
  __int64 v5; // [rsp+30h] [rbp-78h]
  unsigned int v6; // [rsp+38h] [rbp-70h]
  unsigned int v7; // [rsp+3Ch] [rbp-6Ch]
  __int64 *v8; // [rsp+40h] [rbp-68h]
  __int64 v9; // [rsp+48h] [rbp-60h]
  _QWORD *v10; // [rsp+50h] [rbp-58h]
  __int64 v11; // [rsp+68h] [rbp-40h]

  if ( sub_1E5DCC55DB0(a1, 1u) || sub_1E5DCC55D40(a1, 1u) )
  {
    v10 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    if ( sub_1E5DCC55DB0(a1, 1u) )
      v5 = *v10 & 0x7FFFFFFFFFFFLL;
    else
      v5 = *(_QWORD *)((*v10 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL;
    v7 = *(_DWORD *)(v5 + 52);
    v6 = *(_DWORD *)(v5 + 48);
    sub_1E5DCC55E50(a1);
    v2 = 0;
    v8 = (__int64 *)(*(_QWORD *)(v5 + 32) - 8LL * v6);
    for ( i = 0; i < v6; ++i )
    {
      v11 = *v8;
      ++v2;
      qword_1E5DD3EA590(a1);
      sub_1E5DCC558B0(a1, v11, 0);
      qword_1E5DD3EA468(a1, 4294967293LL);
      ++v8;
    }
    v9 = *(_QWORD *)(v5 + 32);
    for ( j = 0; j < v7; ++j )
    {
      ++v2;
      qword_1E5DD3EA590(a1);
      qword_1E5DD3EA590(a1);
      qword_1E5DD3EA468(a1, 4294967293LL);
      v9 += 8;
    }
    return 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected lfunction or proto");
    return 0;
  }
}

