// RVA 0x3ca490  size 574 B  kind function
// class -
// symbol sub_1E5DCFCA490  category unclassified
// body is Hex-Rays output, unmodified: 003ca490.c
// RVA 0x3CA490  EA 0x1E5DCFCA490  size 574
// name sub_1E5DCFCA490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA490(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  unsigned int v4; // r15d
  int v5; // r11d
  int v6; // r10d
  __int64 v7; // r9
  unsigned __int8 *v8; // rbp
  int v9; // r12d
  unsigned __int64 v10; // r13
  int i; // r14d
  unsigned __int8 *v12; // rdx
  unsigned int v13; // esi
  int v14; // eax
  unsigned __int8 *v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // r10d
  unsigned int v20; // ebx
  unsigned int v21; // r11d
  unsigned __int8 *v22; // rdi
  unsigned int v23; // r9d
  unsigned int v24; // eax
  int v25; // edx
  int v26; // eax
  int v27; // edx

  result = *(_QWORD *)(a1 + 1168);
  v4 = 0;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( result )
  {
    v8 = (unsigned __int8 *)(result + 4);
    v9 = *(_DWORD *)(a1 + 1180);
    v10 = result + *(unsigned int *)(a1 + 1176);
    for ( i = 1; v9; --v9 )
    {
      v12 = v8 + 6;
      if ( (unsigned __int64)(v8 + 6) > v10 )
        return v4;
      v13 = v8[5] | (v8[4] << 8);
      v8 += ((unsigned __int64)v8[2] << 8) | v8[3];
      if ( (unsigned __int64)v8 > v10 )
        v8 = (unsigned __int8 *)v10;
      if ( (i & *(_DWORD *)(v7 + 1184)) != 0 )
      {
        v14 = v12[1];
        v15 = v12 + 8;
        v16 = *v12;
        v17 = v8 - (v12 + 8);
        LODWORD(v18) = v14 | (v16 << 8);
        if ( v17 < (unsigned int)(6 * v18) )
          v18 = v17 / 6;
        if ( v13 < 0x100 )
        {
          v19 = v5 | (v6 << 16);
          if ( (i & *(_DWORD *)(v7 + 1188)) != 0 )
          {
            v20 = 0;
            if ( (_DWORD)v18 )
            {
              while ( 1 )
              {
                v21 = ((unsigned int)v18 + v20) >> 1;
                v22 = &v15[6 * v21];
                v23 = v22[3] | ((v22[2] | (((*v22 << 8) | v22[1]) << 8)) << 8);
                if ( v23 == v19 )
                  break;
                v24 = v21 + 1;
                if ( v23 >= v19 )
                {
                  LODWORD(v18) = ((unsigned int)v18 + v20) >> 1;
                  v24 = v20;
                }
                v20 = v24;
                if ( v24 >= (unsigned int)v18 )
                  goto LABEL_16;
              }
              v25 = (__int16)(v22[4] << 8);
              v26 = v22[5];
LABEL_25:
              v27 = v26 | v25;
              v6 = a2;
              if ( (v13 & 8) != 0 )
                v4 = v27;
              else
                v4 += v27;
              goto LABEL_17;
            }
          }
          else if ( (_DWORD)v18 )
          {
            while ( (v15[3] | ((v15[2] | (((*v15 << 8) | v15[1]) << 8)) << 8)) != v19 )
            {
              v15 += 6;
              LODWORD(v18) = v18 - 1;
              if ( !(_DWORD)v18 )
                goto LABEL_16;
            }
            v25 = (__int16)(v15[4] << 8);
            v26 = v15[5];
            goto LABEL_25;
          }
LABEL_16:
          v6 = a2;
        }
      }
LABEL_17:
      v7 = a1;
      i *= 2;
      v5 = a3;
    }
    return v4;
  }
  return result;
}

