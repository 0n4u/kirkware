// RVA 0x50a300  size 272 B  kind function
// class -
// symbol sub_1E5DD10A300  category unclassified
// body is Hex-Rays output, unmodified: 0050a300.c
// RVA 0x50A300  EA 0x1E5DD10A300  size 272
// name sub_1E5DD10A300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A300(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v7; // edi
  __int64 *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = 65537;
  v10 = 0;
  v8 = &v10;
  if ( (int)sub_1E5DD1053E0(a3, (__int64)&v8) < 0 )
    return 4294967286LL;
  v7 = sub_1E5DD1055C0(0, a1, a2, a3);
  if ( !v7 )
  {
    v10 = 0;
    while ( 1 )
    {
      v9 = 65537;
      v8 = &v10;
      if ( (int)sub_1E5DD1053E0(a1, (__int64)&v8) >= 0 )
        break;
      v7 = sub_1E5DD104D30(a1, a1, a3, 1);
      if ( v7 )
        return v7;
    }
    if ( (int)sub_1E5DD1053E0(a1, a3) >= 0 )
    {
      do
        v7 = sub_1E5DD104D30(a1, a1, a3, -1);
      while ( !v7 && (int)sub_1E5DD1053E0(a1, a3) >= 0 );
    }
  }
  return v7;
}

