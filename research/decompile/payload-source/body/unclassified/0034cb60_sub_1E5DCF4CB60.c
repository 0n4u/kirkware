// RVA 0x34cb60  size 438 B  kind function
// class -
// symbol sub_1E5DCF4CB60  category unclassified
// body is Hex-Rays output, unmodified: 0034cb60.c
// RVA 0x34CB60  EA 0x1E5DCF4CB60  size 438
// name sub_1E5DCF4CB60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4CB60(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  unsigned int v4; // r12d
  __int64 v5; // rbx
  unsigned int v6; // r15d
  int v8; // edx
  __int64 v9; // r13
  _BYTE *v10; // rdi
  _BYTE *v11; // rax
  char v12; // si
  char v13; // bp
  _BYTE *v14; // r8
  int v15; // edi
  unsigned int v16; // r10d
  _BYTE *v17; // rdx
  _BYTE *v18; // rax
  _BYTE *v19; // rdx
  char v20; // cl
  int v21; // ecx
  _BYTE *v23; // [rsp+30h] [rbp+8h]

  v2 = *(unsigned int *)(a1 + 148);
  v4 = 0;
  v5 = *(int *)(a1 + 160);
  v6 = *(_DWORD *)(a1 + 184);
  v8 = *(_DWORD *)(a1 + 68);
  v9 = *(_QWORD *)(a1 + 96);
  v10 = (_BYTE *)(v2 + *(_QWORD *)(a1 + 80));
  v23 = v10;
  v11 = v10;
  v12 = v10[v5 - 1];
  v13 = v10[v5];
  if ( (unsigned int)v2 > v8 - 262 )
    v4 = *(_DWORD *)(a1 + 148) - v8 + 262;
  v14 = v10 + 258;
  v15 = *(_DWORD *)(a1 + 164) >> 2;
  if ( (unsigned int)v5 < *(_DWORD *)(a1 + 180) )
    v15 = *(_DWORD *)(a1 + 164);
  v16 = *(_DWORD *)(a1 + 156);
  if ( v6 > v16 )
    v6 = *(_DWORD *)(a1 + 156);
  do
  {
    v17 = (_BYTE *)(a2 + *(_QWORD *)(a1 + 80));
    if ( v17[(int)v5] == v13 && v17[(int)v5 - 1] == v12 && *v17 == *v11 && v17[1] == v11[1] )
    {
      v18 = v11 + 2;
      v19 = v17 + 2;
      do
      {
        if ( *++v18 != v19[1] )
          break;
        if ( *++v18 != v19[2] )
          break;
        if ( *++v18 != v19[3] )
          break;
        if ( *++v18 != v19[4] )
          break;
        if ( *++v18 != v19[5] )
          break;
        if ( *++v18 != v19[6] )
          break;
        if ( *++v18 != v19[7] )
          break;
        v20 = v19[8];
        v19 += 8;
        if ( *++v18 != v20 )
          break;
      }
      while ( v18 < v14 );
      v21 = (_DWORD)v18 - (_DWORD)v14 + 258;
      v11 = v23;
      if ( v21 > (int)v5 )
      {
        *(_DWORD *)(a1 + 152) = a2;
        LODWORD(v5) = v21;
        if ( v21 >= (int)v6 )
          break;
        v12 = v14[v21 - 259];
        v13 = v14[v21 - 258];
      }
    }
    a2 = *(unsigned __int16 *)(v9 + 2LL * (a2 & *(_DWORD *)(a1 + 76)));
    if ( a2 <= v4 )
      break;
    --v15;
  }
  while ( v15 );
  if ( (unsigned int)v5 <= v16 )
    return (unsigned int)v5;
  return v16;
}

