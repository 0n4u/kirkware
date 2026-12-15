// RVA 0x1fdd80  size 508 B  kind function
// class -
// symbol sub_1E5DCDFDD80  category unclassified
// body is Hex-Rays output, unmodified: 001fdd80.c
// RVA 0x1FDD80  EA 0x1E5DCDFDD80  size 508
// name sub_1E5DCDFDD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFDD80(__int64 a1, char *a2, float a3, __int128 *a4, __int64 a5)
{
  __int64 v6; // rcx
  __int64 v9; // rsi
  unsigned __int8 *v10; // rdi
  __int64 v11; // r8
  char v12; // r11
  unsigned __int8 *v13; // r10
  char *v14; // rbx
  int v15; // edx
  int v16; // eax
  int v17; // r9d
  int v18; // ecx
  BOOL v19; // eax
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // r9d
  __int64 v24; // rcx
  __int16 v25; // cx

  v6 = -1;
  do
    ++v6;
  while ( a2[v6] );
  v9 = 4 * (((int)v6 + 4) / 5);
  v10 = (unsigned __int8 *)sub_1E5DD0CB000(v9);
  if ( qword_1E5DD3EA8C8 )
    sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v11, v9);
  v12 = *a2;
  if ( *a2 )
  {
    v13 = v10 + 2;
    v14 = a2 + 2;
    do
    {
      v15 = v14[1];
      v16 = v14[2];
      v13 += 4;
      v11 = (unsigned int)*v14;
      v17 = *(v14 - 1);
      v14 += 5;
      v18 = v17
          + 85
          * (v11
           + 85 * (v15 + 85 * (v16 - (((char)v16 >= 92) + 35)) - (((char)v15 >= 92) + 35))
           - (((char)v11 >= 92)
            + 35))
          - (((char)v17 >= 92)
           + 35);
      v19 = v12 >= 92;
      *((_WORD *)v13 - 3) = v12 + 85 * v18 - (v19 + 35);
      *(v13 - 4) = (unsigned int)(v12 + 85 * v18 - (v19 + 35)) >> 16;
      *(v13 - 3) = (unsigned int)(v12 + 85 * v18 - (v19 + 35)) >> 24;
      v12 = *(v14 - 2);
    }
    while ( v12 );
  }
  v20 = sub_1E5DCDFDAF0(a1, v10, v11, a3, a4, a5);
  if ( v10 )
  {
    v21 = qword_1E5DD3EA8C8;
    if ( qword_1E5DD3EA8C8 )
    {
      v22 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
      v23 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
      v24 = qword_1E5DD3EA8C8 + 24692 + 8 * v22;
      if ( *(_DWORD *)v24 != v23 )
      {
        v25 = ((int)v22 + 1) % 6;
        *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v25;
        v24 = v21 + 24692 + 8LL * v25;
        *(_DWORD *)v24 = v23;
        *(_DWORD *)(v24 + 4) = 0;
      }
      ++*(_WORD *)(v24 + 6);
      ++*(_DWORD *)(v21 + 24684);
    }
  }
  sub_1E5DD0C58E0(v10);
  return v20;
}

