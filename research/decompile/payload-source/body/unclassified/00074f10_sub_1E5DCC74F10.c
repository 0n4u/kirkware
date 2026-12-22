// RVA 0x74f10  size 1091 B  kind function
// class -
// symbol sub_1E5DCC74F10  category unclassified
// body is Hex-Rays output, unmodified: 00074f10.c
// RVA 0x74F10  EA 0x1E5DCC74F10  size 1091
// name sub_1E5DCC74F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC74F10(__int64 a1)
{
  __int64 v2; // [rsp+28h] [rbp-D0h]
  char v3; // [rsp+30h] [rbp-C8h]
  __int64 i; // [rsp+38h] [rbp-C0h]
  __int64 v5; // [rsp+40h] [rbp-B8h]
  __int64 v6; // [rsp+48h] [rbp-B0h]

  if ( sub_1E5DCC55C00(a1, 1u) && (unsigned int)qword_1E5DD3EA160(a1, 1) )
  {
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 )
    {
      qword_1E5DD3EA590(a1);
      qword_1E5DD3EA470(a1, *(_QWORD *)(v6 + 56));
      qword_1E5DD3EA388(a1, sub_1E5DCC74BB0, 2);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      sub_1E5DCC55E50(a1);
      v2 = 1;
      for ( i = *(_QWORD *)(v5 + 56); i; i = *(_QWORD *)i )
      {
        if ( ((*(_BYTE *)(v5 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) == 0 )
        {
          v3 = *(_BYTE *)(i + 9);
          if ( v3 == 7 || v3 == 8 || v3 == 10 || v3 == 11 || v3 == 12 )
          {
            ++v2;
            qword_1E5DD3EA590(a1);
            sub_1E5DCC558B0(a1, i, 0);
            qword_1E5DD3EA468(a1, 4294967293LL);
          }
        }
      }
      return 1;
    }
    else
    {
      sub_1E5DCC55E50(a1);
      return 1;
    }
  }
}

