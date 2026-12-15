// RVA 0x4b65d0  size 386 B  kind function
// class -
// symbol sub_1E5DD0B65D0  category unclassified
// body is Hex-Rays output, unmodified: 004b65d0.c
// RVA 0x4B65D0  EA 0x1E5DD0B65D0  size 386
// name sub_1E5DD0B65D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DD0B65D0(__int64 a1, unsigned int *a2, int a3)
{
  signed __int64 v3; // rsi
  signed __int64 v5; // rbx
  char *v6; // rbp
  unsigned int v7; // edx
  unsigned __int64 i; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int *v11; // rax
  unsigned int *v13; // [rsp+28h] [rbp-13E0h] BYREF
  __int128 v14; // [rsp+30h] [rbp-13D8h]
  __int64 v15; // [rsp+40h] [rbp-13C8h]
  __int64 v16; // [rsp+48h] [rbp-13C0h]
  int v17; // [rsp+50h] [rbp-13B8h] BYREF
  _DWORD v18[1251]; // [rsp+54h] [rbp-13B4h]

  v3 = a3;
  v13 = a2;
  v5 = 0;
  v14 = 0;
  v6 = (char *)sub_1E5DD09BEE4(32);
  *(_QWORD *)&v14 = v6;
  v15 = 26;
  v16 = 31;
  strcpy(v6, "0123456789ABCDEFGHabcdefgh");
  v7 = sub_1E5DD09D6D8();
  v18[1248] = -1;
  v18[0] = v7;
  for ( i = 1; i < 0x270; ++i )
  {
    v7 = i + 1812433253 * (v7 ^ (v7 >> 30));
    v18[i] = v7;
  }
  v17 = 624;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_BYTE *)a2 = 0;
  sub_1E5DCC397D0(a2, v3, 0);
  if ( v3 > 0 )
  {
    v13 = (unsigned int *)&v17;
    do
    {
      v9 = 26LL * (unsigned int)sub_1E5DCEFF280(&v13);
      if ( (unsigned int)v9 <= 0x15 )
      {
        do
          v9 = 26LL * (unsigned int)sub_1E5DCEFF280(&v13);
        while ( (unsigned int)v9 < 0x16 );
      }
      v10 = SHIDWORD(v9);
      v11 = a2;
      if ( *((_QWORD *)a2 + 3) > 0xFu )
        v11 = *(unsigned int **)a2;
      *((_BYTE *)v11 + v5++) = v6[v10];
    }
    while ( v5 < v3 );
  }
  operator_delete(v6);
  return a2;
}

