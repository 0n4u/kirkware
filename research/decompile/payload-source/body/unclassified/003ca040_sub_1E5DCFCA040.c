// RVA 0x3ca040  size 522 B  kind function
// class -
// symbol sub_1E5DCFCA040  category unclassified
// body is Hex-Rays output, unmodified: 003ca040.c
// RVA 0x3CA040  EA 0x1E5DCFCA040  size 522
// name sub_1E5DCFCA040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA040(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v7; // r12d
  unsigned __int8 *v8; // rbx
  int v9; // r14d
  unsigned __int8 *v10; // rsi
  unsigned __int64 v11; // r9
  int v12; // r8d
  int v13; // edi
  unsigned __int8 *v14; // rsi
  unsigned __int8 v15; // bl
  unsigned int v16; // ecx
  unsigned int v17; // r14d
  unsigned int v18; // eax
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  __int64 v23; // [rsp+50h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 128);
  *a3 = 0;
  if ( *(_BYTE *)(a1 + 1224) || (v7 = sub_1E5DCFD1B60(a1, *(_QWORD *)(a1 + 160))) == 0 )
  {
    v7 = 6;
    v8 = (unsigned __int8 *)(*(_QWORD *)(a1 + 1192) + 8LL);
    v9 = *(_DWORD *)(a1 + 1220);
    v10 = &v8[4 * v9];
    if ( v3 )
    {
      if ( a2 )
      {
        v23 = sub_1E5DD16BF60(a2);
        v11 = v23;
        if ( v23 )
        {
          if ( v9 )
          {
            v12 = *(unsigned __int16 *)(v3 + 26);
            while ( 1 )
            {
              v13 = v8[3] | (v8[2] << 8);
              if ( (v8[1] | (*v8 << 8)) == v12 )
                break;
              v8 += 4;
              v10 += (unsigned int)(10 * v13);
              if ( !--v9 )
                return v7;
            }
            if ( v13 )
            {
              v14 = v10 + 1;
              do
              {
                v15 = v14[4];
                if ( (v15 & 0x10) != 0 )
                {
                  v16 = v14[2] | ((v14[1] | ((*v14 | (*(v14 - 1) << 8)) << 8)) << 8);
                  v17 = v14[8] | ((v14[7] | ((v14[6] | (v14[5] << 8)) << 8)) << 8);
                  v18 = *(_DWORD *)(a1 + 1216);
                  if ( v16 < v18 && v11 < v18 - v16 )
                  {
                    if ( !(unsigned int)sub_1E5DD16BE50(a2, (const char *)(*(_QWORD *)(a1 + 1208) + v16)) )
                    {
                      v19 = v15 & 0xF;
                      if ( v19 && (v20 = v19 - 1) != 0 )
                      {
                        v21 = v20 - 1;
                        if ( !v21 )
                        {
                          *a3 = 2;
                          a3[2] = v17;
                          return 0;
                        }
                        if ( v21 == 1 )
                        {
                          *a3 = 3;
                          a3[2] = v17;
                          return 0;
                        }
                      }
                      else if ( v17 < *(_DWORD *)(a1 + 1216) && sub_1E5DD16BB50(v17 + *(_QWORD *)(a1 + 1208), 0) )
                      {
                        *a3 = 1;
                        *((_QWORD *)a3 + 1) = v17 + *(_QWORD *)(a1 + 1208);
                        return 0;
                      }
                    }
                    v11 = v23;
                  }
                }
                v14 += 10;
                --v13;
              }
              while ( v13 );
            }
          }
        }
      }
    }
  }
  return v7;
}

