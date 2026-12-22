// RVA 0x259b0  size 250 B  kind function
// class -
// symbol sub_1E5DCC259B0  category unclassified
// body is Hex-Rays output, unmodified: 000259b0.c
// RVA 0x259B0  EA 0x1E5DCC259B0  size 250
// name sub_1E5DCC259B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC259B0(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  __int64 v7; // r14
  char v8; // bp
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  __int64 i; // rdi

  v3 = *(char **)a1;
  v7 = *(_QWORD *)a1 + 2LL;
  do
  {
    v8 = *v3;
    if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
      (**(void (__fastcall ***)(__int64))a3)(a3);
    ++v3;
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + (*(_QWORD *)(a3 + 16))++) = v8;
  }
  while ( v3 != (char *)v7 );
  if ( **(_BYTE **)(a1 + 8) )
  {
    v9 = **(_DWORD **)(a1 + 24);
    v10 = **(_DWORD **)(a1 + 16);
    if ( v10 < v9 )
    {
      v11 = v9 - v10;
      for ( i = v11; i > 0; *(_BYTE *)(*(_QWORD *)(a3 + 8) + (*(_QWORD *)(a3 + 16))++) = 48 )
      {
        if ( (unsigned __int64)(*(_QWORD *)(a3 + 16) + 1LL) > *(_QWORD *)(a3 + 24) )
          (**(void (__fastcall ***)(__int64))a3)(a3);
        --i;
      }
    }
  }
  sub_1E5DCC27FD0(a2, *(_QWORD *)(a1 + 32), **(_QWORD **)(a1 + 40), a3);
  return a2;
}

