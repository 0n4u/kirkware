// RVA 0x72030  size 575 B  kind function
// class -
// symbol sub_1E5DCC72030  category unclassified
// body is Hex-Rays output, unmodified: 00072030.c
// RVA 0x72030  EA 0x1E5DCC72030  size 575
// name sub_1E5DCC72030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72030(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-78h]
  unsigned int i; // [rsp+24h] [rbp-74h]
  unsigned int j; // [rsp+28h] [rbp-70h]
  __int64 v5; // [rsp+30h] [rbp-68h]
  unsigned int v6; // [rsp+38h] [rbp-60h]
  int v7; // [rsp+3Ch] [rbp-5Ch]
  __int64 *v8; // [rsp+48h] [rbp-50h]
  __int64 v9; // [rsp+50h] [rbp-48h]
  _QWORD *v10; // [rsp+58h] [rbp-40h]

  if ( sub_1E5DCC55DB0(a1, 1u) || sub_1E5DCC55D40(a1, 1u) )
  {
    v10 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    if ( sub_1E5DCC55DB0(a1, 1u) )
      v5 = *v10 & 0x7FFFFFFFFFFFLL;
    else
      v5 = *(_QWORD *)((*v10 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL;
    v7 = (int)qword_1E5DD3EA108(a1, 2);
    v6 = *(_DWORD *)(v5 + 48);
    v2 = 0;
    v8 = (__int64 *)(*(_QWORD *)(v5 + 32) - 8LL * v6);
    for ( i = 0; i < v6; ++i )
    {
      if ( ++v2 == v7 )
      {
        sub_1E5DCC558B0(a1, *v8, 0);
        return 1;
      }
      ++v8;
    }
    v9 = *(_QWORD *)(v5 + 32);
    for ( j = 0; j < *(_DWORD *)(v5 + 52); ++j )
    {
      if ( ++v2 == v7 )
      {
        qword_1E5DD3EA590(a1);
        return 1;
      }
      v9 += 8;
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected lfunction or proto");
    return 0;
  }
}

