// RVA 0x535970  size 186 B  kind function
// class -
// symbol sub_1E5DD135970  category unclassified
// body is Hex-Rays output, unmodified: 00535970.c
// RVA 0x535970  EA 0x1E5DD135970  size 186
// name sub_1E5DD135970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD135970(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  char v6; // r11
  __int64 v7; // r10
  unsigned int v8; // eax
  char v9; // bp
  char v10; // dl
  unsigned __int32 v11; // r9d
  __int64 v12; // rbx
  char v13; // si
  __int64 v14; // r11
  unsigned __int32 v15; // r8d
  unsigned int v16; // edx

  v6 = a4 & 0x1F;
  v7 = a1;
  v8 = (a4 >> 5) & 0x80000003;
  v9 = a4 & 0x1F;
  v10 = 32 - (a4 & 0x1F);
  v11 = _byteswap_ulong(*(_DWORD *)(a3 + 4LL * ((a4 >> 5) & 3)));
  if ( !v6 )
    v10 = 0;
  v12 = a2 - a1;
  v13 = v10;
  v14 = 4;
  do
  {
    v7 += 4;
    LOBYTE(v8) = (v8 + 1) & 3;
    v15 = _byteswap_ulong(*(_DWORD *)(a3 + 4LL * (unsigned __int8)v8));
    v16 = (v11 << v9) | (v15 >> v13);
    v11 = v15;
    *(_DWORD *)(v7 - 4) = *(_DWORD *)(v7 + v12 - 4) ^ _byteswap_ulong(v16);
    --v14;
  }
  while ( v14 );
  return v8;
}

