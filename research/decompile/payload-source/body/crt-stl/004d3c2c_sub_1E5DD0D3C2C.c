// RVA 0x4d3c2c  size 165 B  kind function
// class -
// symbol sub_1E5DD0D3C2C  category crt-stl
// body is Hex-Rays output, unmodified: 004d3c2c.c
// RVA 0x4D3C2C  EA 0x1E5DD0D3C2C  size 165
// name sub_1E5DD0D3C2C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0D3C2C()
{
  __int64 v0; // rax
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rdi
  _BYTE *v5; // rcx
  unsigned int v6; // eax

  v0 = sub_1E5DD0E22D0(64);
  v1 = 0;
  v2 = v0;
  if ( v0 )
  {
    v3 = v0 + 4608;
    v4 = v0 + 48;
    do
    {
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v4 - 48), 0xFA0u, 0);
      *(_QWORD *)(v4 - 8) = -1;
      v5 = (_BYTE *)(v4 + 14);
      *(_BYTE *)(v4 + 13) &= 0xF8u;
      v6 = 0;
      *(_QWORD *)v4 = 0;
      *(_DWORD *)(v4 + 8) = 168427520;
      *(_BYTE *)(v4 + 12) = 10;
      do
      {
        *v5 = 0;
        ++v6;
        ++v5;
      }
      while ( v6 < 5 );
      v4 += 72;
    }
    while ( v4 - 48 != v3 );
    v1 = v2;
  }
  sub_1E5DD0E06E0(nullptr);
  return v1;
}

