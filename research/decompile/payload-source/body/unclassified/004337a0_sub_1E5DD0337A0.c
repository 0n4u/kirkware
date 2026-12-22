// RVA 0x4337a0  size 165 B  kind function
// class -
// symbol sub_1E5DD0337A0  category unclassified
// body is Hex-Rays output, unmodified: 004337a0.c
// RVA 0x4337A0  EA 0x1E5DD0337A0  size 165
// name sub_1E5DD0337A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0337A0(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi
  bool v4; // bp
  char result; // al

  v1 = *(_QWORD *)(a1 + 24);
  v3 = -1;
  v4 = sub_1E5DCFFEE10(a1);
  result = sub_1E5DD002D70(v1, 0);
  if ( result || v4 )
  {
    result = 0;
    if ( v4 )
      v3 = 0;
  }
  *(_QWORD *)(v1 + 1032) = -1;
  *(_QWORD *)(v1 + 1024) = -1;
  *(_BYTE *)(a1 + 489) = 0;
  *(_QWORD *)(a1 + 256) = -1;
  *(_WORD *)(a1 + 493) = 0;
  *(_BYTE *)(a1 + 473) = 0;
  if ( !*(_BYTE *)(a1 + 490) && v3 != -1 )
    *(_DWORD *)(a1 + 332) |= 2u;
  return result;
}

