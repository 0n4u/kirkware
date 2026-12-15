// RVA 0x526e0  size 295 B  kind function
// class -
// symbol sub_1E5DCC526E0  category unknown
// body is Hex-Rays output, unmodified: 000526e0.c
// RVA 0x526E0  EA 0x1E5DCC526E0  size 295
// name sub_1E5DCC526E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC526E0(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rax
  unsigned __int64 *v3; // rax
  unsigned __int64 i; // [rsp+20h] [rbp-58h]
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+38h] [rbp-40h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  unsigned __int64 v12; // [rsp+60h] [rbp-18h]
  __int64 v14; // [rsp+88h] [rbp+10h]

  v14 = a2;
  LOBYTE(a2) = 63;
  v6 = sub_1E5DCC61960(v14, a2, -1);
  if ( v6 == -1 )
    v6 = 0;
  v7 = *(_QWORD *)(v14 + 8) - 1LL - v6;
  v8 = 1;
  v9 = *sub_1E5DCC064B0(&v8, &v7);
  sub_1E5DCC61710(a1, &v9);
  for ( i = v6; ; ++i )
  {
    v10 = *(_QWORD *)(v14 + 8);
    if ( i >= v10 - 1 )
      break;
    v11 = *(_QWORD *)(v14 + 8);
    v12 = v11 - 1 - i;
    v2 = (unsigned __int8 *)sub_1E5DCC619D0(v14, i);
    v3 = (unsigned __int64 *)sub_1E5DCC61700(a1, *v2);
    *v3 = v12;
  }
  return a1;
}

