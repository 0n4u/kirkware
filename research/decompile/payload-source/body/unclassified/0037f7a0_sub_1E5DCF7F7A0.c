// RVA 0x37f7a0  size 686 B  kind function
// class -
// symbol sub_1E5DCF7F7A0  category unclassified
// body is Hex-Rays output, unmodified: 0037f7a0.c
// RVA 0x37F7A0  EA 0x1E5DCF7F7A0  size 686
// name sub_1E5DCF7F7A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F7A0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  __int64 result; // rax
  unsigned int v9; // r14d
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // ebx
  unsigned int *i; // rdi
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  __int64 *v16; // r9
  unsigned __int64 v17; // r11
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r10
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r10
  int v25; // ecx
  unsigned __int64 v26; // rcx
  _DWORD *v27; // r8
  _BYTE *v28; // rdx
  unsigned __int64 j; // r9

  v5 = a1;
  result = sub_1E5DCF82C60(a2, a3);
  v9 = result;
  if ( !(_DWORD)result )
  {
    if ( (*(_BYTE *)(a2 + 4456) & 1) != 0 )
      goto LABEL_6;
    v10 = *(_DWORD *)(a4 + 68);
    v9 = sub_1E5DCF84860(a2, 0);
    if ( !v9 )
    {
      sub_1E5DCF851A0(a2, v10, a4 + 72, 0);
      v9 = sub_1E5DCF84400(a2, 0);
    }
    if ( !v9 )
    {
LABEL_6:
      if ( (*(_BYTE *)(a2 + 4456) & 2) != 0 )
      {
LABEL_12:
        v12 = 0;
        for ( i = (unsigned int *)(a2 + 56); ; i += 550 )
        {
          while ( !v12 )
          {
            if ( (*(_BYTE *)(a2 + 4456) & 1) == 0 )
              goto LABEL_18;
            v12 = 1;
            i += 550;
          }
          if ( v12 == 1 && (*(_BYTE *)(a2 + 4456) & 2) == 0 )
          {
LABEL_18:
            sub_1E5DCF83A40(a2, v12);
            v14 = *((_QWORD *)i + 1);
            if ( v14 )
            {
              v15 = *i;
              if ( v14 < v14 + 72 * v15 )
              {
                v16 = (__int64 *)(v14 + 64);
                v17 = (72 * v15 - 1) / 0x48uLL + 1;
                if ( v12 )
                {
                  do
                  {
                    v22 = *(v16 - 6);
                    if ( v22 )
                    {
                      v23 = *(v16 - 1);
                      v24 = *v16;
                      v25 = *(_DWORD *)(v22 + 8);
                      *(_WORD *)v23 |= 8u;
                      for ( *(_DWORD *)(v23 + 20) = v25; v23 != v24; *(_WORD *)v23 |= 8u )
                      {
                        v23 = *(_QWORD *)(v23 + 32);
                        *(_DWORD *)(v23 + 20) = *(_DWORD *)(v22 + 8);
                      }
                    }
                    v16 += 9;
                    --v17;
                  }
                  while ( v17 );
                }
                else
                {
                  do
                  {
                    v18 = *(v16 - 6);
                    if ( v18 )
                    {
                      v19 = *(v16 - 1);
                      v20 = *v16;
                      v21 = *(_DWORD *)(v18 + 8);
                      *(_WORD *)v19 |= 4u;
                      for ( *(_DWORD *)(v19 + 16) = v21; v19 != v20; *(_WORD *)v19 |= 4u )
                      {
                        v19 = *(_QWORD *)(v19 + 32);
                        *(_DWORD *)(v19 + 16) = *(_DWORD *)(v18 + 8);
                      }
                    }
                    v16 += 9;
                    --v17;
                  }
                  while ( v17 );
                }
              }
            }
            sub_1E5DCF82640(a2, v12);
            sub_1E5DCF82870(a2, v12);
          }
          if ( (int)++v12 >= 2 )
          {
            v26 = *(_QWORD *)(a2 + 32);
            v27 = *(_DWORD **)(a3 + 8);
            v28 = *(_BYTE **)(a3 + 16);
            for ( j = v26 + 48LL * *(int *)(a2 + 28); v26 < j; ++v28 )
            {
              *v27 = *(_DWORD *)(v26 + 16);
              v27[1] = *(_DWORD *)(v26 + 20);
              if ( (*(_WORD *)v26 & 1) != 0 )
                *v28 = 0;
              else
                *v28 = ((*(_WORD *)v26 & 2) != 0) + 1;
              v26 += 48LL;
              v27 += 2;
            }
            return v9;
          }
        }
      }
      v11 = *(_DWORD *)(a4 + 584);
      v9 = sub_1E5DCF84860(a2, 1);
      if ( !v9 )
      {
        sub_1E5DCF851A0(a2, v11, a4 + 588, 1);
        v9 = sub_1E5DCF84400(a2, 1);
      }
      if ( !v9 )
      {
        if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 48) + 16LL) + 2 * v5) & 0x4000) == 0 )
          sub_1E5DCF84210(a2, a4);
        goto LABEL_12;
      }
    }
    return v9;
  }
  return result;
}

