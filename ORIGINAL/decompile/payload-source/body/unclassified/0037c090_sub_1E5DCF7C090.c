// RVA 0x37c090  size 92 B  kind function
// class -
// symbol sub_1E5DCF7C090  category unclassified
// body is Hex-Rays output, unmodified: 0037c090.c
// RVA 0x37C090  EA 0x1E5DCF7C090  size 92
// name sub_1E5DCF7C090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7C090(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  result = a1[30];
  if ( result && (*(_BYTE *)(result + 8) & 1) != 0 )
  {
    v3 = a1[15];
    v4 = *(_QWORD *)(a1[1] + 152LL);
    if ( v3 )
      (*(void (**)(void))(v4 + 16))();
    result = a1[30];
    a1[15] = 0;
    *(_DWORD *)(result + 8) &= ~1u;
  }
  else
  {
    a1[15] = 0;
  }
  return result;
}

