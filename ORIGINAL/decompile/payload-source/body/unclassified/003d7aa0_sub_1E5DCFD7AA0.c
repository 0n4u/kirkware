// RVA 0x3d7aa0  size 155 B  kind function
// class -
// symbol sub_1E5DCFD7AA0  category unclassified
// body is Hex-Rays output, unmodified: 003d7aa0.c
// RVA 0x3D7AA0  EA 0x1E5DCFD7AA0  size 155
// name sub_1E5DCFD7AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFD7AA0(int *a1, __int64 a2, int a3, int a4)
{
  int v5; // ecx
  int v6; // edx
  int v7; // r10d
  int v8; // edx
  int v9; // r10d
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  char *v15; // rcx
  char v16; // dl
  int v17; // eax

  v5 = *a1;
  v6 = -a1[1];
  v7 = v6 & (a1[1] + a3 - 1);
  v8 = (a4 & v6) >> v5;
  v9 = v7 >> v5;
  if ( v8 >= 0 )
  {
    v10 = a1[41];
    if ( v9 <= v10 )
    {
      v11 = 0;
      if ( v9 >= 0 )
        v11 = v9;
      if ( v8 <= v10 )
        v10 = v8;
      v12 = 255 >> (v11 & 7);
      v13 = -128 >> (v10 & 7);
      v14 = (v10 >> 3) - (v11 >> 3);
      v15 = (char *)(*((_QWORD *)a1 + 23) + (v11 >> 3));
      v16 = *v15;
      if ( v14 <= 0 )
      {
        *v15 = v16 | v13 & v12;
      }
      else
      {
        v17 = v14 - 1;
        for ( *v15 = v16 | v12; v17 > 0; *v15 = -1 )
        {
          ++v15;
          --v17;
        }
        v15[1] |= v13;
      }
    }
  }
}

