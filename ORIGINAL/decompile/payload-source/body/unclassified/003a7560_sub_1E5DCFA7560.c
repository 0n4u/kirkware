// RVA 0x3a7560  size 528 B  kind function
// class -
// symbol sub_1E5DCFA7560  category unclassified
// body is Hex-Rays output, unmodified: 003a7560.c
// RVA 0x3A7560  EA 0x1E5DCFA7560  size 528
// name sub_1E5DCFA7560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA7560(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5)
{
  __int64 *v5; // rbp
  __int64 v6; // rsi
  int v7; // r14d
  __int64 result; // rax
  char *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // r13
  unsigned int v13; // ebx
  unsigned int v14; // r15d
  __int64 v15; // rax
  __int64 i; // r12
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned int v19; // r8d
  int *v20; // rdi
  __int64 v21; // rdx
  _DWORD *v22; // rax
  int *v23; // rsi
  __int64 v24; // rbp
  int v25; // ebx
  int v26; // eax
  int v27; // ecx
  unsigned int v28; // ebx
  unsigned int v29; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  int v32; // [rsp+98h] [rbp+10h]

  v32 = a2;
  v5 = (__int64 *)a2;
  v6 = a1;
  v7 = a3;
  result = sub_1E5DCF7AAD0(a2, (unsigned int)(a3 + a4));
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF79E20(v5, a5);
    if ( !(_DWORD)result )
    {
      v9 = (char *)v5[7];
      v10 = (unsigned __int64)&v9[a5];
      if ( a5 && *v9 < 0 )
      {
        v11 = *(_DWORD *)(v6 + 24);
        v12 = *(_QWORD *)(v6 + 40);
        v13 = sub_1E5DCFA72B0(v6, v9, v10);
        sub_1E5DCF79F60(v5);
        if ( v13 )
        {
          return v13;
        }
        else
        {
          v29 = *(_DWORD *)(v6 + 24) - v11;
          v14 = 0;
          if ( v29 )
          {
            v15 = v11;
            v30 = v11;
            for ( i = 0; ; ++i )
            {
              v17 = *(unsigned __int16 *)(v12 + 26);
              v18 = 24 * (i + v15);
              result = sub_1E5DCFA7560(
                         v6,
                         (_DWORD)v5,
                         v7,
                         *(_DWORD *)(*(_QWORD *)(v6 + 32) + v18 + 16),
                         *(_DWORD *)(*(_QWORD *)(v6 + 32) + v18 + 20));
              v19 = result;
              if ( (_DWORD)result )
                break;
              v20 = (int *)(*(_QWORD *)(v6 + 32) + v18);
              v21 = *(unsigned __int16 *)(v12 + 26) - (unsigned int)v17;
              if ( *v20 == 0x10000 && v20[1] == 0x10000 )
              {
                v22 = (_DWORD *)(*(_QWORD *)(v12 + 32) + 8 * v17);
                if ( (int)v21 > 0 )
                {
                  do
                  {
                    *v22 += v20[2];
                    v22 += 2;
                    *(v22 - 1) += v20[3];
                    --v21;
                  }
                  while ( v21 );
                }
              }
              else
              {
                v23 = (int *)(*(_QWORD *)(v12 + 32) + 8 * v17);
                if ( (int)v21 > 0 )
                {
                  v24 = (unsigned int)v21;
                  do
                  {
                    v25 = v20[2];
                    v26 = sub_1E5DCF77760(*v23, *v20);
                    v27 = v23[1];
                    *v23 = v25 + v26;
                    v23[1] = v20[3] + sub_1E5DCF77760(v27, v20[1]);
                    v23 += 2;
                    --v24;
                  }
                  while ( v24 );
                  LODWORD(v5) = v32;
                  v19 = 0;
                }
                v6 = a1;
              }
              v7 = a3;
              ++v14;
              v15 = v30;
              if ( v14 >= v29 )
                return v19;
            }
          }
          else
          {
            return 0;
          }
        }
      }
      else
      {
        v28 = sub_1E5DCFA7770(v6, v9, v10);
        sub_1E5DCF79F60(v5);
        return v28;
      }
    }
  }
  return result;
}

