// RVA 0x5F980  EA 0x1E5DCC5F980  size 104
// name sub_1E5DCC5F980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC5F980(unsigned __int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned __int64 v3; // r10
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int8 v8; // [rsp+68h] [rbp+10h]

  v3 = a3[2];
  v5 = a2[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < v3 )
    sub_1E5DCC05CE0();
  v6 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  if ( a3[3] > 0xFu )
    a3 = (_QWORD *)*a3;
  sub_1E5DCC10D60(a1, v8, (__int64)a2, v6, v5, (__int64)a3, v3);
  return a1;
}

