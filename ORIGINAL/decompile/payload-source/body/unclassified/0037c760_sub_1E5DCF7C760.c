// RVA 0x37c760  size 228 B  kind function
// class -
// symbol sub_1E5DCF7C760  category unclassified
// body is Hex-Rays output, unmodified: 0037c760.c
// RVA 0x37C760  EA 0x1E5DCF7C760  size 228
// name sub_1E5DCF7C760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF7C760(_DWORD *a1, __int64 a2, int a3)
{
  int *v4; // r9
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax

  v4 = (int *)(*(_QWORD *)a2 + 344LL);
  if ( a3 == 3 )
  {
    v5 = *v4;
    v6 = v4[4];
    if ( *v4 <= v4[2] )
      v5 = v4[2];
    if ( v5 > v6 )
      v6 = v5;
    *a1 -= v6;
    v7 = *v4;
    v8 = v4[4];
    if ( *v4 >= v4[2] )
      v7 = v4[2];
    if ( v7 < v8 )
      v8 = v7;
    a1[2] -= v8;
    v9 = v4[1];
    v10 = v4[5];
    if ( v9 <= v4[3] )
      v9 = v4[3];
    if ( v9 > v10 )
      v10 = v9;
    a1[1] -= v10;
    v11 = v4[1];
    v12 = v4[5];
    if ( v11 >= v4[3] )
      v11 = v4[3];
    if ( v11 < v12 )
      v12 = v11;
    a1[3] -= v12;
  }
  else if ( a3 == 4 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)a2 + 348LL);
    v14 = *(_DWORD *)(*(_QWORD *)a2 + 364LL);
    if ( v13 <= *(_DWORD *)(*(_QWORD *)a2 + 356LL) )
      v13 = *(_DWORD *)(*(_QWORD *)a2 + 356LL);
    if ( v13 > v14 )
      v14 = v13;
    *a1 -= v14;
    v15 = v4[1];
    v16 = v4[5];
    if ( v15 >= v4[3] )
      v15 = v4[3];
    if ( v15 < v16 )
      v16 = v15;
    a1[2] -= v16;
    v17 = *v4;
    v18 = v4[4];
    if ( *v4 >= v4[2] )
      v17 = v4[2];
    if ( v17 < v18 )
      v18 = v17;
    a1[1] += v18;
    v19 = *v4;
    v20 = v4[4];
    if ( *v4 <= v4[2] )
      v19 = v4[2];
    if ( v19 > v20 )
      v20 = v19;
    a1[3] += v20;
  }
}

