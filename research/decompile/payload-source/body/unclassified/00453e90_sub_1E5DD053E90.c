// RVA 0x453e90  size 160 B  kind function
// class -
// symbol sub_1E5DD053E90  category unclassified
// body is Hex-Rays output, unmodified: 00453e90.c
// RVA 0x453E90  EA 0x1E5DD053E90  size 160
// name sub_1E5DD053E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD053E90(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rdi
  int v4; // esi
  unsigned __int8 v5; // r9
  unsigned __int8 *v6; // rbp
  unsigned __int8 *i; // rdx
  int v8; // ebx
  int v9; // r10d
  int v10; // ecx
  char v11; // r11
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // r8d
  int v16; // eax
  int v17; // ecx
  bool v18; // cc
  int v19; // eax
  char v20; // r9

  v3 = a3 + 1;
  v4 = *a3;
  v5 = v4 + *a2;
  v6 = &a2[*(_QWORD *)(a1 + 8)];
  *a2 = v5;
  for ( i = a2 + 1; i < v6; ++i )
  {
    v8 = *v3++;
    v9 = v5;
    v10 = v8 - v4;
    v11 = v4;
    v12 = v8 - v4;
    v13 = v9 - v4;
    v4 = v8;
    v14 = -v12;
    if ( v14 < 0 )
      v14 = v10;
    v15 = -v13;
    if ( v13 > 0 )
      v15 = v13;
    v16 = v10 + v13;
    v17 = -v16;
    if ( v16 > 0 )
      v17 = v16;
    v18 = v15 < v14;
    v19 = v14;
    v20 = v11;
    if ( v18 )
      v19 = v15;
    else
      LOBYTE(v8) = v9;
    if ( v17 >= v19 )
      v20 = v8;
    v5 = *i + v20;
    *i = v5;
  }
}

