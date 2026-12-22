// RVA 0x3af780  size 460 B  kind function
// class -
// symbol sub_1E5DCFAF780  category unclassified
// body is Hex-Rays output, unmodified: 003af780.c
// RVA 0x3AF780  EA 0x1E5DCFAF780  size 460
// name sub_1E5DCFAF780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFAF780(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rbp
  unsigned int v7; // ebp
  __int64 *v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebp
  __int64 *i; // rsi
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // ebp
  __int64 *j; // rsi

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    sub_1E5DCF7CD10(v2, *(_QWORD *)a1);
    v3 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)a1 = 0;
    if ( v3 )
    {
      sub_1E5DCF7C600(v3, v2);
      sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 120));
      *(_QWORD *)(a1 + 120) = 0;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 104));
    v4 = 0;
    for ( *(_QWORD *)(a1 + 104) = 0; v4 < *(_DWORD *)(a1 + 88); ++v4 )
    {
      v5 = *(_QWORD *)(a1 + 96);
      v6 = 24LL * v4;
      if ( *(_DWORD *)(v5 + v6 + 8) == 1 )
      {
        sub_1E5DCF7CD10(v2, *(_QWORD *)(v5 + v6 + 16));
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + v6 + 16) = 0;
      }
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 96));
    v7 = 0;
    v8 = *(__int64 **)(a1 + 64);
    for ( *(_QWORD *)(a1 + 96) = 0; v7 < *(_DWORD *)(a1 + 56); ++v7 )
    {
      sub_1E5DCF7CD10(v2, *v8);
      v9 = v8[4];
      *v8 = 0;
      sub_1E5DCF7CD10(v2, v9);
      v8[4] = 0;
      v8 += 6;
    }
    v10 = 0;
    for ( i = *(__int64 **)(a1 + 80); v10 < *(_DWORD *)(a1 + 76); ++v10 )
    {
      sub_1E5DCF7CD10(v2, *i);
      v12 = i[4];
      *i = 0;
      sub_1E5DCF7CD10(v2, v12);
      i[4] = 0;
      i += 6;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 64));
    v13 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 64) = 0;
    sub_1E5DCF7CD10(v2, v13);
    *(_QWORD *)(a1 + 80) = 0;
    sub_1E5DCF7C600(a1 + 160, v2);
    v14 = 0;
    for ( j = *(__int64 **)(a1 + 144); v14 < *(_DWORD *)(a1 + 152); ++v14 )
    {
      sub_1E5DCF7CD10(v2, *j);
      *j = 0;
      j += 3;
    }
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 144));
    *(_QWORD *)(a1 + 144) = 0;
  }
}

