// RVA 0xA0430  EA 0x1E5DCCA0430  size 195
// name sub_1E5DCCA0430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA0430(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  sub_1E5DCC29AA0(&v8, a1);
  v6 = 0;
  v5 = (_QWORD *)sub_1E5DCC0EAB0(a1 + 80);
  v7 = sub_1E5DCC0EAA0(a1 + 80);
  while ( v5 != (_QWORD *)v7 )
  {
    if ( sub_1E5DCC120E0(v5, a2, v2, v3) )
      ++v6;
    v5 += 34;
  }
  v9 = v6;
  sub_1E5DCC29A90(&v8);
  return v9;
}

