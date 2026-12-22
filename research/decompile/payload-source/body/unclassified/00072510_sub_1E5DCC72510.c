// RVA 0x72510  size 794 B  kind function
// class -
// symbol sub_1E5DCC72510  category unclassified
// body is Hex-Rays output, unmodified: 00072510.c
// RVA 0x72510  EA 0x1E5DCC72510  size 794
// name sub_1E5DCC72510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC72510(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-98h]
  unsigned int i; // [rsp+24h] [rbp-94h]
  unsigned int j; // [rsp+28h] [rbp-90h]
  __int64 v5; // [rsp+30h] [rbp-88h]
  unsigned int v6; // [rsp+38h] [rbp-80h]
  int v7; // [rsp+3Ch] [rbp-7Ch]
  __int64 *v8; // [rsp+40h] [rbp-78h]
  _QWORD *v9; // [rsp+48h] [rbp-70h]
  _QWORD *v10; // [rsp+58h] [rbp-60h]
  _QWORD *v11; // [rsp+60h] [rbp-58h]

  if ( sub_1E5DCC55DB0(a1, 1u) || sub_1E5DCC55D40(a1, 1u) )
  {
    v10 = (_QWORD *)sub_1E5DCC55920(a1, 1);
    if ( sub_1E5DCC55DB0(a1, 1u) )
      v5 = *v10 & 0x7FFFFFFFFFFFLL;
    else
      v5 = *(_QWORD *)((*v10 & 0x7FFFFFFFFFFFLL) + 0x20) - 104LL;
    v7 = (int)qword_1E5DD3EA108(a1, 2);
    if ( sub_1E5DCC55B50(a1, 3u, -1) )
    {
      qword_1E5DD3EA218(a1, "missing value in 3rd argument");
      return 0;
    }
    else
    {
      v11 = (_QWORD *)sub_1E5DCC55920(a1, 3);
      v6 = *(_DWORD *)(v5 + 48);
      v2 = 0;
      v8 = (__int64 *)(*(_QWORD *)(v5 + 32) - 8LL * v6);
      for ( i = 0; i < v6; ++i )
      {
        if ( ++v2 == v7 )
        {
          *v8 = *v11 & 0x7FFFFFFFFFFFLL;
          qword_1E5DD3EA598(a1, 1);
          return 1;
        }
        ++v8;
      }
      v9 = *(_QWORD **)(v5 + 32);
      for ( j = 0; j < *(_DWORD *)(v5 + 52); ++j )
      {
        if ( ++v2 == v7 )
        {
          *v9 = *v11;
          qword_1E5DD3EA598(a1, 1);
          return 1;
        }
        ++v9;
      }
      qword_1E5DD3EA598(a1, 0);
      return 1;
    }
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected lfunction or proto");
    return 0;
  }
}

