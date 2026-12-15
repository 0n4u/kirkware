// RVA 0x4f85a0  size 729 B  kind function
// class -
// symbol sub_1E5DD0F85A0  category unclassified
// body is Hex-Rays output, unmodified: 004f85a0.c
// RVA 0x4F85A0  EA 0x1E5DD0F85A0  size 729
// name sub_1E5DD0F85A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F85A0(_DWORD *a1, char a2, _WORD *a3, int a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // r14d
  _WORD *v7; // r10
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  int v13; // r11d
  __int64 v14; // rbp
  __int16 *v15; // rax
  __int64 v16; // r9
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 v19; // ax
  int v21; // [rsp+48h] [rbp+10h]

  v4 = 1;
  v6 = 1 << a2;
  v7 = a3;
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v11 = a3[3];
            v12 = a3[2];
            if ( v11 < v12 )
            {
              a3[3] = v12;
              a3[2] = v11;
            }
            HIWORD(v21) = *a3;
            LOBYTE(v21) = 1;
            *a1 = v21;
            HIWORD(v21) = a3[1];
            LOBYTE(v21) = 2;
            a1[1] = v21;
            HIWORD(v21) = *a3;
            LOBYTE(v21) = 1;
            a1[2] = v21;
            HIWORD(v21) = a3[2];
            LOBYTE(v21) = 3;
            a1[3] = v21;
            HIWORD(v21) = *a3;
            LOBYTE(v21) = 1;
            a1[4] = v21;
            HIWORD(v21) = a3[1];
            LOBYTE(v21) = 2;
            a1[5] = v21;
            HIWORD(v21) = *a3;
            LOBYTE(v21) = 1;
            v4 = 8;
            a1[6] = v21;
            HIWORD(v21) = a3[3];
            LOBYTE(v21) = 3;
            a1[7] = v21;
          }
        }
        else
        {
          v13 = 1;
          v14 = 3;
          v4 = 4;
          do
          {
            if ( v13 < 4 )
            {
              v15 = a3 + 1;
              v16 = (unsigned int)(4 - v13);
              do
              {
                v17 = *v15;
                if ( (unsigned __int16)*v15 < *a3 )
                {
                  *v15 = *a3;
                  *a3 = v17;
                }
                ++v15;
                --v16;
              }
              while ( v16 );
            }
            ++a3;
            ++v13;
            --v14;
          }
          while ( v14 );
          HIWORD(v21) = *v7;
          LOBYTE(v21) = 2;
          *a1 = v21;
          HIWORD(v21) = v7[1];
          LOBYTE(v21) = 2;
          a1[2] = v21;
          HIWORD(v21) = v7[2];
          LOBYTE(v21) = 2;
          a1[1] = v21;
          HIWORD(v21) = v7[3];
          LOBYTE(v21) = 2;
          a1[3] = v21;
        }
      }
      else
      {
        HIWORD(v21) = *a3;
        LOBYTE(v21) = 1;
        *a1 = v21;
        HIWORD(v21) = *a3;
        LOBYTE(v21) = 1;
        a1[2] = v21;
        LOBYTE(v21) = 2;
        if ( a3[2] <= a3[1] )
        {
          HIWORD(v21) = a3[2];
          a1[1] = v21;
          v18 = a3[1];
        }
        else
        {
          HIWORD(v21) = a3[1];
          a1[1] = v21;
          v18 = a3[2];
        }
        LOBYTE(v21) = 2;
        v4 = 4;
        HIWORD(v21) = v18;
        a1[3] = v21;
      }
    }
    else
    {
      LOBYTE(v21) = 1;
      if ( a3[1] <= *a3 )
      {
        HIWORD(v21) = a3[1];
        *a1 = v21;
        v19 = *a3;
      }
      else
      {
        HIWORD(v21) = *a3;
        *a1 = v21;
        v19 = a3[1];
      }
      LOBYTE(v21) = 1;
      v4 = 2;
      HIWORD(v21) = v19;
      a1[1] = v21;
    }
  }
  else
  {
    HIWORD(v21) = *a3;
    LOBYTE(v21) = 0;
    *a1 = v21;
  }
  for ( ; v4 != v6; v4 *= 2 )
    memmove(&a1[v4], a1, 4LL * v4);
  return v6;
}

