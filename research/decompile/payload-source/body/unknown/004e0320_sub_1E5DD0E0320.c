// RVA 0x4e0320  size 257 B  kind function
// class -
// symbol sub_1E5DD0E0320  category unknown
// body is Hex-Rays output, unmodified: 004e0320.c
// RVA 0x4E0320  EA 0x1E5DD0E0320  size 257
// name sub_1E5DD0E0320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E0320(int a1, __int64 *a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  char v5; // bp
  __int64 v7; // rax
  __int64 v8; // rsi

  v2 = 0;
  v3 = a1 & 0x1F;
  v5 = a1;
  if ( !a1 )
    return 0;
  v7 = sub_1E5DD0E4470();
  *a2 = v7;
  v8 = v7;
  if ( (v5 & 8) != 0 && (v7 & 0x80u) != 0LL )
  {
    v2 = 1;
    v3 &= ~8u;
  }
  else if ( (v5 & 4) != 0 && (v7 & 0x200) != 0 )
  {
    v2 = 4;
    v3 &= ~4u;
  }
  else if ( (v5 & 1) != 0 && (v7 & 0x400) != 0 )
  {
    v2 = 8;
    v3 &= ~1u;
  }
  else if ( (v5 & 2) != 0 && (v7 & 0x800) != 0 )
  {
    v3 &= ~2u;
    v2 = v5 & 0x10;
  }
  if ( (v5 & 0x10) != 0 && (v7 & 0x1000) != 0 )
  {
    v2 |= 0x20uLL;
    v3 &= ~0x10u;
  }
  if ( v3 )
    sub_1E5DD0E43F0(8064, 65472);
  if ( v2 && (~v8 & v2) != 0 )
  {
    if ( v3 )
      sub_1E5DD0E4490(v2);
    else
      sub_1E5DD0E4480(v2 | v8);
  }
  return v3;
}

