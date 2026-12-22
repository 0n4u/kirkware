// RVA 0x379ae0  size 302 B  kind function
// class -
// symbol sub_1E5DCF79AE0  category unclassified
// body is Hex-Rays output, unmodified: 00379ae0.c
// RVA 0x379AE0  EA 0x1E5DCF79AE0  size 302
// name sub_1E5DCF79AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79AE0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int16 *v4; // rsi
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 128);
  v4 = (__int16 *)(*(_QWORD *)(a1 + 48) + 16LL * a2);
  *(_WORD *)(v2 + 24) = (*((_DWORD *)v4 + 2) + 32) >> 6;
  *(_WORD *)(v2 + 26) = (*((_DWORD *)v4 + 3) + 32) >> 6;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    v5 = sub_1E5DCF753E0(*((_DWORD *)v4 + 2), *(unsigned __int16 *)(a1 + 104));
    v6 = v5;
    *(_DWORD *)(v2 + 28) = v5;
    v7 = sub_1E5DCF753E0(*((_DWORD *)v4 + 3), *(unsigned __int16 *)(a1 + 104));
    *(_DWORD *)(v2 + 32) = v7;
    *(_DWORD *)(v2 + 36) = (((v7 * (__int64)*(__int16 *)(a1 + 106) + 0x8000) >> 16) + 63) & 0xFFFFFFC0;
    *(_DWORD *)(v2 + 40) = ((v7 * (__int64)*(__int16 *)(a1 + 108) + 0x8000) >> 16) & 0xFFFFFFC0;
    result = ((unsigned int)((v7 * (__int64)*(__int16 *)(a1 + 110) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
    *(_DWORD *)(v2 + 44) = result;
    *(_DWORD *)(v2 + 48) = (((v6 * *(__int16 *)(a1 + 112) + 0x8000) >> 16) + 32) & 0xFFFFFFC0;
  }
  else
  {
    *(_DWORD *)(v2 + 28) = 0x10000;
    *(_DWORD *)(v2 + 32) = 0x10000;
    *(_DWORD *)(v2 + 36) = *((_DWORD *)v4 + 3);
    *(_DWORD *)(v2 + 40) = 0;
    *(_DWORD *)(v2 + 44) = *v4 << 6;
    result = *((unsigned int *)v4 + 2);
    *(_DWORD *)(v2 + 48) = result;
  }
  return result;
}

