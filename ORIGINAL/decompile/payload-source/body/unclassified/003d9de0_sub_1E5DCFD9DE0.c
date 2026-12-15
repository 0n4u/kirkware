// RVA 0x3d9de0  size 470 B  kind function
// class -
// symbol sub_1E5DCFD9DE0  category unclassified
// body is Hex-Rays output, unmodified: 003d9de0.c
// RVA 0x3D9DE0  EA 0x1E5DCFD9DE0  size 470
// name sub_1E5DCFD9DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD9DE0(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r13
  _BYTE *v4; // r15
  __int64 v5; // rax
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r12
  __int64 v9; // rcx
  _BYTE *v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rbx
  int v13; // r8d
  char v14; // al
  char v15; // cl
  int v16; // r8d
  int v17; // eax
  int v18; // eax
  char v19; // cl
  char v20; // al
  _BYTE *v22; // [rsp+70h] [rbp+8h]
  __int64 v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  if ( !a1 || !a2 )
    return 6;
  v3 = (int)a2[1];
  v4 = *((_BYTE **)a2 + 2);
  v22 = v4;
  if ( (_DWORD)v3 != *(_DWORD *)(a1 + 8) )
    return 6;
  v5 = *a2;
  if ( (_DWORD)v5 != *(_DWORD *)(a1 + 12) )
    return 6;
  v6 = *(_DWORD *)(a1 + 96) << 16;
  if ( (int)v5 > 0 )
  {
    v7 = (int)a2[1];
    v8 = 0;
    v9 = 16 * v3;
    v23 = 0;
    v24 = v5;
    do
    {
      if ( (int)v3 > 0 )
      {
        v10 = v4;
        v11 = (unsigned int)v3;
        v12 = v8;
        do
        {
          v13 = *(_DWORD *)(*(_QWORD *)a1 + v12);
          if ( v13 < 0 || v13 > v6 )
            v13 = v6;
          v14 = 1;
          if ( *(_BYTE *)(*(_QWORD *)a1 + v12 + 12) < 0x7Fu )
            v14 = -1;
          v15 = -v14;
          if ( !*(_BYTE *)(a1 + 100) )
            v15 = v14;
          v16 = sub_1E5DCF753E0(v13 * v15, v6);
          v17 = -v16;
          if ( v16 > 0 )
            v17 = v16;
          v18 = v17 >> 9;
          if ( v16 <= 0 )
          {
            if ( v16 < 0 && v18 > 128 )
              LOBYTE(v18) = 0x80;
          }
          else if ( v18 > 127 )
          {
            LOBYTE(v18) = 127;
          }
          v19 = 0x80 - v18;
          v20 = v18 + 0x80;
          if ( v16 >= 0 )
            v19 = v20;
          v12 += 16;
          *v10++ = v19;
          --v11;
        }
        while ( v11 );
        v4 = v22;
        v7 = v3;
        v8 = v23;
        v5 = v24;
        v9 = 16 * v3;
      }
      v4 += v7;
      v8 += v9;
      --v5;
      v22 = v4;
      v24 = v5;
      v23 = v8;
    }
    while ( v5 );
  }
  return 0;
}

