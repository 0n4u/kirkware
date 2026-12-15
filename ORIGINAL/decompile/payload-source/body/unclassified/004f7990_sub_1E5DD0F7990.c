// RVA 0x4f7990  size 682 B  kind function
// class -
// symbol sub_1E5DD0F7990  category unclassified
// body is Hex-Rays output, unmodified: 004f7990.c
// RVA 0x4F7990  EA 0x1E5DD0F7990  size 682
// name sub_1E5DD0F7990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F7990(unsigned __int64 a1, _QWORD *a2)
{
  int v3; // edi
  unsigned __int64 v4; // r11
  unsigned __int8 *v5; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  char *v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r11
  char v15; // cl
  __int64 v16; // r10
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // r10
  int v22; // ecx
  __int64 v23; // r8

  v3 = 0;
  if ( a2[111] < a1 )
  {
    while ( a2[113] )
    {
      v4 = 0;
      if ( v3 )
      {
        v5 = (unsigned __int8 *)a2[3];
        if ( v5 == (unsigned __int8 *)a2[5] )
          return 2;
        v6 = a2[2];
        a2[1] |= (unsigned __int64)*v5 << v6;
        a2[2] = v6 + 8;
        a2[3] = v5 + 1;
      }
      v7 = a2[2];
      v3 = 0;
      if ( v7 )
        v4 = *((unsigned int *)a2 + 2);
      v8 = (char *)a2 + 4 * (v4 & 0x1F);
      v9 = (unsigned __int8)v8[912];
      if ( v9 <= v7 )
      {
        v10 = *((unsigned __int16 *)v8 + 457);
        if ( v10 >= 0x10 )
        {
          v11 = v10 + v9 - 14;
          v12 = (v4 >> v9) & qword_1E5DD201F50[v10 - 14];
          if ( v7 >= v11 )
          {
            a2[1] >>= v11;
            a2[2] = v7 - v11;
            v13 = 0;
            v14 = a2[130];
            if ( v10 == 16 )
              v13 = a2[110];
            v15 = (v10 != 16) + 2;
            if ( a2[109] == v13 )
            {
              v13 = a2[109];
            }
            else
            {
              a2[112] = 0;
              a2[109] = v13;
            }
            v16 = a2[112];
            v17 = v16;
            if ( v16 )
              v17 = (v16 - 2) << v15;
            v18 = v12 + v17 + 3;
            v19 = v17 - v16 + 3 + v12;
            a2[112] = v18;
            v20 = a2[111];
            v21 = v20 + v19;
            if ( v20 + v19 <= a1 )
            {
              if ( v13 )
              {
                v22 = *((_DWORD *)a2 + v13 + 622);
                do
                {
                  *(_WORD *)(v14 + 2LL * v22) = v20;
                  v22 = *((_DWORD *)a2 + 222);
                  LOWORD(v20) = ++a2[111];
                }
                while ( a2[111] != v21 );
                *((_DWORD *)a2 + a2[109] + 622) = v22;
                v23 = a2[109];
                a2[113] -= v19 << (15 - (unsigned __int8)v23);
                *((_WORD *)a2 + v23 + 1317) += v19;
              }
              else
              {
                a2[111] = v21;
              }
            }
            else
            {
              a2[111] = a1;
              a2[113] = 0xFFFFF;
            }
          }
          else
          {
            v3 = 1;
          }
        }
        else
        {
          a2[1] >>= v9;
          a2[2] = v7 - v9;
          a2[112] = 0;
          if ( v10 )
          {
            *(_WORD *)(a2[130] + 2LL * *((int *)a2 + v10 + 622)) = *((_WORD *)a2 + 444);
            *((_DWORD *)a2 + v10 + 622) = *((_DWORD *)a2 + 222);
            a2[110] = v10;
            a2[113] -= 0x8000uLL >> v10;
            ++*((_WORD *)a2 + v10 + 1317);
          }
          ++a2[111];
        }
      }
      else
      {
        v3 = 1;
      }
      if ( a2[111] >= a1 )
        return 1;
    }
  }
  return 1;
}

