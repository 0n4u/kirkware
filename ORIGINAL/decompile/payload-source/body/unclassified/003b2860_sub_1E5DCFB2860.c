// RVA 0x3b2860  size 719 B  kind function
// class -
// symbol sub_1E5DCFB2860  category unclassified
// body is Hex-Rays output, unmodified: 003b2860.c
// RVA 0x3B2860  EA 0x1E5DCFB2860  size 719
// name sub_1E5DCFB2860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFB2860(__int64 a1, unsigned __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rbx
  int *v6; // rdi
  unsigned __int8 *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r15
  unsigned __int8 *v14; // rcx
  int v15; // r8d
  unsigned int v16; // edx
  unsigned __int8 v17; // al
  int v18; // esi
  unsigned __int8 *v19; // rcx
  bool v20; // zf
  int v21; // eax
  int v22; // edi
  unsigned __int64 v23; // r8
  int v24; // r13d
  unsigned int v25; // edx
  __int64 v26; // xmm1_8
  unsigned __int8 *v27; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-38h]
  unsigned __int8 *v29; // [rsp+30h] [rbp-30h]
  __int64 v30; // [rsp+38h] [rbp-28h]
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+50h] [rbp-10h]

  v5 = (unsigned int)a3;
  *a4 = -1;
  v6 = a4;
  sub_1E5DCFB2690(a1, (__int64)&v31, a3);
  if ( (_DWORD)v32 != 3 )
    return;
  v8 = *(unsigned __int8 **)a1;
  v9 = 3 * v5;
  v10 = *(_QWORD *)(a1 + 16);
  v11 = *((_QWORD *)&v31 + 1) - 1LL;
  v12 = a2 + 8 * v9;
  v13 = a2;
  v14 = (unsigned __int8 *)(v31 + 1);
  v29 = *(unsigned __int8 **)a1;
  v30 = v10;
  v28 = v12;
  *(_QWORD *)a1 = v31 + 1;
  *(_QWORD *)(a1 + 16) = v11;
  if ( (unsigned __int64)v14 >= v11 )
    goto LABEL_52;
  v15 = 13825;
  while ( 1 )
  {
    LODWORD(v32) = 0;
    for ( *((_QWORD *)&v31 + 1) = 0; (unsigned __int64)v14 < v11; ++v14 )
    {
      v16 = *v14;
      if ( (_BYTE)v16 != 32 && ((unsigned __int8)v16 > 0xDu || !_bittest(&v15, v16)) )
      {
        if ( (_BYTE)v16 != 37 )
          break;
        do
        {
          if ( *v14 == 13 )
            break;
          if ( *v14 == 10 )
            break;
          ++v14;
        }
        while ( (unsigned __int64)v14 < v11 );
      }
    }
    *(_QWORD *)a1 = v14;
    v27 = v14;
    if ( (unsigned __int64)v14 >= v11 )
      break;
    v17 = *v14;
    *(_QWORD *)&v31 = v14;
    switch ( v17 )
    {
      case '(':
        v18 = 2;
        LODWORD(v32) = 2;
        v21 = sub_1E5DCFBE850(&v27, v11, 13825);
        goto LABEL_42;
      case '[':
        v18 = 3;
        LODWORD(v32) = 3;
        *(_QWORD *)a1 = v14 + 1;
        v22 = 1;
        sub_1E5DCFB24A0(a1);
        v19 = *(unsigned __int8 **)a1;
        if ( *(_QWORD *)a1 < v11 )
        {
          while ( !*(_DWORD *)(a1 + 24) )
          {
            if ( *v19 == 91 )
            {
              ++v22;
            }
            else if ( *v19 == 93 && --v22 <= 0 )
            {
              ++v19;
              goto LABEL_44;
            }
            *(_QWORD *)a1 = v19;
            sub_1E5DCFB2500((unsigned __int8 **)a1);
            v23 = *(_QWORD *)(a1 + 16);
            v19 = *(unsigned __int8 **)a1;
            if ( *(_QWORD *)a1 < v23 )
            {
              v24 = 13825;
              do
              {
                v25 = *v19;
                if ( (_BYTE)v25 != 32 && ((unsigned __int8)v25 > 0xDu || !_bittest(&v24, v25)) )
                {
                  if ( (_BYTE)v25 != 37 )
                    break;
                  do
                  {
                    if ( *v19 == 13 )
                      break;
                    if ( *v19 == 10 )
                      break;
                    ++v19;
                  }
                  while ( (unsigned __int64)v19 < v23 );
                }
                ++v19;
              }
              while ( (unsigned __int64)v19 < v23 );
              v12 = v28;
            }
            *(_QWORD *)a1 = v19;
            if ( (unsigned __int64)v19 >= v11 )
            {
              *(_QWORD *)&v31 = 0;
              v18 = 0;
              LODWORD(v32) = 0;
              goto LABEL_46;
            }
          }
        }
        goto LABEL_45;
      case '{':
        v18 = 3;
        LODWORD(v32) = 3;
        v21 = sub_1E5DCFBE970(&v27, v11, 13825);
LABEL_42:
        v19 = v27;
        v20 = v21 == 0;
        goto LABEL_43;
    }
    v18 = 1;
    if ( v17 == 47 )
      v18 = 4;
    LODWORD(v32) = v18;
    sub_1E5DCFB2500((unsigned __int8 **)a1);
    v19 = *(unsigned __int8 **)a1;
    v20 = *(_DWORD *)(a1 + 24) == 0;
LABEL_43:
    if ( v20 )
    {
LABEL_44:
      *((_QWORD *)&v31 + 1) = v19;
      if ( v19 )
        goto LABEL_46;
    }
LABEL_45:
    *(_QWORD *)&v31 = 0;
    v18 = 0;
    LODWORD(v32) = 0;
LABEL_46:
    *(_QWORD *)a1 = v19;
    if ( v18 )
    {
      if ( a2 )
      {
        if ( v13 < v12 )
        {
          v26 = v32;
          *(_OWORD *)v13 = v31;
          *(_QWORD *)(v13 + 16) = v26;
        }
      }
      v11 = *(_QWORD *)(a1 + 16);
      v13 += 24LL;
      v14 = *(unsigned __int8 **)a1;
      v15 = 13825;
      if ( *(_QWORD *)a1 < v11 )
        continue;
    }
    break;
  }
  v6 = a4;
  v8 = v29;
  v10 = v30;
LABEL_52:
  *v6 = ((int)v13 - (int)a2) / 24;
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 16) = v10;
}

