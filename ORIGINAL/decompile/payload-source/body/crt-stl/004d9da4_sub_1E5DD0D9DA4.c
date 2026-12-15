// RVA 0x4d9da4  size 228 B  kind function
// class -
// symbol sub_1E5DD0D9DA4  category crt-stl
// body is Hex-Rays output, unmodified: 004d9da4.c
// RVA 0x4D9DA4  EA 0x1E5DD0D9DA4  size 228
// name sub_1E5DD0D9DA4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D9DA4(int a1, int a2)
{
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  char v6; // cl
  char v7; // r11
  __int64 result; // rax

  v3 = (__int64)a1 >> 6;
  v4 = a1 & 0x3F;
  v5 = qword_1E5DD3E5CD0[v3];
  v6 = *(_BYTE *)(v5 + 72 * v4 + 56);
  v7 = *(_BYTE *)(v5 + 72 * v4 + 57);
  if ( a2 == 0x4000 )
  {
    *(_BYTE *)(v5 + 72 * v4 + 56) = v6 | 0x80;
    *(_BYTE *)(qword_1E5DD3E5CD0[v3] + 72 * v4 + 57) = 0;
  }
  else if ( a2 == 0x8000 )
  {
    *(_BYTE *)(v5 + 72 * v4 + 56) = v6 & 0x7F;
  }
  else if ( ((a2 - 0x10000) & 0xFFFEFFFF) != 0 )
  {
    if ( a2 == 0x40000 )
    {
      *(_BYTE *)(v5 + 72 * v4 + 56) = v6 | 0x80;
      *(_BYTE *)(qword_1E5DD3E5CD0[v3] + 72 * v4 + 57) = 1;
    }
  }
  else
  {
    *(_BYTE *)(v5 + 72 * v4 + 56) = v6 | 0x80;
    *(_BYTE *)(qword_1E5DD3E5CD0[v3] + 72 * v4 + 57) = 2;
  }
  if ( (v6 & 0x80) == 0 )
    return 0x8000;
  if ( !v7 )
    return 0x4000;
  result = 0x10000;
  if ( v7 == 1 )
    return 0x40000;
  return result;
}

