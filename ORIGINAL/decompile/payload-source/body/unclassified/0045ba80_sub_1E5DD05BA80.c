// RVA 0x45ba80  size 84 B  kind function
// class -
// symbol sub_1E5DD05BA80  category unclassified
// body is Hex-Rays output, unmodified: 0045ba80.c
// RVA 0x45BA80  EA 0x1E5DD05BA80  size 84
// name sub_1E5DD05BA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD05BA80(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  v3 = a3 >> 3;
  if ( v3 )
  {
    v4 = a1 + 6;
    v5 = a2 - a1;
    do
    {
      v6 = *(_QWORD *)(v5 + v4 - 6);
      *(_BYTE *)(v4 + 1) = v6;
      v4 += 8;
      v6 >>= 8;
      *(_BYTE *)(v4 - 8) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 9) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 10) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 11) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 12) = v6;
      v6 >>= 8;
      *(_BYTE *)(v4 - 13) = v6;
      *(_BYTE *)(v4 - 14) = BYTE1(v6);
      --v3;
    }
    while ( v3 );
  }
}

