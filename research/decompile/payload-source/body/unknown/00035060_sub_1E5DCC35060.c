// RVA 0x35060  size 303 B  kind function
// class -
// symbol sub_1E5DCC35060  category unknown
// body is Hex-Rays output, unmodified: 00035060.c
// RVA 0x35060  EA 0x1E5DCC35060  size 303
// name sub_1E5DCC35060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC35060(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  bool v5; // di
  __int64 v6; // rcx
  _BYTE *v7; // rcx
  _BYTE *v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-10h]

  sub_1E5DCC558B0(a1, a2, 0);
  sub_1E5DCC559B0(a1, 0xFFFFFFFFLL, "Name");
  qword_1E5DD3EA138(a1, 4294967294LL);
  if ( !(unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    goto LABEL_15;
  v3 = sub_1E5DCC557E0(&v9, a1, 0xFFFFFFFFLL);
  v4 = *(_QWORD *)(v3 + 16);
  if ( *(_QWORD *)(v3 + 24) > 0xFu )
    v3 = *(_QWORD *)v3;
  if ( v4 == 10 )
  {
    v6 = *(_QWORD *)v3 - 0x6E67697373616E55LL;
    if ( *(_QWORD *)v3 == 0x6E67697373616E55LL )
      v6 = *(unsigned __int16 *)(v3 + 8) - 25701LL;
    v5 = v6 == 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v10 > 0xF )
  {
    v7 = v9;
    if ( v10 + 1 >= 0x1000 )
    {
      v7 = *((_BYTE **)v9 - 1);
      if ( (unsigned __int64)(v9 - v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( v5 )
  {
    sub_1E5DCC55E80(a1, 1);
    return 1;
  }
  else
  {
LABEL_15:
    sub_1E5DCC55E80(a1, 1);
    return 0;
  }
}

