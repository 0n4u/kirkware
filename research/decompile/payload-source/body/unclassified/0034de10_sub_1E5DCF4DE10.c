// RVA 0x34de10  size 774 B  kind function
// class -
// symbol sub_1E5DCF4DE10  category unclassified
// body is Hex-Rays output, unmodified: 0034de10.c
// RVA 0x34DE10  EA 0x1E5DCF4DE10  size 774
// name sub_1E5DCF4DE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4DE10(__int64 a1, int a2)
{
  _DWORD *v4; // rsi
  __int64 v5; // rdi
  unsigned int v6; // ecx
  _DWORD *v7; // r14
  unsigned int v8; // eax
  __int64 v9; // rcx
  _BYTE *v10; // r8
  char v11; // cl
  _BYTE *v12; // rdx
  _BYTE *v13; // r8
  int v14; // eax
  _BYTE *v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  BOOL v19; // ecx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rcx

  v4 = (_DWORD *)(a1 + 148);
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 156);
    if ( v6 <= 0x102 )
    {
      sub_1E5DCF4CD20(a1);
      v6 = *(_DWORD *)(a1 + 156);
      v7 = v4;
      if ( v6 <= 0x102 )
      {
        if ( !a2 )
          return 0;
        v7 = (_DWORD *)(a1 + 148);
      }
      if ( !v6 )
        break;
    }
    *(_DWORD *)(a1 + 136) = 0;
    v8 = 0;
    if ( v6 >= 3 )
    {
      v9 = (unsigned int)*v4;
      if ( (_DWORD)v9 )
      {
        v10 = (_BYTE *)(v9 + *(_QWORD *)(a1 + 80));
        v11 = *(v10 - 1);
        if ( v11 == *v10 && v11 == v10[1] )
        {
          v12 = v10 + 2;
          if ( v11 == v10[2] )
          {
            v13 = v10 + 258;
            do
            {
              v14 = (_DWORD)v12 + 1;
              if ( v11 != v12[1] )
                break;
              v15 = v12 + 2;
              ++v14;
              if ( v11 != *v15 )
                break;
              v14 = (_DWORD)v15 + 1;
              if ( v11 != v15[1] )
                break;
              v14 = (_DWORD)v15 + 2;
              if ( v11 != v15[2] )
                break;
              v14 = (_DWORD)v15 + 3;
              if ( v11 != v15[3] )
                break;
              v14 = (_DWORD)v15 + 4;
              if ( v11 != v15[4] )
                break;
              v14 = (_DWORD)v15 + 5;
              if ( v11 != v15[5] )
                break;
              v12 = v15 + 6;
              v14 = (int)v12;
              if ( v11 != *v12 )
                break;
            }
            while ( v12 < v13 );
            v16 = *(_DWORD *)(a1 + 156);
            v8 = v14 - (_DWORD)v13 + 258;
            *(_DWORD *)(a1 + 136) = v8;
            if ( v8 > v16 )
            {
              *(_DWORD *)(a1 + 136) = v16;
              v8 = v16;
            }
          }
        }
      }
    }
    v4 = (_DWORD *)(a1 + 148);
    if ( v8 < 3 )
    {
      v20 = *(unsigned __int8 *)((unsigned int)*v4 + *(_QWORD *)(a1 + 80));
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 0;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v20;
      ++*(_WORD *)(a1 + 4 * v20 + 188);
      v19 = *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1;
      --*(_DWORD *)(a1 + 156);
      ++*v4;
    }
    else
    {
      v17 = (unsigned __int8)(v8 - 3);
      *(_WORD *)(*(_QWORD *)(a1 + 5880) + 2LL * *(unsigned int *)(a1 + 5876)) = 1;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 5876))++ + *(_QWORD *)(a1 + 5864)) = v17;
      ++*(_WORD *)(a1 + 4LL * byte_1E5DD25EF00[v17] + 1216);
      ++*(_WORD *)(a1 + 2480);
      v18 = *(_DWORD *)(a1 + 136);
      v19 = *(_DWORD *)(a1 + 5876) == *(_DWORD *)(a1 + 5872) - 1;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 156) -= v18;
      *v4 += v18;
    }
    if ( v19 )
    {
      v21 = *(_DWORD *)(a1 + 132);
      v22 = v21 < 0 ? 0LL : *(_QWORD *)(a1 + 80) + (unsigned int)v21;
      sub_1E5DCF506E0(a1, v22, (unsigned int)(*v4 - v21), 0);
      v23 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *v4;
      sub_1E5DCF4BE60(v23);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0;
    }
  }
  *(_DWORD *)(a1 + 5900) = 0;
  if ( a2 == 4 )
  {
    v25 = *(_DWORD *)(a1 + 132);
    if ( v25 < 0 )
      v26 = 0;
    else
      v26 = *(_QWORD *)(a1 + 80) + (unsigned int)v25;
    sub_1E5DCF506E0(a1, v26, (unsigned int)(*v7 - v25), 1);
    v27 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 132) = *v7;
    sub_1E5DCF4BE60(v27);
    LOBYTE(v5) = *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0;
    return (unsigned int)(v5 + 2);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 5876) )
    {
      v28 = *(_DWORD *)(a1 + 132);
      if ( v28 >= 0 )
        v5 = *(_QWORD *)(a1 + 80) + (unsigned int)v28;
      sub_1E5DCF506E0(a1, v5, (unsigned int)(*v7 - v28), 0);
      v29 = *(_QWORD *)a1;
      *(_DWORD *)(a1 + 132) = *v7;
      sub_1E5DCF4BE60(v29);
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 24LL) )
        return 0;
    }
    return 1;
  }
}

