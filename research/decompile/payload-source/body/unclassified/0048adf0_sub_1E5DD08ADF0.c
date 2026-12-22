// RVA 0x48adf0  size 525 B  kind function
// class -
// symbol sub_1E5DD08ADF0  category unclassified
// body is Hex-Rays output, unmodified: 0048adf0.c
// RVA 0x48ADF0  EA 0x1E5DD08ADF0  size 525
// name sub_1E5DD08ADF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD08ADF0(_QWORD *a1, int a2)
{
  _QWORD *v2; // r11
  __int64 v3; // rbx
  _QWORD *v4; // r9
  _QWORD *v5; // r8
  unsigned __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *n; // rax
  __int64 ii; // rax
  __int64 v12; // rax
  _QWORD *i; // rax
  __int64 j; // rax
  __int64 v15; // rax
  _QWORD *k; // rax
  __int64 m; // rax

  v2 = a1;
  if ( (unsigned int)a2 <= 3 )
  {
    v3 = a1[32];
    v4 = nullptr;
    v5 = (_QWORD *)a1[33];
    v6 = a1[35];
    if ( a2 != 1 )
    {
      v7 = a1[36];
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
            v4 = (_QWORD *)v5[8];
        }
        else
        {
          v4 = (_QWORD *)sub_1E5DD08A6D0(a1[34]);
        }
      }
      else
      {
        v4 = (_QWORD *)a1[34];
      }
    }
    while ( 1 )
    {
      if ( v5 )
      {
        if ( v4 && v6 < v4[7] )
        {
          ++v6;
        }
        else
        {
          v6 = 0;
          if ( !v4 )
            goto LABEL_44;
          v12 = v4[4];
          if ( v12 )
          {
            v4 = (_QWORD *)v4[4];
            for ( i = *(_QWORD **)(v12 + 24); i; i = (_QWORD *)i[3] )
              v4 = i;
          }
          else
          {
            for ( j = v4[2]; j; j = *(_QWORD *)(j + 16) )
            {
              if ( *(_QWORD **)(j + 32) != v4 )
                break;
              v4 = (_QWORD *)j;
            }
            v4 = (_QWORD *)v4[2];
          }
          if ( !v4 )
          {
LABEL_44:
            while ( 1 )
            {
              v15 = v5[4];
              if ( v15 )
              {
                v5 = (_QWORD *)v5[4];
                for ( k = *(_QWORD **)(v15 + 24); k; k = (_QWORD *)k[3] )
                  v5 = k;
              }
              else
              {
                for ( m = v5[2]; m; m = *(_QWORD *)(m + 16) )
                {
                  if ( *(_QWORD **)(m + 32) != v5 )
                    break;
                  v5 = (_QWORD *)m;
                }
                v5 = (_QWORD *)v5[2];
              }
              if ( !v5 )
                return 1;
              if ( a2 < 2 || v5[8] )
                goto LABEL_47;
            }
          }
        }
      }
      else
      {
        v5 = *(_QWORD **)(v3 + 8);
        if ( a2 >= 2 && !v5[8] )
        {
          do
          {
            v9 = v5[4];
            if ( v9 )
            {
              v5 = (_QWORD *)v5[4];
              for ( n = *(_QWORD **)(v9 + 24); n; n = (_QWORD *)n[3] )
                v5 = n;
            }
            else
            {
              for ( ii = v5[2]; ii; ii = *(_QWORD *)(ii + 16) )
              {
                if ( *(_QWORD **)(ii + 32) != v5 )
                  break;
                v5 = (_QWORD *)ii;
              }
              v5 = (_QWORD *)v5[2];
            }
            if ( !v5 )
              return 1;
          }
          while ( !v5[8] );
        }
        v6 = 0;
LABEL_47:
        v4 = (_QWORD *)v5[8];
      }
      if ( a2 == 3 && (v6 ? v4[2 * v6 + 6] == v4[2 * v6 + 8] : *v4 == v4[8]) )
        continue;
      v2[33] = v5;
      v2[34] = v4;
      v2[35] = v6;
      sub_1E5DD08A770(v2);
      return 0;
    }
  }
  return 1;
}

