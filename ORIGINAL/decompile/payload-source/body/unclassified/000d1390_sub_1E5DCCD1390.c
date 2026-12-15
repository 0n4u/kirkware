// RVA 0xd1390  size 372 B  kind function
// class -
// symbol sub_1E5DCCD1390  category unclassified
// body is Hex-Rays output, unmodified: 000d1390.c
// RVA 0xD1390  EA 0x1E5DCCD1390  size 372
// name sub_1E5DCCD1390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD1390(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r15

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a3 + 232;
    v6 = a1 + 256;
    v7 = a1 - a3 - 232;
    do
    {
      sub_1E5DCC1EB30(v3, v5 + v7);
      sub_1E5DCC1EB30(v5 - 200, v6 - 224);
      sub_1E5DCC1EB30(v5 - 168, v6 - 192);
      *(_DWORD *)(v5 - 136) = *(_DWORD *)(v6 - 160);
      sub_1E5DCC1EB30(v5 - 128, v6 - 152);
      *(_DWORD *)(v5 - 96) = *(_DWORD *)(v6 - 120);
      *(_DWORD *)(v5 - 92) = *(_DWORD *)(v6 - 116);
      sub_1E5DCC1EB30(v5 - 88, v6 - 112);
      if ( v5 - 56 != v6 - 80 )
      {
        v9 = *(_QWORD *)v5;
        if ( *(_QWORD *)v5 )
        {
          LOBYTE(v8) = v9 != v5 - 56;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v8);
          *(_QWORD *)v5 = 0;
        }
        sub_1E5DCCD4630(v5 - 56, v6 - 80);
      }
      v10 = (_QWORD *)(v6 - 16);
      if ( v5 + 8 != v6 - 16 )
      {
        sub_1E5DCC2A450((__int64 *)(v5 + 8));
        *(_QWORD *)(v5 + 8) = *v10;
        *(_QWORD *)(v5 + 16) = *(_QWORD *)(v6 - 8);
        *(_QWORD *)(v5 + 24) = *(_QWORD *)v6;
        *v10 = 0;
        *(_QWORD *)(v6 - 8) = 0;
        *(_QWORD *)v6 = 0;
      }
      *(_DWORD *)(v5 + 32) = *(_DWORD *)(v6 + 8);
      sub_1E5DCC1EB30(v5 + 40, v6 + 16);
      v5 += 304;
      v3 += 304;
      v6 += 304;
    }
    while ( v5 + v7 != a2 );
  }
  return v3;
}

