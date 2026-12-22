// RVA 0x104480  size 307 B  kind function
// class -
// symbol sub_1E5DCD04480  category unclassified
// body is Hex-Rays output, unmodified: 00104480.c
// RVA 0x104480  EA 0x1E5DCD04480  size 307
// name sub_1E5DCD04480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04480(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  char v7; // [rsp+38h] [rbp-30h]
  _OWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  if ( !*a1 || *((_BYTE *)a1 + 8) && *(_BYTE *)(v3 + 184) )
    sub_1E5DCCD9190(4);
  v8[0] = 0;
  sub_1E5DD0A2448(v8, a2);
  v6 = v3 + 32;
  v7 = 0;
  if ( (unsigned int)sub_1E5DD0A02C8(v3 + 32) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v3 + 108) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v3 + 108) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v7 = 1;
  v5 = 0;
  sub_1E5DD0A2448(&v5, v8);
  if ( *(_BYTE *)(v3 + 193) )
    sub_1E5DCCD9190(3);
  sub_1E5DD0A2440(v3 + 16, &v5);
  (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, &v6, 0);
  sub_1E5DD0A2538(&v5);
  if ( v7 )
    sub_1E5DD0A02D0(v6);
  sub_1E5DD0A2538(v8);
  return sub_1E5DD0A2538(a2);
}

