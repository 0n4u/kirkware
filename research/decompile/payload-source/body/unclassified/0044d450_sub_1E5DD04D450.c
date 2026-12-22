// RVA 0x44d450  size 245 B  kind function
// class -
// symbol sub_1E5DD04D450  category unclassified
// body is Hex-Rays output, unmodified: 0044d450.c
// RVA 0x44D450  EA 0x1E5DD04D450  size 245
// name sub_1E5DD04D450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04D450(unsigned int *a1, char *a2)
{
  char v2; // r8
  char v3; // r9
  unsigned int v4; // eax
  __int64 v5; // r8
  char v6; // cl
  __int64 v7; // r8
  char v8; // cl
  char *v9; // rdx
  __int64 v10; // r8
  char v11; // cl
  char v12; // al
  char v13; // cl
  char *v14; // rdx
  __int64 v15; // r8
  char v16; // cl
  char v17; // al
  char v18; // cl

  v2 = *((_BYTE *)a1 + 16);
  if ( (v2 & 2) != 0 )
  {
    v3 = *((_BYTE *)a1 + 17);
    v4 = *a1;
    if ( v3 == 8 )
    {
      if ( v2 == 2 )
      {
        if ( v4 )
        {
          v5 = v4;
          do
          {
            v6 = *a2;
            *a2 = a2[2];
            a2[2] = v6;
            a2 += 3;
            --v5;
          }
          while ( v5 );
        }
      }
      else if ( v2 == 6 && v4 )
      {
        v7 = *a1;
        do
        {
          v8 = *a2;
          *a2 = a2[2];
          a2[2] = v8;
          a2 += 4;
          --v7;
        }
        while ( v7 );
      }
    }
    else if ( v3 == 16 )
    {
      if ( v2 == 2 )
      {
        if ( v4 )
        {
          v9 = a2 + 1;
          v10 = *a1;
          do
          {
            v11 = *(v9 - 1);
            *(v9 - 1) = v9[3];
            v12 = v9[4];
            v9[3] = v11;
            v13 = *v9;
            *v9 = v12;
            v9[4] = v13;
            v9 += 6;
            --v10;
          }
          while ( v10 );
        }
      }
      else if ( v2 == 6 && v4 )
      {
        v14 = a2 + 1;
        v15 = *a1;
        do
        {
          v16 = *(v14 - 1);
          *(v14 - 1) = v14[3];
          v17 = v14[4];
          v14[3] = v16;
          v18 = *v14;
          *v14 = v17;
          v14[4] = v18;
          v14 += 8;
          --v15;
        }
        while ( v15 );
      }
    }
  }
}

