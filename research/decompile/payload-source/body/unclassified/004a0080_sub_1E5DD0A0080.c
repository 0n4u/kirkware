// RVA 0x4a0080  size 165 B  kind function
// class -
// symbol sub_1E5DD0A0080  category unclassified
// body is Hex-Rays output, unmodified: 004a0080.c
// RVA 0x4A0080  EA 0x1E5DD0A0080  size 165
// name sub_1E5DD0A0080
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0080(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v4; // rsi
  __int16 *v5; // rax

  *(_OWORD *)a1 = 0;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)a1 = sub_1E5DD0DBAB4();
  *(_DWORD *)(a1 + 4) = sub_1E5DD0DBB48();
  v2 = *(_QWORD *)(sub_1E5DD0DBB14() + 16);
  *(_DWORD *)(a1 + 8) = v2 == 0;
  if ( v2 )
  {
    v3 = 0;
    v4 = 0;
    v5 = (__int16 *)sub_1E5DD0DC1BC();
    do
    {
      if ( *v5 < 0 )
        *(_BYTE *)((v4 >> 3) + a1 + 12) |= 1 << (v3 & 7);
      ++v3;
      ++v4;
      ++v5;
    }
    while ( v3 < 256 );
  }
  return a1;
}

