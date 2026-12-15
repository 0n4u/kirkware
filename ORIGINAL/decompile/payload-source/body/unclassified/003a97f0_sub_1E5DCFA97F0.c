// RVA 0x3a97f0  size 467 B  kind function
// class -
// symbol sub_1E5DCFA97F0  category unclassified
// body is Hex-Rays output, unmodified: 003a97f0.c
// RVA 0x3A97F0  EA 0x1E5DCFA97F0  size 467
// name sub_1E5DCFA97F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA97F0(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  __int64 v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 result; // rax
  __int64 v12; // rdx

  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 56LL);
  v8 = sub_1E5DD0C6A98(*(_QWORD *)(*(_QWORD *)(*a2 + 592LL) + 8LL * a3), 0, 10);
  v9 = *(_QWORD *)(a1 + 248);
  v10 = v8;
  sub_1E5DCF7C090((_QWORD *)v9);
  *(_OWORD *)(v9 + 48) = 0;
  *(_OWORD *)(v9 + 64) = 0;
  *(_OWORD *)(v9 + 152) = 0;
  *(_OWORD *)(v9 + 168) = 0;
  *(_QWORD *)(v9 + 184) = 0;
  *(_OWORD *)(v9 + 104) = 0;
  *(_OWORD *)(v9 + 120) = 0;
  *(_QWORD *)(v9 + 136) = 0;
  *(_QWORD *)(v9 + 144) = 0;
  *(_DWORD *)(v9 + 192) = 0;
  *(_QWORD *)(v9 + 200) = 0;
  *(_QWORD *)(v9 + 208) = 0;
  *(_DWORD *)(v9 + 216) = 0;
  *(_QWORD *)(v9 + 232) = 0;
  *(_DWORD *)(v9 + 96) = 0;
  *(_QWORD *)(v9 + 80) = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v7 + 120))(
             *(_QWORD *)(a1 + 248),
             a2[8],
             v10,
             a4 | 8u);
  if ( !(_DWORD)result )
  {
    v12 = *(_QWORD *)(a1 + 248);
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(v12 + 48);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)(v12 + 64);
    *(_DWORD *)(a1 + 80) = *(_DWORD *)(v12 + 80);
    *(_DWORD *)(a1 + 84) = *(_DWORD *)(v12 + 84);
    *(_DWORD *)(a1 + 96) = *(_DWORD *)(v12 + 96);
    *(_OWORD *)(a1 + 152) = *(_OWORD *)(v12 + 152);
    *(_OWORD *)(a1 + 168) = *(_OWORD *)(v12 + 168);
    *(_QWORD *)(a1 + 184) = *(_QWORD *)(v12 + 184);
    *(_OWORD *)(a1 + 104) = *(_OWORD *)(v12 + 104);
    *(_OWORD *)(a1 + 120) = *(_OWORD *)(v12 + 120);
    *(_QWORD *)(a1 + 136) = *(_QWORD *)(v12 + 136);
    *(_DWORD *)(a1 + 144) = *(_DWORD *)(v12 + 144);
    *(_DWORD *)(a1 + 148) = *(_DWORD *)(v12 + 148);
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(v12 + 192);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(v12 + 200);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(v12 + 208);
    *(_DWORD *)(a1 + 216) = *(_DWORD *)(v12 + 216);
    return 0;
  }
  return result;
}

