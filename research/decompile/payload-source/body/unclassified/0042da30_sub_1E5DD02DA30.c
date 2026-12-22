// RVA 0x42da30  size 146 B  kind function
// class -
// symbol sub_1E5DD02DA30  category unclassified
// body is Hex-Rays output, unmodified: 0042da30.c
// RVA 0x42DA30  EA 0x1E5DD02DA30  size 146
// name sub_1E5DD02DA30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD02DA30(__int64 a1, __int64 a2, char a3, __int16 a4)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  DWORD result; // eax

  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 456);
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 32) = 0;
  *(_WORD *)(a2 + 2) = htons(a4 + 32);
  *(_DWORD *)(a2 + 4) = 1112364031;
  *(_BYTE *)(a2 + 8) = a3;
  *(_BYTE *)(a2 + 13) = 24;
  *(_WORD *)(a2 + 14) = 65;
  *(_WORD *)(a2 + 32) = *(_WORD *)(v4 + 1732);
  *(_WORD *)(a2 + 28) = *(_WORD *)(v5 + 16);
  result = GetCurrentProcessId();
  *(_WORD *)(a2 + 16) = HIWORD(result);
  *(_WORD *)(a2 + 30) = result;
  return result;
}

