// RVA 0x37c520  size 144 B  kind function
// class -
// symbol sub_1E5DCF7C520  category unclassified
// body is Hex-Rays output, unmodified: 0037c520.c
// RVA 0x37C520  EA 0x1E5DCF7C520  size 144
// name sub_1E5DCF7C520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7C520(__int64 a1, __int64 a2)
{
  void *v3; // rax
  unsigned int v4; // esi
  void *v5; // rbx

  *(_DWORD *)(a1 + 4) = 241;
  *(_DWORD *)a1 = 80;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = sub_1E5DCF7DFA0;
  *(_QWORD *)(a1 + 24) = sub_1E5DCF7DF90;
  v3 = (void *)(*(__int64 (__fastcall **)(__int64, __int64))(a2 + 8))(a2, 1928);
  v4 = 64;
  v5 = v3;
  if ( v3 )
  {
    v4 = 0;
    memset(v3, 0, 0x788u);
  }
  *(_QWORD *)(a1 + 32) = v5;
  return v4;
}

