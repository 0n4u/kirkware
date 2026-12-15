// RVA 0x1186c0  size 135 B  kind function
// class -
// symbol sub_1E5DCD186C0  category unclassified
// body is Hex-Rays output, unmodified: 001186c0.c
// RVA 0x1186C0  EA 0x1E5DCD186C0  size 135
// name sub_1E5DCD186C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD186C0(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( *a2 )
  {
    v7 = a1;
    v8 = 1006;
    sub_1E5DCD0EA60(a1, (__int64)a2, &v7);
    if ( *(_BYTE *)(a1 + 978) )
    {
      *(_BYTE *)(a1 + 978) = 0;
      v9 = a1;
      sub_1E5DCD0EF20(v4, v3, (__int64)&v9);
      v9 = a1;
      sub_1E5DCD0EF60(v6, v5, &v9);
    }
    sub_1E5DCCE2180(a1 + 760);
  }
  else
  {
    sub_1E5DCD143C0(a1);
  }
}

