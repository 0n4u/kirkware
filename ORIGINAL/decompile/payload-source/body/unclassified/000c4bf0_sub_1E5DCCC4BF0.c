// RVA 0xc4bf0  size 142 B  kind function
// class -
// symbol sub_1E5DCCC4BF0  category unclassified
// body is Hex-Rays output, unmodified: 000c4bf0.c
// RVA 0xC4BF0  EA 0x1E5DCCC4BF0  size 142
// name sub_1E5DCCC4BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC4BF0(__int64 a1)
{
  unsigned __int8 v1; // al
  __int64 v3; // [rsp+20h] [rbp-28h]
  __m128 (__fastcall *v4)(__int64, _QWORD); // [rsp+28h] [rbp-20h]

  if ( sub_1E5DCC13060(qword_1E5DD3EA8A8)
    && (v3 = sub_1E5DCC13060(qword_1E5DD3EA8A8), (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3)) )
  {
    v4 = qword_1E5DD3EA598;
    v1 = sub_1E5DCC933A0(qword_1E5DD3EA8A8);
    v4(a1, v1);
    return 1;
  }
  else
  {
    qword_1E5DD3EA598(a1, 0);
    return 1;
  }
}

