// RVA 0x51a140  size 257 B  kind function
// class -
// symbol sub_1E5DD11A140  category unclassified
// body is Hex-Rays output, unmodified: 0051a140.c
// RVA 0x51A140  EA 0x1E5DD11A140  size 257
// name sub_1E5DD11A140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11A140(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  _DWORD *v6; // rbx
  unsigned int v8; // ebx
  LPVOID v9[4]; // [rsp+20h] [rbp-68h] BYREF

  v9[3] = nullptr;
  v6 = sub_1E5DD101E70(a6);
  if ( !v6 )
    return 4294950784LL;
  sub_1E5DD101F30((__int64)v9);
  v8 = sub_1E5DD101F40(v9, v6, 0);
  if ( !v8 )
  {
    v8 = sub_1E5DD1021D0(v9);
    if ( !v8 )
    {
      v8 = sub_1E5DD1022E0(v9);
      if ( !v8 )
      {
        v8 = sub_1E5DD1022E0(v9);
        if ( !v8 )
        {
          v8 = sub_1E5DD1022E0(v9);
          if ( !v8 )
            v8 = sub_1E5DD1019E0((__int64 *)v9, a5);
        }
      }
    }
  }
  sub_1E5DD101AA0(v9);
  return v8;
}

