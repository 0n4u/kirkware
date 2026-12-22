// RVA 0x207100  size 666 B  kind function
// class -
// symbol sub_1E5DCE07100  category unclassified
// body is Hex-Rays output, unmodified: 00207100.c
// RVA 0x207100  EA 0x1E5DCE07100  size 666
// name sub_1E5DCE07100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE07100(__int64 a1, const char **a2, int *a3)
{
  __int64 v3; // r9
  int v4; // esi
  __int64 v5; // r14
  const char **v6; // rbx
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // r15d
  int v11; // r12d
  int v12; // ebp
  char v13; // r13
  int v14; // edx
  float v15; // xmm0_4
  __int64 v16; // rbx
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r8
  bool v20; // zf

  v3 = *(_QWORD *)(a1 + 24400);
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v8 = a1;
  result = v3 + 4;
  if ( v3 )
    v5 = v3 + 4;
  while ( v5 )
  {
    if ( *(_DWORD *)v5 )
    {
      v10 = *(_DWORD *)(v5 + 4) & 4;
      v11 = *(_DWORD *)(v5 + 4) & 2;
      v12 = *(_DWORD *)(v5 + 4) & 8;
      v13 = *(_DWORD *)(v5 + 4) & 1;
      if ( v13 || v10 || v11 || v12 )
      {
        v14 = 50 * *(__int16 *)(v5 + 12) + *a3 - 1;
        if ( !*a3 )
          v14 = 50 * *(__int16 *)(v5 + 12);
        sub_1E5DCDDF410(a3, v14 + 30);
        sub_1E5DCDC7650((__int64)a3, (__int64)"[%s][0x%08X,%d]\n", *v6, *(_DWORD *)v5, *(__int16 *)(v5 + 12));
        v15 = *(float *)(v5 + 8);
        if ( v15 != 0.0 )
          sub_1E5DCDC7650((__int64)a3, (__int64)"RefScale=%g\n", v15);
        v16 = v5 + 20;
        if ( *(__int16 *)(v5 + 12) > 0 )
        {
          do
          {
            if ( *(_DWORD *)(v16 + 4) || v13 || v10 || v11 || v12 && *(_WORD *)(v16 + 12) != 0xFFFF )
            {
              sub_1E5DCDC7650((__int64)a3, (__int64)"Column %-2d", v4);
              v17 = *(_DWORD *)(v16 + 4);
              if ( v17 )
                sub_1E5DCDC7650((__int64)a3, (__int64)" UserID=%08X", v17);
              if ( v13 )
              {
                if ( (*(_BYTE *)(v16 + 14) & 8) == 0
                  || (sub_1E5DCDC7650((__int64)a3, (__int64)" Weight=%.4f", *(float *)v16),
                      (*(_BYTE *)(v16 + 14) & 8) == 0) )
                {
                  sub_1E5DCDC7650((__int64)a3, (__int64)" Width=%d", (int)*(float *)v16);
                }
              }
              if ( v10 )
                sub_1E5DCDC7650((__int64)a3, (__int64)" Visible=%d", (*(unsigned __int8 *)(v16 + 14) >> 2) & 1);
              if ( v11 )
                sub_1E5DCDC7650((__int64)a3, (__int64)" Order=%d", *(__int16 *)(v16 + 10));
              if ( v12 && *(_WORD *)(v16 + 12) != 0xFFFF )
              {
                v18 = 94;
                if ( (*(_BYTE *)(v16 + 14) & 3) == 1 )
                  v18 = 118;
                sub_1E5DCDC7650((__int64)a3, (__int64)" Sort=%d%c", (unsigned int)*(__int16 *)(v16 + 12), v18);
              }
              sub_1E5DCDC75C0((__int64)a3);
            }
            ++v4;
            v16 += 16;
          }
          while ( v4 < *(__int16 *)(v5 + 12) );
        }
        result = sub_1E5DCDC75C0((__int64)a3);
        v8 = a1;
        v4 = 0;
        v6 = a2;
      }
    }
    v19 = v5 + *(int *)(v5 - 4);
    v20 = v19 == *(int *)(v8 + 24392) + *(_QWORD *)(v8 + 24400) + 4LL;
    v5 = 0;
    v8 = a1;
    if ( !v20 )
      v5 = v19;
  }
  return result;
}

