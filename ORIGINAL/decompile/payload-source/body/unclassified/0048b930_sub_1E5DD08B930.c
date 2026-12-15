// RVA 0x48b930  size 91 B  kind function
// class -
// symbol sub_1E5DD08B930  category unclassified
// body is Hex-Rays output, unmodified: 0048b930.c
// RVA 0x48B930  EA 0x1E5DD08B930  size 91
// name sub_1E5DD08B930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08B930(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  _QWORD *v5; // r11
  __int64 v6; // rax
  _QWORD *i; // rcx
  char *v9; // rax
  __int64 (__fastcall *v10)(_QWORD *); // r10

  v4 = *a1;
  v5 = a1 + 1;
  v6 = 0;
  a1[1] = 0;
  for ( i = &unk_1E5DD1CB770; *i != v4; i += 4 )
  {
    if ( (unsigned __int64)++v6 >= 0xC )
      return 8;
  }
  v9 = (char *)&unk_1E5DD1CB770 + 32 * v6;
  if ( !v9 )
    return 8;
  v10 = *((__int64 (__fastcall **)(_QWORD *))v9 + 3);
  if ( v10 )
    return v10(v5);
  else
    return a4 != 0 ? 8 : 0;
}

