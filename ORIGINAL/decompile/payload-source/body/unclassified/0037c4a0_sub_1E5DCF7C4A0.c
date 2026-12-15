// RVA 0x37c4a0  size 117 B  kind function
// class -
// symbol sub_1E5DCF7C4A0  category unclassified
// body is Hex-Rays output, unmodified: 0037c4a0.c
// RVA 0x37C4A0  EA 0x1E5DCF7C4A0  size 117
// name sub_1E5DCF7C4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7C4A0(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  result = a1[30];
  if ( result && (*(_BYTE *)(result + 8) & 1) != 0 )
  {
    v5 = a1[15];
    v6 = *(_QWORD *)(a1[1] + 152LL);
    if ( v5 )
      (*(void (**)(void))(v6 + 16))();
    result = a1[30];
    a1[15] = 0;
    *(_DWORD *)(result + 8) &= ~1u;
    a1[15] = a2;
  }
  else
  {
    a1[15] = 0;
    a1[15] = a2;
  }
  return result;
}

