// RVA 0x4d1db4  size 181 B  kind function
// class -
// symbol sub_1E5DD0D1DB4  category crt-stl
// body is Hex-Rays output, unmodified: 004d1db4.c
// RVA 0x4D1DB4  EA 0x1E5DD0D1DB4  size 181
// name sub_1E5DD0D1DB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1DB4(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  char v4; // cl
  unsigned __int8 *v6; // rcx
  int v7; // edx
  unsigned __int8 *v8; // rcx
  int v9; // ecx
  __int64 v10; // rax

  v2 = *(_DWORD *)(a1 + 52) - 2;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v4 = sub_1E5DD0D1AE4(a1);
        if ( v4 && *(_DWORD *)(a1 + 80) != 9 && !*(_BYTE *)(a1 + 58) )
          ++*(_QWORD *)(a1 + 136);
        return v4;
      }
    }
    else
    {
      v6 = *(unsigned __int8 **)(a1 + 24);
      if ( v6 != *(unsigned __int8 **)(a1 + 16) )
      {
        v7 = *v6;
        v8 = v6 + 1;
        *(_QWORD *)(a1 + 24) = v8;
        if ( v7 == *(unsigned __int8 *)(a1 + 56) )
          return sub_1E5DD0D1D2C(a1, v7);
        if ( v8 != *(unsigned __int8 **)(a1 + 8) )
          *(_QWORD *)(a1 + 24) = v8 - 1;
      }
    }
    return 0;
  }
  v9 = sub_1E5DD0D16BC(a1 + 8, *(__int64 **)(a1 + 120));
  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 != *(_QWORD *)(a1 + 8) && (v10 != *(_QWORD *)(a1 + 16) || v9 != -1) )
    *(_QWORD *)(a1 + 24) = v10 - 1;
  return 1;
}

