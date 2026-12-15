// RVA 0x1d2b30  size 1012 B  kind function
// class -
// symbol sub_1E5DCDD2B30  category imgui
// body is Hex-Rays output, unmodified: 001d2b30.c
// RVA 0x1D2B30  EA 0x1E5DCDD2B30  size 1012
// name sub_1E5DCDD2B30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD2B30(__int64 a1, char a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  const char *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rsi
  _QWORD *v16; // r9
  __int64 v17; // rdx
  _QWORD *i; // rax
  _QWORD *v19; // r10
  _QWORD *v20; // rdi
  __int64 j; // r9
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // r10d
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // edx
  _QWORD *k; // rcx

  v2 = qword_1E5DD3EA8C8;
  v4 = qword_1E5DD3EA8C8;
  v5 = a1;
  if ( (a2 & 2) != 0 && *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) != a1 )
  {
    v6 = *(int *)(qword_1E5DD3EA8C8 + 19152);
    if ( (int)v6 > 0 )
    {
      v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19160);
      v8 = v7 + 56 * v6;
      while ( v7 != v8 )
      {
        v9 = *(_QWORD *)(v7 + 8);
        if ( v9 && (*(_DWORD *)(v9 + 20) & 0x8000000) != 0 && (*(_BYTE *)(v9 + 182) || *(_BYTE *)(v9 + 183)) )
        {
          if ( !v5 )
          {
LABEL_13:
            if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 24564) & 2) != 0 )
            {
              if ( v5 )
                v11 = *(const char **)(v5 + 8);
              else
                v11 = "<NULL>";
              sub_1E5DCDDE510(
                "[focus] FocusWindow(\"%s\", UnlessBelowModal): prevented by \"%s\".\n",
                v11,
                *(const char **)(v9 + 8));
              v2 = qword_1E5DD3EA8C8;
            }
            if ( v5 )
            {
              v15 = *(_QWORD *)(v5 + 888);
              if ( v5 == v15 && (*(_DWORD *)(v5 + 20) & 0x2000) == 0 )
              {
                v16 = *(_QWORD **)(v2 + 16368);
                v17 = *(int *)(v2 + 16360);
                for ( i = &v16[v17]; v16 < i; ++v16 )
                {
                  if ( *v16 == v15 )
                    break;
                }
                v19 = *(_QWORD **)(v2 + 16368);
                v20 = v19;
                for ( j = v16 - v19; v20 < &v19[v17]; ++v20 )
                {
                  if ( *v20 == *(_QWORD *)(v9 + 888) )
                    break;
                }
                v22 = v20 - v19;
                if ( (int)j >= (int)v22 )
                {
                  v23 = (int)v22;
                  memmove(&v19[(int)v22 + 1], &v19[v23], 8LL * ((int)j - (int)v22));
                  *(_QWORD *)(v23 * 8 + *(_QWORD *)(v2 + 16368)) = v15;
                }
                else
                {
                  memmove(&v19[(int)j], &v19[(int)j + 1], 8LL * ((int)v22 - (int)j - 1));
                  *(_QWORD *)(*(_QWORD *)(v2 + 16368) + 8LL * (int)v22 - 8) = v15;
                }
              }
            }
            return;
          }
          v10 = v5;
          if ( *(_QWORD *)(v5 + 888) != v9 )
          {
            while ( v10 != v9 )
            {
              v10 = *(_QWORD *)(v10 + 880);
              if ( !v10 )
                goto LABEL_13;
            }
          }
        }
        v7 += 56;
      }
    }
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v5 )
    {
      v12 = *(_QWORD *)(v5 + 920);
      if ( v12 )
      {
        if ( *(_BYTE *)(v12 + 183) )
          v5 = *(_QWORD *)(v5 + 920);
      }
    }
  }
  v13 = 0;
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) != v5 )
  {
    sub_1E5DCDD8E50(v5);
    if ( v5 )
    {
      if ( *(_BYTE *)(v2 + 19299) )
        *(_BYTE *)(v2 + 19297) = 1;
      *(_DWORD *)(v2 + 19232) = *(_DWORD *)(v5 + 928);
      *(_DWORD *)(v2 + 19280) = 0;
      v14 = *(_DWORD *)(v5 + 984);
    }
    else
    {
      *(_DWORD *)(v2 + 19232) = 0;
      v14 = 0;
      *(_DWORD *)(v2 + 19280) = 0;
    }
    *(_DWORD *)(v2 + 19236) = v14;
    *(_BYTE *)(v2 + 19296) = 0;
    *(_QWORD *)(v2 + 19288) = -1;
    sub_1E5DCDD8180(v5, 0);
    v2 = qword_1E5DD3EA8C8;
  }
  if ( v5 )
    v13 = *(_QWORD *)(v5 + 888);
  if ( *(_DWORD *)(v4 + 16552) )
  {
    v24 = *(_QWORD *)(v4 + 16584);
    if ( v24 )
    {
      if ( *(_QWORD *)(v24 + 888) != v13 && !*(_BYTE *)(v4 + 16566) )
      {
        sub_1E5DCDCA250(0, 0);
        v2 = qword_1E5DD3EA8C8;
      }
    }
  }
  if ( v5 )
  {
    v25 = *(int *)(v2 + 16376);
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 0x4000) + 8 * v25 - 8) != v13 )
    {
      v26 = *(__int16 *)(v13 + 202);
      v27 = v25 - 1;
      if ( (int)v26 < (int)v25 - 1 )
      {
        v28 = 8 * v26;
        v29 = (unsigned int)(v27 - v26);
        do
        {
          v28 += 8;
          *(_QWORD *)(*(_QWORD *)(v2 + 0x4000) + v28 - 8) = *(_QWORD *)(*(_QWORD *)(v2 + 0x4000) + v28);
          v30 = *(_QWORD *)(*(_QWORD *)(v2 + 0x4000) + v28 - 8);
          --*(_WORD *)(v30 + 202);
          --v29;
        }
        while ( v29 );
      }
      *(_QWORD *)(*(_QWORD *)(v2 + 0x4000) + 8 * v25 - 8) = v13;
      *(_WORD *)(v13 + 202) = v27;
    }
    if ( ((*(_DWORD *)(v5 + 20) | *(_DWORD *)(v13 + 20)) & 0x2000) == 0 )
    {
      v31 = *(int *)(v2 + 16360);
      v32 = *(_QWORD *)(v2 + 16368);
      v33 = *(_QWORD *)(v32 + 8 * v31 - 8);
      if ( v33 != v13 && *(_QWORD *)(v33 + 888) != v13 )
      {
        v34 = v31 - 2;
        if ( v34 >= 0 )
        {
          for ( k = (_QWORD *)(v32 + 8LL * v34); *k != v13; --k )
          {
            if ( --v34 < 0 )
              return;
          }
          memmove(
            (void *)(*(_QWORD *)(v2 + 16368) + 8LL * v34),
            (const void *)(*(_QWORD *)(v2 + 16368) + 8LL * (v34 + 1)),
            8LL * (~v34 + *(_DWORD *)(v2 + 16360)));
          *(_QWORD *)(*(_QWORD *)(v2 + 16368) + 8LL * *(int *)(v2 + 16360) - 8) = v13;
        }
      }
    }
  }
}

