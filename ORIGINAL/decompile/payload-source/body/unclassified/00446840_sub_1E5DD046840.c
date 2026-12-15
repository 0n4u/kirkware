// RVA 0x446840  size 214 B  kind function
// class -
// symbol sub_1E5DD046840  category unclassified
// body is Hex-Rays output, unmodified: 00446840.c
// RVA 0x446840  EA 0x1E5DD046840  size 214
// name sub_1E5DD046840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046840(_DWORD *a1, __int64 a2, unsigned int *a3, int a4)
{
  int v8; // r10d
  _DWORD v10[8]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[48]; // [rsp+50h] [rbp-38h] BYREF

  v8 = sub_1E5DD045320((__int64)v11, a3);
  if ( v8 || (v8 = sub_1E5DD048770(v10, v11)) != 0 )
  {
    if ( v8 != 1 )
    {
      *(_WORD *)(a2 + 74) |= 0x8000u;
      sub_1E5DD044CD0((__int64)a1, "internal error checking chromaticities");
    }
  }
  else if ( sub_1E5DD046740(a3, v10, 5) )
  {
    return sub_1E5DD046D90((_DWORD)a1, a2, (_DWORD)a3, (unsigned int)v11, a4);
  }
  *(_WORD *)(a2 + 74) |= 0x8000u;
  sub_1E5DD044A60(a1, (__int64)"invalid chromaticities");
  return 0;
}

