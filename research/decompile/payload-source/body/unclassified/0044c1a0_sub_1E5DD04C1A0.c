// RVA 0x44c1a0  size 505 B  kind function
// class -
// symbol sub_1E5DD04C1A0  category unclassified
// body is Hex-Rays output, unmodified: 0044c1a0.c
// RVA 0x44C1A0  EA 0x1E5DD04C1A0  size 505
// name sub_1E5DD04C1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04C1A0(__int64 a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  int v3; // ebx
  int v6; // r9d
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // r8d
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r10
  int v14; // ebx
  __int64 v15; // rax
  int v16; // ecx
  unsigned __int8 *v17; // rbx
  __int64 v18; // r11
  int v19; // r8d
  __int64 v20; // rcx
  unsigned __int8 *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // cc
  char v25; // r10
  unsigned __int8 *v26; // r9
  int j; // r8d
  unsigned __int8 *i; // rcx
  _DWORD v29[4]; // [rsp+0h] [rbp-28h]

  v3 = *(unsigned __int8 *)(a1 + 16);
  if ( v3 != 3 )
  {
    v6 = *(unsigned __int8 *)(a1 + 17);
    if ( (v3 & 2) != 0 )
    {
      v7 = a3[1];
      v29[0] = v6 - *a3;
      v8 = v6 - v7;
      v9 = a3[2];
      v29[1] = v8;
      v10 = 3;
      v29[2] = v6 - v9;
    }
    else
    {
      v11 = a3[3];
      v10 = 1;
      v29[0] = v6 - v11;
    }
    if ( (v3 & 4) != 0 )
    {
      v12 = v10++;
      v29[v12] = v6 - a3[4];
    }
    v13 = v10;
    v14 = 0;
    if ( v10 )
    {
      v15 = 0;
      do
      {
        v16 = v29[v15];
        if ( v16 <= 0 || v16 >= v6 )
          v29[v15] = 0;
        else
          v14 = 1;
        ++v15;
      }
      while ( v15 < v10 );
      if ( v14 )
      {
        switch ( (_BYTE)v6 )
        {
          case 2:
            for ( i = &a2[*(_QWORD *)(a1 + 8)]; a2 < i; ++a2 )
              *a2 = (*a2 >> 1) & 0x55;
            break;
          case 4:
            v25 = v29[0];
            v26 = &a2[*(_QWORD *)(a1 + 8)];
            for ( j = (15 >> SLOBYTE(v29[0])) | (16 * (15 >> SLOBYTE(v29[0]))); a2 < v26; ++a2 )
              *a2 = j & (*a2 >> v25);
            break;
          case 8:
            v21 = &a2[*(_QWORD *)(a1 + 8)];
            if ( a2 < v21 )
            {
              v22 = 0;
              do
              {
                v23 = v22 + 1;
                *a2++ >>= LOBYTE(v29[v22]);
                v24 = v22 + 1 < v13;
                v22 = 0;
                if ( v24 )
                  v22 = v23;
              }
              while ( a2 < v21 );
            }
            break;
          case 0x10:
            v17 = &a2[*(_QWORD *)(a1 + 8)];
            if ( a2 < v17 )
            {
              v18 = 0;
              do
              {
                v19 = (a2[1] + (*a2 << 8)) >> v29[v18];
                v20 = v18 + 1;
                v18 = 0;
                *a2 = BYTE1(v19);
                a2[1] = v19;
                a2 += 2;
                if ( v20 < v13 )
                  v18 = v20;
              }
              while ( a2 < v17 );
            }
            break;
        }
      }
    }
  }
}

