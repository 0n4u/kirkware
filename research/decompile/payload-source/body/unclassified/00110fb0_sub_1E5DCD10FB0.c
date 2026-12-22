// RVA 0x110fb0  size 223 B  kind function
// class -
// symbol sub_1E5DCD10FB0  category unclassified
// body is Hex-Rays output, unmodified: 00110fb0.c
// RVA 0x110FB0  EA 0x1E5DCD10FB0  size 223
// name sub_1E5DCD10FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD10FB0(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 *v2; // rbx
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int128 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = *a1;
  v4 = 0;
  sub_1E5DD0A24A0(&v4);
  sub_1E5DD0A24B0(&v4);
  if ( *(_BYTE *)(*v1 + 40LL) == 1 )
    sub_1E5DCCD7560(*(_QWORD *)(*(_QWORD *)(*v1 + 8LL) + 16LL));
  v6 = 0;
  sub_1E5DD0A2448(&v6, &v4);
  v2 = (__int64 *)v1[1];
  v5 = 0;
  sub_1E5DD0A2448(&v5, &v6);
  if ( !*v2 || *((_BYTE *)v2 + 8) && *(_BYTE *)(*v2 + 184) )
    sub_1E5DCCD9190(4);
  v7 = 0;
  sub_1E5DD0A2448(&v7, &v5);
  sub_1E5DCD04480(v2, (__int64)&v7);
  sub_1E5DD0A2538(&v5);
  sub_1E5DD0A2538(&v6);
  return sub_1E5DD0A2538(&v4);
}

