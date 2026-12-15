// RVA 0x3a8000  size 767 B  kind function
// class -
// symbol sub_1E5DCFA8000  category unclassified
// body is Hex-Rays output, unmodified: 003a8000.c
// RVA 0x3A8000  EA 0x1E5DCFA8000  size 767
// name sub_1E5DCFA8000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA8000(_DWORD *a1, __int64 *a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 result; // rax
  unsigned int v9; // ecx
  __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned __int8 *v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int8 *v14; // rax
  unsigned __int8 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r10
  int v18; // edx
  __int64 v19; // rcx
  unsigned __int8 *v20; // rcx
  int v21; // edx
  int v22; // r9d
  int v23; // r9d
  _DWORD v24[6]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1E5DCF7AAD0((__int64)a2, a4);
  v24[0] = result;
  if ( !(_DWORD)result )
  {
    v9 = (unsigned __int16)sub_1E5DCF7A940((__int64)a2, v24);
    result = v24[0];
    if ( !v24[0] )
    {
      if ( a3 >= v9 )
        return 6;
      result = sub_1E5DCF7AB30((__int64)a2, 5 * a3);
      v24[0] = result;
      if ( !(_DWORD)result )
      {
        v10 = (unsigned __int16)sub_1E5DCF7A940((__int64)a2, v24);
        result = v24[0];
        if ( !v24[0] )
        {
          v11 = (unsigned int)sub_1E5DCF7A8A0((__int64)a2, v24);
          result = v24[0];
          if ( !v24[0] )
          {
            *a1 = v10;
            a1[1] = v11;
            result = sub_1E5DCF7AAD0((__int64)a2, v11);
            v24[0] = result;
            if ( !(_DWORD)result )
            {
              result = sub_1E5DCF79E20(a2, v10);
              v24[0] = result;
              if ( !(_DWORD)result )
              {
                v12 = (unsigned __int8 *)a2[7];
                v13 = (unsigned __int64)&v12[v10];
                if ( v12 + 13 > &v12[v10] )
                  goto LABEL_40;
                a1[2] = (v12[2] | ((v12[1] | (*v12 << 8)) << 8)) << 8 >> 8;
                a1[3] = (v12[5] | ((v12[4] | (v12[3] << 8)) << 8)) << 8 >> 8;
                a1[4] = (v12[8] | (((v12[6] << 8) | v12[7]) << 8)) << 8 >> 8;
                v14 = v12 + 13;
                a1[5] = (v12[11] | ((v12[10] | (v12[9] << 8)) << 8)) << 8 >> 8;
                v15 = v12[12];
                v16 = 0;
                if ( (v15 & 4) != 0 )
                {
                  v16 = (unsigned int)((v15 & 8) != 0) + 1;
                  if ( (v15 & 3) == 0 )
                    v16 = (unsigned int)((v15 & 8) != 0) + 4;
                }
                if ( (v15 & 0x10) != 0 )
                {
                  v16 = (unsigned int)(v16 + 1);
                  if ( (v15 & 0x20) != 0 )
                    v16 = (unsigned int)(v16 + 1);
                }
                if ( (unsigned __int64)&v14[v16] > v13 )
                  goto LABEL_40;
                v17 = 2;
                if ( (v15 & 4) != 0 )
                {
                  if ( (v15 & 8) != 0 )
                  {
                    v18 = v12[14] | (__int16)(v12[13] << 8);
                    v19 = 2;
                  }
                  else
                  {
                    v18 = *v14;
                    v19 = 1;
                  }
                  v14 += v19;
                  a1[7] = v18;
                  v20 = v14;
                  if ( (v15 & 3) == 0 )
                  {
                    v14 += 3;
                    a1[9] = (*(v14 - 1) | (((*v20 << 8) | *(v14 - 2)) << 8)) << 8 >> 8;
                  }
                }
                if ( (v15 & 0x10) != 0 )
                {
                  if ( (v15 & 0x20) != 0 )
                  {
                    v21 = v14[1] | (__int16)(*v14 << 8);
                  }
                  else
                  {
                    v21 = *v14;
                    v17 = 1;
                  }
                  a1[8] = v21;
                  v14 += v17;
                }
                if ( (v15 & 0x40) != 0 )
                {
                  if ( (unsigned __int64)(v14 + 1) > v13 )
                    goto LABEL_40;
                  v22 = *v14++;
                  if ( v22 )
                  {
                    while ( (unsigned __int64)(v14 + 2) <= v13 )
                    {
                      v14 += *v14 + 2;
                      if ( (unsigned __int64)v14 > v13 )
                        break;
                      if ( !--v22 )
                        goto LABEL_35;
                    }
                    goto LABEL_40;
                  }
LABEL_35:
                  v24[0] = 0;
                }
                if ( (unsigned __int64)(v14 + 5) <= v13 )
                {
                  v23 = v14[1] | (*v14 << 8);
                  a1[10] = v23;
                  a1[11] = v14[4] | ((v14[3] | (v14[2] << 8)) << 8);
                  if ( !a5 )
                  {
LABEL_41:
                    sub_1E5DCF79F60(a2);
                    return v24[0];
                  }
                  if ( (unsigned __int64)(v14 + 6) <= v13 )
                  {
                    a1[10] = v23 + (v14[5] << 16);
                    goto LABEL_41;
                  }
                }
LABEL_40:
                v24[0] = 8;
                goto LABEL_41;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

