// RVA 0x281b10  size 183 B  kind function
// class -
// symbol sub_1E5DCE81B10  category unclassified
// body is Hex-Rays output, unmodified: 00281b10.c
// RVA 0x281B10  EA 0x1E5DCE81B10  size 183
// name sub_1E5DCE81B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE81B10(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // al

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a3 + 64;
    v6 = a1 + 64;
    do
    {
      sub_1E5DCC1EB30(v3, v6 - 64);
      sub_1E5DCC1EB30(v5 - 32, v6 - 32);
      if ( v5 != v6 )
      {
        v8 = *(_QWORD *)(v5 + 56);
        if ( v8 )
        {
          LOBYTE(v7) = v8 != v5;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
          *(_QWORD *)(v5 + 56) = 0;
        }
        sub_1E5DCCD4630(v5, v6);
      }
      v9 = *(_BYTE *)(v6 + 64);
      v3 += 136;
      v6 += 136;
      *(_BYTE *)(v5 + 64) = v9;
      v5 += 136;
    }
    while ( v6 - 64 != a2 );
  }
  return v3;
}

