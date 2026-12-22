// RVA 0x382870  size 727 B  kind function
// class -
// symbol sub_1E5DCF82870  category unclassified
// body is Hex-Rays output, unmodified: 00382870.c
// RVA 0x382870  EA 0x1E5DCF82870  size 727
// name sub_1E5DCF82870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF82870(__int64 a1, int a2)
{
  int v2; // ebx
  char *v3; // r13
  unsigned __int16 **v4; // r12
  unsigned __int64 result; // rax
  __int64 v6; // r10
  unsigned __int16 **v7; // r11
  char *v8; // r9
  int v9; // esi
  _DWORD *v10; // r8
  unsigned __int64 v11; // rdx
  _DWORD *v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // rbx
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdi
  unsigned __int16 *v17; // r14
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // rbp
  unsigned __int16 *v20; // rcx
  int v21; // r9d
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  int v25; // ecx
  unsigned __int16 *i; // rdx
  _DWORD *v27; // r8
  unsigned __int64 v28; // rdx
  _DWORD *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int16 **v31; // [rsp+70h] [rbp+8h]
  char *v33; // [rsp+80h] [rbp+18h]
  __int64 v34; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v3 = *(char **)(a1 + 32);
  v4 = *(unsigned __int16 ***)(a1 + 48);
  result = *(int *)(a1 + 44);
  v6 = 48LL * *(int *)(a1 + 28);
  v34 = v6;
  v7 = &v4[result];
  v31 = v7;
  v8 = &v3[v6];
  v33 = &v3[v6];
  if ( a2 )
  {
    v9 = 8;
    if ( v3 < v8 )
    {
      v12 = v3 + 24;
      v13 = (v6 - 1) / 0x30uLL + 1;
      do
      {
        *v12 = *(v12 - 1);
        result = (unsigned int)*(v12 - 4);
        v12[1] = result;
        v12 += 12;
        --v13;
      }
      while ( v13 );
    }
  }
  else
  {
    v9 = 4;
    if ( v3 < v8 )
    {
      v10 = v3 + 24;
      v11 = (v6 - 1) / 0x30uLL + 1;
      do
      {
        *v10 = *(v10 - 2);
        result = (unsigned int)*(v10 - 5);
        v10[1] = result;
        v10 += 12;
        --v11;
      }
      while ( v11 );
    }
  }
  if ( v4 < v7 )
  {
    do
    {
      v14 = *v4;
      v15 = (unsigned __int64)*v4;
      v16 = *((_QWORD *)*v4 + 5);
      if ( (unsigned __int64)*v4 <= v16 )
      {
        while ( 1 )
        {
          result = *v14;
          if ( ((unsigned int)result & v9) != 0 )
            break;
          v14 += 24;
          if ( (unsigned __int64)v14 > v16 )
            goto LABEL_36;
        }
        v17 = v14;
LABEL_15:
        if ( (unsigned __int64)v14 < v16 )
        {
          do
          {
            result = v14[24];
            v18 = v14 + 24;
            if ( ((unsigned int)result & v9) == 0 )
              break;
            v14 += 24;
          }
          while ( (unsigned __int64)v18 < v16 );
        }
        v19 = v14;
        v14 += 24;
        v20 = v14;
        while ( (unsigned __int64)v14 <= v16 )
        {
          result = *v14;
          if ( ((unsigned int)result & v9) != 0 )
          {
            result = sub_1E5DCF835A0(v20, v14 - 24, v19, v14);
            goto LABEL_15;
          }
          v14 += 24;
        }
        if ( v19 == v17 )
        {
          v21 = *((_DWORD *)v17 + 6) - *((_DWORD *)v17 + 7);
          if ( v21 )
          {
            if ( v15 < (unsigned __int64)v17 )
            {
              v22 = v15 + 24;
              v23 = (unsigned __int64)v17 - v15 - 1;
              result = 0xAAAAAAAAAAAAAAABuLL * v23;
              v24 = v23 / 0x30 + 1;
              do
              {
                v25 = *(_DWORD *)(v22 + 4);
                v22 += 48LL;
                *(_DWORD *)(v22 - 48) = v21 + v25;
                --v24;
              }
              while ( v24 );
            }
            for ( i = v17 + 24; (unsigned __int64)i <= v16; i += 24 )
              *((_DWORD *)i + 6) = v21 + *((_DWORD *)i + 7);
          }
        }
        else
        {
          if ( (unsigned __int64)v19 < v16 )
            result = sub_1E5DCF835A0(v20, v16, v19, v17);
          if ( v17 > (unsigned __int16 *)v3 )
            result = sub_1E5DCF835A0(v15, v17 - 24, v19, v17);
        }
        v7 = v31;
      }
LABEL_36:
      ++v4;
    }
    while ( v4 < v7 );
    v8 = v33;
    v6 = v34;
    v2 = a2;
  }
  if ( v3 < v8 )
  {
    if ( v2 )
    {
      v29 = v3 + 20;
      v30 = (v8 - v3 - 1) / 0x30uLL + 1;
      do
      {
        result = (unsigned int)v29[1];
        *v29 = result;
        v29 += 12;
        --v30;
      }
      while ( v30 );
    }
    else
    {
      v27 = v3 + 16;
      v28 = (v6 - 1) / 0x30uLL + 1;
      do
      {
        result = (unsigned int)v27[2];
        *v27 = result;
        v27 += 12;
        --v28;
      }
      while ( v28 );
    }
  }
  return result;
}

