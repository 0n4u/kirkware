// RVA 0x370fe0  size 186 B  kind function
// class -
// symbol sub_1E5DCF70FE0  category unclassified
// body is Hex-Rays output, unmodified: 00370fe0.c
// RVA 0x370FE0  EA 0x1E5DCF70FE0  size 186
// name sub_1E5DCF70FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF70FE0(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // eax
  char v6; // r11
  unsigned __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned __int64 v9; // r9
  char v10; // r10
  unsigned int v11; // r8d
  _DWORD *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // r8d

  v4 = (a2 >> 31) & 0x1F;
  v5 = ((v4 + a2) & 0x1F) - v4;
  *(_DWORD *)(a1 + 168) += (v4 + a2) >> 5;
  v6 = ((v4 + a2) & 0x1F) - v4;
  if ( !v5 )
    return a1;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  v9 = 0;
  if ( v7 )
  {
    v10 = 32 - v5;
    do
    {
      v11 = *(_DWORD *)(*(_QWORD *)a1 + 4 * v9);
      v12 = (_DWORD *)(*(_QWORD *)a1 + 4 * v9);
      v13 = v11;
      ++v9;
      v14 = v11 >> v10;
      *v12 = v8 + (v13 << v6);
      v8 = v14;
    }
    while ( v9 < v7 );
    if ( v14 )
    {
      if ( (unsigned __int64)(*(_QWORD *)(a1 + 8) + 1LL) > *(_QWORD *)(a1 + 16) )
        (*(void (__fastcall **)(__int64))(a1 + 24))(a1);
      *(_DWORD *)(*(_QWORD *)a1 + 4LL * (*(_QWORD *)(a1 + 8))++) = v8;
    }
  }
  return a1;
}

