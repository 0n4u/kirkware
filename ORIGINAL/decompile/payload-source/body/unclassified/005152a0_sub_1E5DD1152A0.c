// RVA 0x5152a0  size 234 B  kind function
// class -
// symbol sub_1E5DD1152A0  category unclassified
// body is Hex-Rays output, unmodified: 005152a0.c
// RVA 0x5152A0  EA 0x1E5DD1152A0  size 234
// name sub_1E5DD1152A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1152A0(__int64 a1, __int64 a2, unsigned __int64 a3, char *a4, size_t a5, _QWORD *a6)
{
  int v8; // ebx
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // eax
  int v13; // ebx
  unsigned int v14; // ebx
  _BYTE v15[240]; // [rsp+30h] [rbp-F8h] BYREF

  v8 = 65537;
  if ( a3 )
  {
    v8 = 0;
    if ( a3 > 4 )
      return 4294967162LL;
    v9 = 0;
    do
    {
      v10 = *(unsigned __int8 *)(a2 + v9++);
      v11 = (v8 << 8) | v10;
      v8 = v11;
    }
    while ( v9 < a3 );
    if ( v11 > 0x7FFFFFFF )
      return 4294967162LL;
  }
  sub_1E5DD11AEF0(v15);
  v13 = sub_1E5DD11AB20((unsigned int)v15, (unsigned int)sub_1E5DD117780, 0, *(unsigned __int16 *)(a1 + 2), v8);
  if ( v13 )
  {
    sub_1E5DD11AA80(v15);
    return sub_1E5DD0F9D70(v13);
  }
  else
  {
    v14 = sub_1E5DD115150(*(_WORD *)a1, (__int64)v15, a4, a5, a6);
    sub_1E5DD11AA80(v15);
    return v14;
  }
}

