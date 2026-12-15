// RVA 0x3ca270  size 535 B  kind function
// class -
// symbol sub_1E5DCFCA270  category unclassified
// body is Hex-Rays output, unmodified: 003ca270.c
// RVA 0x3CA270  EA 0x1E5DCFCA270  size 535
// name sub_1E5DCFCA270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA270(__int64 a1, __int64 *a2)
{
  int v3; // esi
  int v4; // r14d
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int8 *v8; // rdx
  unsigned __int8 *v9; // r10
  unsigned __int64 v10; // rbp
  unsigned int v11; // edi
  unsigned int i; // ebx
  int v13; // r11d
  unsigned __int8 *v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned __int8 *v17; // rcx
  __int64 v18; // rdx
  int v19; // r8d
  unsigned int v20; // r9d
  unsigned __int8 *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  v4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(a1, 1801810542, a2, &v23);
  if ( !(_DWORD)result )
  {
    if ( v23 < 4 )
      return 142;
    result = sub_1E5DCF79FB0(a2, v23, (_QWORD *)(a1 + 1168));
    if ( !(_DWORD)result )
    {
      v7 = v23;
      v8 = *(unsigned __int8 **)(a1 + 1168);
      v9 = v8 + 4;
      *(_DWORD *)(a1 + 1176) = v23;
      v10 = (unsigned __int64)&v8[v7];
      v11 = v8[3] | (v8[2] << 8);
      if ( v11 <= 0x20 )
      {
        i = 0;
        if ( !v11 )
        {
LABEL_25:
          *(_DWORD *)(a1 + 1180) = i;
          *(_DWORD *)(a1 + 1184) = v3;
          *(_DWORD *)(a1 + 1188) = v4;
          return 0;
        }
      }
      else
      {
        v11 = 32;
      }
      v13 = 1;
      for ( i = 0; i < v11; ++i )
      {
        v14 = v9 + 6;
        if ( (unsigned __int64)(v9 + 6) > v10 )
          break;
        v15 = v9[3] | (v9[2] << 8);
        v16 = v9[5] | (v9[4] << 8);
        if ( (unsigned int)v15 <= 0xE )
          break;
        v9 += v15;
        if ( (unsigned __int64)v9 > v10 )
          v9 = (unsigned __int8 *)v10;
        if ( v16 < 0x100 && (v16 & 3) == 1 )
        {
          v17 = v14 + 8;
          if ( v14 + 8 <= v9 )
          {
            LODWORD(v18) = v14[1] | (*v14 << 8);
            if ( v9 - v17 < (unsigned int)(6 * v18) )
              v18 = (v9 - v17) / 6;
            v3 |= v13;
            if ( (_DWORD)v18 )
            {
              v19 = v18 - 1;
              v20 = v17[3] | ((v17[2] | (((*v17 << 8) | v17[1]) << 8)) << 8);
              if ( (_DWORD)v18 == 1 )
              {
LABEL_23:
                v4 |= v13;
              }
              else
              {
                v21 = v17 + 7;
                while ( 1 )
                {
                  v22 = v21[2] | ((v21[1] | ((*v21 | (*(v21 - 1) << 8)) << 8)) << 8);
                  if ( v22 < v20 )
                    break;
                  v21 += 6;
                  v20 = v22;
                  if ( !--v19 )
                    goto LABEL_23;
                }
              }
            }
          }
        }
        v13 = __ROL4__(v13, 1);
      }
      goto LABEL_25;
    }
  }
  return result;
}

