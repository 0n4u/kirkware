// RVA 0x775c0  size 889 B  kind function
// class -
// symbol sub_1E5DCC775C0  category unclassified
// body is Hex-Rays output, unmodified: 000775c0.c
// RVA 0x775C0  EA 0x1E5DCC775C0  size 889
// name sub_1E5DCC775C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC775C0(__int64 a1)
{
  double v1; // xmm0_8
  unsigned __int64 v2; // rax
  char v4; // [rsp+24h] [rbp-74h]
  __int64 i; // [rsp+28h] [rbp-70h]
  unsigned __int64 v6; // [rsp+30h] [rbp-68h]
  __int64 v7; // [rsp+38h] [rbp-60h]

  v1 = qword_1E5DD3EA108(a1, 1);
  v2 = 0;
  if ( v1 >= 9.223372036854776e18 )
  {
    v1 = v1 - 9.223372036854776e18;
    if ( v1 < 9.223372036854776e18 )
      v2 = 0x8000000000000000uLL;
  }
  v6 = v2 + (unsigned int)(int)v1;
  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7 )
    return 0;
  for ( i = *(_QWORD *)(v7 + 56); i; i = *(_QWORD *)i )
  {
    if ( ((*(_BYTE *)(v7 + 48) ^ 3) & *(_BYTE *)(i + 8) & 3) != 0 )
      continue;
    v4 = *(_BYTE *)(i + 9);
    switch ( v4 )
    {
      case 7:
        sub_1E5DCC558B0(a1, i, 0);
        sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C260);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA398(a1, 1, 0);
        if ( qword_1E5DD3EA5A0 == v6 )
          return 1;
        break;
      case 8:
        sub_1E5DCC558B0(a1, i, 0);
        sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C260);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA398(a1, 1, 0);
        if ( qword_1E5DD3EA5A0 == v6 )
          return 1;
        break;
      case 11:
        sub_1E5DCC558B0(a1, i, 0);
        sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C260);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA398(a1, 1, 0);
        if ( qword_1E5DD3EA5A0 == v6 )
          return 1;
        break;
      case 12:
        sub_1E5DCC558B0(a1, i, 0);
        sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C260);
        qword_1E5DD3EA168(a1, 4294967294LL);
        qword_1E5DD3EA398(a1, 1, 0);
        if ( qword_1E5DD3EA5A0 == v6 )
          return 1;
        break;
      default:
        continue;
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  return 0;
}

