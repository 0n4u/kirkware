// RVA 0x2f4450  size 256 B  kind function
// class -
// symbol sub_1E5DCEF4450  category unknown
// body is Hex-Rays output, unmodified: 002f4450.c
// RVA 0x2F4450  EA 0x1E5DCEF4450  size 256
// name sub_1E5DCEF4450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 *__fastcall sub_1E5DCEF4450(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 *a5, __int16 *a6)
{
  int v6; // ebx
  int v7; // eax
  int v8; // r9d
  __int16 v9; // r8
  int v10; // ecx
  __int16 v11; // dx
  __int16 *result; // rax

  sub_1E5DD167440(a1, a2);
  v6 = sub_1E5DD0D32C0();
  v7 = sub_1E5DD0D32C0();
  v8 = 0x7FFF;
  v9 = 0x8000;
  v10 = 0x7FFF;
  if ( v6 < 0x7FFF )
    v10 = v6;
  v11 = 0x8000;
  if ( v10 > -32768 )
    v11 = v10;
  if ( v7 < 0x7FFF )
    v8 = v7;
  result = a6;
  *a5 = v11;
  if ( v8 > -32768 )
    v9 = v8;
  *a6 = v9;
  return result;
}

