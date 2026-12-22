// RVA 0x108440  size 467 B  kind function
// class -
// symbol sub_1E5DCD08440  category unclassified
// body is Hex-Rays output, unmodified: 00108440.c
// RVA 0x108440  EA 0x1E5DCD08440  size 467
// name sub_1E5DCD08440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD08440(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned __int64 v4; // r11
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int128 v9; // xmm1
  __int64 v10; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // r10
  __int128 v15; // xmm1
  __int64 v16; // rcx
  __int64 v17; // rcx

  v2 = a1[4];
  v4 = a2[2];
  v6 = a1[3];
  if ( v6 != v2 )
  {
    v7 = (v2 - v6) >> 4;
    if ( v4 < v7 )
    {
      v8 = v7 - 1;
      if ( v4 == v7 - 1 )
      {
        a2[2] = -1;
        a1[4] -= 16LL;
      }
      else
      {
        v9 = *(_OWORD *)(v6 + 16 * v4);
        *(_OWORD *)(v6 + 16 * v4) = *(_OWORD *)(v6 + 16 * v8);
        *(_OWORD *)(a1[3] + 16 * v8) = v9;
        *(_QWORD *)(*(_QWORD *)(a1[3] + 16 * v4 + 8) + 16LL) = v4;
        *(_QWORD *)(*(_QWORD *)(a1[3] + 16 * v8 + 8) + 16LL) = v8;
        a2[2] = -1;
        a1[4] -= 16LL;
        if ( v4 && *(_QWORD *)(a1[3] + 16 * v4) < *(_QWORD *)(a1[3] + 16 * ((v4 - 1) >> 1)) )
        {
          sub_1E5DCD0DDF0(a1, v4);
        }
        else
        {
          v10 = a1[3];
          for ( i = 2 * v4 + 1; i < (a1[4] - v10) >> 4; v10 = a1[3] )
          {
            v12 = i + 1;
            if ( i + 1 == (a1[4] - v10) >> 4 || *(_QWORD *)(v10 + 16 * i) < *(_QWORD *)(v10 + 16 * i + 16) )
              v12 = i;
            v13 = *(_QWORD *)(v10 + 16 * v12);
            v14 = (_QWORD *)(v10 + 16 * v4);
            if ( *v14 != v13 && *(_QWORD *)(v10 + 16 * v4) < v13 )
              break;
            v15 = *(_OWORD *)v14;
            *(_OWORD *)v14 = *(_OWORD *)(v10 + 16 * v12);
            *(_OWORD *)(a1[3] + 16 * v12) = v15;
            *(_QWORD *)(*(_QWORD *)(a1[3] + 16 * v4 + 8) + 16LL) = v4;
            v4 = v12;
            *(_QWORD *)(*(_QWORD *)(a1[3] + 16 * v12 + 8) + 16LL) = v12;
            i = 2 * v12 + 1;
          }
        }
      }
    }
  }
  if ( (_QWORD *)a1[2] == a2 )
    a1[2] = a2[3];
  v16 = a2[4];
  if ( v16 )
    *(_QWORD *)(v16 + 24) = a2[3];
  v17 = a2[3];
  if ( v17 )
    *(_QWORD *)(v17 + 32) = a2[4];
  a2[4] = 0;
  a2[3] = 0;
  return 0;
}

