// RVA 0x4B65D0  EA 0x1E5DD0B65D0  size 386
// name sub_1E5DD0B65D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0B65D0(__int64 a1, int *a2, int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  char *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned __int64 i; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rax
  int *v17; // [rsp+28h] [rbp-13E0h] BYREF
  __int128 v18; // [rsp+30h] [rbp-13D8h]
  __int64 v19; // [rsp+40h] [rbp-13C8h]
  __int64 v20; // [rsp+48h] [rbp-13C0h]
  int v21; // [rsp+50h] [rbp-13B8h] BYREF
  _DWORD v22[1251]; // [rsp+54h] [rbp-13B4h]

  v3 = a3;
  v17 = a2;
  v5 = 0;
  v18 = 0;
  v6 = (char *)sub_1E5DD09BEE4(32);
  *(_QWORD *)&v18 = v6;
  v19 = 26;
  v20 = 31;
  strcpy(v6, "0123456789ABCDEFGHabcdefgh");
  v11 = sub_1E5DD09D6D8(v8, v7, v9, v10, 0, v17);
  v22[1248] = -1;
  v22[0] = v11;
  for ( i = 1; i < 0x270; ++i )
  {
    v11 = i + 1812433253 * (v11 ^ (v11 >> 30));
    v22[i] = v11;
  }
  v21 = 624;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *(_BYTE *)a2 = 0;
  sub_1E5DCC397D0(a2, v3, 0);
  if ( v3 > 0 )
  {
    v17 = &v21;
    do
    {
      v13 = 26LL * (unsigned int)sub_1E5DCEFF280(&v17);
      if ( (unsigned int)v13 <= 0x15 )
      {
        do
          v13 = 26LL * (unsigned int)sub_1E5DCEFF280(&v17);
        while ( (unsigned int)v13 < 0x16 );
      }
      v14 = SHIDWORD(v13);
      v15 = (__int64 *)a2;
      if ( *((_QWORD *)a2 + 3) > 0xFu )
        v15 = *(__int64 **)a2;
      *((_BYTE *)v15 + v5++) = v6[v14];
    }
    while ( v5 < v3 );
  }
  sub_1E5DD09C290(v6);
  return (__int64 *)a2;
}

