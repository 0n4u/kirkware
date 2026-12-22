// RVA 0x38240  size 101 B  kind function
// class -
// symbol sub_1E5DCC38240  category unknown
// body is Hex-Rays output, unmodified: 00038240.c
// RVA 0x38240  EA 0x1E5DCC38240  size 101
// name sub_1E5DCC38240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC38240(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax

  if ( a1 != a2 )
  {
    v5 = a1 + 40;
    do
    {
      sub_1E5DCC1EB30(a3, v5 - 40);
      v6 = *(_QWORD *)(v5 - 8);
      v5 += 48;
      *(_QWORD *)(a3 + 32) = v6;
      *(_DWORD *)(a3 + 40) = *(_DWORD *)(v5 - 48);
      *(_BYTE *)(a3 + 44) = *(_BYTE *)(v5 - 44);
      a3 += 48;
    }
    while ( v5 - 40 != a2 );
  }
  return a3;
}

