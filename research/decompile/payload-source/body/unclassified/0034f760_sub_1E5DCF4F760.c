// RVA 0x34f760  size 531 B  kind function
// class -
// symbol sub_1E5DCF4F760  category unclassified
// body is Hex-Rays output, unmodified: 0034f760.c
// RVA 0x34F760  EA 0x1E5DCF4F760  size 531
// name sub_1E5DCF4F760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4F760(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  int v4; // edi
  int v5; // r10d
  __int64 v6; // rbp
  __int64 v7; // r13
  int v8; // r15d
  __int64 v9; // r8
  int v10; // edx
  __int64 result; // rax
  __int64 v12; // r11
  int *v13; // r14
  __int64 v14; // r9
  __int64 v15; // r12
  int v16; // ebx
  int v17; // edx
  int v18; // r9d
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // r9d
  __int64 v23; // r11
  unsigned __int16 *v24; // r10
  int v25; // edx

  v2 = (__int64 *)a2[2];
  v3 = *a2;
  v4 = *((_DWORD *)a2 + 2);
  v5 = 0;
  v6 = *v2;
  v7 = v2[1];
  v8 = *((_DWORD *)v2 + 4);
  v9 = *((int *)v2 + 6);
  *(_QWORD *)(a1 + 2952) = 0;
  *(_QWORD *)(a1 + 2960) = 0;
  *(_QWORD *)(a1 + 2968) = 0;
  *(_QWORD *)(a1 + 2976) = 0;
  *(_WORD *)(v3 + 4LL * *(int *)(a1 + 4LL * *(int *)(a1 + 5280) + 2984) + 2) = 0;
  v10 = *(_DWORD *)(a1 + 5280) + 1;
  result = v10;
  if ( v10 < 573LL )
  {
    v12 = 573LL - v10;
    v13 = (int *)(a1 + 2984 + 4LL * v10);
    do
    {
      v14 = *v13;
      v15 = 4 * v14;
      result = (unsigned int)(v5 + 1);
      v16 = *(unsigned __int16 *)(v3 + 4LL * *(unsigned __int16 *)(4 * v14 + v3 + 2) + 2) + 1;
      if ( v16 <= (int)v9 )
        result = (unsigned int)v5;
      else
        v16 = v9;
      *(_WORD *)(v15 + v3 + 2) = v16;
      v5 = result;
      if ( (int)v14 <= v4 )
      {
        v17 = 0;
        ++*(_WORD *)(a1 + 2LL * v16 + 2952);
        if ( (int)v14 >= v8 )
          v17 = *(_DWORD *)(v7 + 4LL * ((int)v14 - v8));
        v18 = *(unsigned __int16 *)(v15 + v3);
        result = (unsigned int)(v18 * (v17 + v16));
        *(_DWORD *)(a1 + 5888) += result;
        if ( v6 )
        {
          result = v18 * (v17 + (unsigned int)*(unsigned __int16 *)(v15 + v6 + 2));
          *(_DWORD *)(a1 + 5892) += result;
        }
      }
      ++v13;
      --v12;
    }
    while ( v12 );
    if ( v5 )
    {
      do
      {
        v19 = v9 - 1;
        if ( !*(_WORD *)(a1 + 2 * v9 + 2950) )
        {
          do
            v20 = v19--;
          while ( !*(_WORD *)(a1 + 2 * v20 + 2950) );
        }
        result = v19;
        v5 -= 2;
        --*(_WORD *)(a1 + 2LL * v19 + 2952);
        *(_WORD *)(a1 + 2LL * v19 + 2954) += 2;
        --*(_WORD *)(a1 + 2 * v9 + 2952);
      }
      while ( v5 > 0 );
      if ( (_DWORD)v9 )
      {
        v21 = 573;
        do
        {
          result = (int)v9;
          v22 = *(unsigned __int16 *)(a1 + 2LL * (int)v9 + 2952);
          if ( *(_WORD *)(a1 + 2LL * (int)v9 + 2952) )
          {
            v23 = a1 + 2984 + 4 * v21;
            do
            {
              result = *(int *)(v23 - 4);
              v23 -= 4;
              --v21;
              if ( (int)result <= v4 )
              {
                v24 = (unsigned __int16 *)(v3 + 4 * result);
                result = v24[1];
                if ( (_DWORD)result != (_DWORD)v9 )
                {
                  v25 = v9 - result;
                  result = *v24;
                  *(_DWORD *)(a1 + 5888) += result * v25;
                  v24[1] = v9;
                }
                --v22;
              }
            }
            while ( v22 );
          }
          LODWORD(v9) = v9 - 1;
        }
        while ( (_DWORD)v9 );
      }
    }
  }
  return result;
}

