// RVA 0x382640  size 555 B  kind function
// class -
// symbol sub_1E5DCF82640  category unclassified
// body is Hex-Rays output, unmodified: 00382640.c
// RVA 0x382640  EA 0x1E5DCF82640  size 555
// name sub_1E5DCF82640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF82640(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned __int16 *v3; // rsi
  __int64 v5; // r8
  unsigned __int16 *v6; // r9
  char *v7; // r14
  int v8; // r13d
  __int16 *v9; // r15
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // rdx
  __int16 *v17; // rdx
  __int64 v18; // rdx
  __int16 *v19; // r9
  int v20; // eax
  int v21; // edx
  __int16 *v22; // rbp
  int v23; // ebx
  unsigned __int16 *v24; // [rsp+50h] [rbp+8h]

  result = *(int *)(a1 + 28);
  v3 = *(unsigned __int16 **)(a1 + 32);
  v5 = 2200LL * a2;
  v6 = &v3[24 * result];
  v24 = v6;
  v7 = *(char **)(v5 + a1 + 80);
  if ( v7 )
  {
    result = *(unsigned int *)(v5 + a1 + 72);
    v8 = 4;
    v9 = (__int16 *)&v7[72 * result];
    if ( a2 )
      v8 = 8;
    if ( v7 < (char *)v9 && v3 < v6 )
    {
      do
      {
        result = *v3;
        if ( ((unsigned int)result & v8) == 0 && (result & 0x10) == 0 )
        {
          v10 = 4;
          if ( a2 != 1 )
            v10 = 2;
          v11 = *(_DWORD *)&v3[v10];
          v12 = 7;
          if ( a2 != 1 )
            v12 = 6;
          v13 = (__int16)v3[v12];
          if ( *(__int16 *)v7 - v13 < 0 )
          {
            if ( v13 - *(v9 - 36) < 0 )
            {
              v14 = 0;
              v15 = ((char *)v9 - v7) / 72;
              if ( v15 > 8 )
              {
                while ( 1 )
                {
                  v18 = (v15 + v14) >> 1;
                  v19 = (__int16 *)&v7[72 * v18];
                  v20 = *v19;
                  if ( v13 >= v20 )
                  {
                    if ( v13 <= v20 )
                    {
                      result = *((unsigned int *)v19 + 2);
                      goto LABEL_32;
                    }
                    v14 = v18 + 1;
                  }
                  else
                  {
                    v15 = (v15 + v14) >> 1;
                  }
                  if ( v14 >= v15 )
                    goto LABEL_28;
                }
              }
              if ( v15 > 0 )
              {
                v16 = v7;
                do
                {
                  if ( *(__int16 *)v16 >= v13 )
                    break;
                  ++v14;
                  v16 += 72;
                }
                while ( v14 < v15 );
              }
              v17 = (__int16 *)&v7[72 * v14];
              if ( *v17 == v13 )
              {
                result = *((unsigned int *)v17 + 2);
              }
              else
              {
LABEL_28:
                v21 = *(_DWORD *)&v7[72 * v14 - 56];
                v22 = (__int16 *)&v7[72 * v14];
                if ( !v21 )
                {
                  v21 = sub_1E5DCF753E0(*((_DWORD *)v22 + 2) - *((_DWORD *)v22 - 16), *v22 - *(v22 - 36));
                  *((_DWORD *)v22 - 14) = v21;
                }
                v23 = *((_DWORD *)v22 - 16);
                result = v23 + (unsigned int)sub_1E5DCF77760(v13 - *(v22 - 36), v21);
LABEL_32:
                v6 = v24;
              }
            }
            else
            {
              result = (unsigned int)(v11 + *((_DWORD *)v9 - 16) - *((_DWORD *)v9 - 17));
            }
          }
          else
          {
            result = (unsigned int)(v11 + *((_DWORD *)v7 + 2) - *((_DWORD *)v7 + 1));
          }
          if ( a2 )
            *((_DWORD *)v3 + 5) = result;
          else
            *((_DWORD *)v3 + 4) = result;
          *v3 |= v8;
        }
        v3 += 24;
      }
      while ( v3 < v6 );
    }
  }
  return result;
}

