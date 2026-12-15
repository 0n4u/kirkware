// RVA 0x41e9b0  size 248 B  kind function
// class -
// symbol sub_1E5DD01E9B0  category unclassified
// body is Hex-Rays output, unmodified: 0041e9b0.c
// RVA 0x41E9B0  EA 0x1E5DD01E9B0  size 248
// name sub_1E5DD01E9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD01E9B0(__int64 a1, __int64 a2, _BYTE *a3, unsigned __int64 a4, _DWORD *a5)
{
  char v5; // bl
  char v7; // al
  int v8; // eax
  size_t v10; // r8
  int v11; // eax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-18h] BYREF
  __int16 v14; // [rsp+24h] [rbp-14h]

  v5 = 0;
  if ( a4 < 4
    || (unsigned __int8)(*a3 - 48) > 9u
    || (unsigned __int8)(a3[1] - 48) > 9u
    || (unsigned __int8)(a3[2] - 48) > 9u )
  {
    return 0;
  }
  v7 = a3[3];
  if ( v7 == 32 || a4 == 5 )
  {
    v13 = 0;
    v10 = 3;
    v14 = 0;
    v5 = 1;
    if ( a4 == 5 )
      v10 = 5;
    memmove(&v13, a3, v10);
    v11 = sub_1E5DD0C6A98(&v13, 0, 10);
    v12 = sub_1E5DCFE84B0(v11);
    *a5 = v12;
    if ( v12 == 1 )
      *a5 = 0;
  }
  else if ( v7 == 45 )
  {
    v8 = *(_DWORD *)(a2 + 1888);
    if ( v8 == 2 || v8 == 7 )
    {
      *a5 = 1;
      return 1;
    }
  }
  return v5;
}

