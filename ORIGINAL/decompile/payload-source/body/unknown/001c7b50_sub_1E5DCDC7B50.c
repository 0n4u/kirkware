// RVA 0x1c7b50  size 607 B  kind function
// class -
// symbol sub_1E5DCDC7B50  category unknown
// body is Hex-Rays output, unmodified: 001c7b50.c
// RVA 0x1C7B50  EA 0x1E5DCDC7B50  size 607
// name sub_1E5DCDC7B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC7B50(int a1)
{
  __int64 v1; // rdx
  int v2; // r10d
  int v3; // r8d
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r9
  unsigned int v31; // eax

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19072);
  if ( v3 < a1 )
    v2 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19072);
  if ( v2 >= 4 )
  {
    v4 = ((unsigned int)(v2 - 4) >> 2) + 1;
    v2 -= 4 * v4;
    do
    {
      v5 = v3;
      v6 = *(_QWORD *)(v1 + 19080);
      v7 = 3 * v5;
      v8 = 3LL * *(int *)(v6 + 12 * v5 - 12);
      v9 = dword_1E5DD256270[v8 + 2];
      if ( dword_1E5DD256270[v8] == 8 )
      {
        v10 = dword_1E5DD256270[v8 + 1];
        if ( v10 == 1 )
        {
          *(_DWORD *)(v9 + v1 + 14576) = *(_DWORD *)(v6 + 4 * v7 - 8);
        }
        else if ( v10 == 2 )
        {
          *(_DWORD *)(v9 + v1 + 14576) = *(_DWORD *)(v6 + 4 * v7 - 8);
          *(_DWORD *)(v9 + v1 + 14580) = *(_DWORD *)(v6 + 4 * v7 - 4);
        }
      }
      v11 = *(int *)(v1 + 19072);
      *(_DWORD *)(v1 + 19072) = v11 - 1;
      v12 = 3 * v11;
      v13 = *(_QWORD *)(v1 + 19080);
      v14 = dword_1E5DD256270[3 * *(int *)(v13 + 4 * v12 - 24) + 2];
      if ( dword_1E5DD256270[3 * *(int *)(v13 + 4 * v12 - 24)] == 8 )
      {
        v15 = dword_1E5DD256270[3 * *(int *)(v13 + 4 * v12 - 24) + 1];
        if ( v15 == 1 )
        {
          *(_DWORD *)(v14 + v1 + 14576) = *(_DWORD *)(v13 + 4 * v12 - 20);
        }
        else if ( v15 == 2 )
        {
          *(_DWORD *)(v14 + v1 + 14576) = *(_DWORD *)(v13 + 4 * v12 - 20);
          *(_DWORD *)(v14 + v1 + 14580) = *(_DWORD *)(v13 + 4 * v12 - 16);
        }
      }
      v16 = *(int *)(v1 + 19072);
      *(_DWORD *)(v1 + 19072) = v16 - 1;
      v17 = 3 * v16;
      v18 = *(_QWORD *)(v1 + 19080);
      v19 = dword_1E5DD256270[3 * *(int *)(v18 + 4 * v17 - 24) + 2];
      if ( dword_1E5DD256270[3 * *(int *)(v18 + 4 * v17 - 24)] == 8 )
      {
        v20 = dword_1E5DD256270[3 * *(int *)(v18 + 4 * v17 - 24) + 1];
        if ( v20 == 1 )
        {
          *(_DWORD *)(v19 + v1 + 14576) = *(_DWORD *)(v18 + 4 * v17 - 20);
        }
        else if ( v20 == 2 )
        {
          *(_DWORD *)(v19 + v1 + 14576) = *(_DWORD *)(v18 + 4 * v17 - 20);
          *(_DWORD *)(v19 + v1 + 14580) = *(_DWORD *)(v18 + 4 * v17 - 16);
        }
      }
      v21 = *(int *)(v1 + 19072);
      *(_DWORD *)(v1 + 19072) = v21 - 1;
      v22 = 3 * v21;
      v23 = *(_QWORD *)(v1 + 19080);
      v24 = dword_1E5DD256270[3 * *(int *)(v23 + 4 * v22 - 24) + 2];
      if ( dword_1E5DD256270[3 * *(int *)(v23 + 4 * v22 - 24)] == 8 )
      {
        v25 = dword_1E5DD256270[3 * *(int *)(v23 + 4 * v22 - 24) + 1];
        if ( v25 == 1 )
        {
          *(_DWORD *)(v24 + v1 + 14576) = *(_DWORD *)(v23 + 4 * v22 - 20);
        }
        else if ( v25 == 2 )
        {
          *(_DWORD *)(v24 + v1 + 14576) = *(_DWORD *)(v23 + 4 * v22 - 20);
          *(_DWORD *)(v24 + v1 + 14580) = *(_DWORD *)(v23 + 4 * v22 - 16);
        }
      }
      v3 = *(_DWORD *)(v1 + 19072) - 1;
      *(_DWORD *)(v1 + 19072) = v3;
      --v4;
    }
    while ( v4 );
  }
  for ( ; v2 > 0; v3 = *(_DWORD *)(v1 + 19072) )
  {
    v26 = v3;
    v27 = *(_QWORD *)(v1 + 19080);
    v28 = 3 * v26;
    v29 = 3LL * *(int *)(v27 + 12 * v26 - 12);
    v30 = dword_1E5DD256270[v29 + 2];
    if ( dword_1E5DD256270[v29] == 8 )
    {
      v31 = dword_1E5DD256270[v29 + 1];
      if ( v31 == 1 )
      {
        *(_DWORD *)(v30 + v1 + 14576) = *(_DWORD *)(v27 + 4 * v28 - 8);
      }
      else if ( v31 == 2 )
      {
        *(_DWORD *)(v30 + v1 + 14576) = *(_DWORD *)(v27 + 4 * v28 - 8);
        *(_DWORD *)(v30 + v1 + 14580) = *(_DWORD *)(v27 + 4 * v28 - 4);
      }
    }
    --*(_DWORD *)(v1 + 19072);
    --v2;
  }
}

