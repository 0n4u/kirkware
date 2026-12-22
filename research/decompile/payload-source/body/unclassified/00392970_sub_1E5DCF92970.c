// RVA 0x392970  size 676 B  kind function
// class -
// symbol sub_1E5DCF92970  category unclassified
// body is Hex-Rays output, unmodified: 00392970.c
// RVA 0x392970  EA 0x1E5DCF92970  size 676
// name sub_1E5DCF92970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92970(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // r15
  __int64 v4; // rsi
  __int64 result; // rax
  int v6; // r12d
  __int16 v7; // bx
  _WORD *v8; // rbx
  int v9; // ebx
  unsigned int v10; // r14d
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  unsigned int *v17; // r9
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  int v20; // [rsp+60h] [rbp+8h] BYREF
  char v21; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(__int64 **)(a1 + 160);
  v2 = *(_QWORD *)(a1 + 1040);
  v4 = v1[6];
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(a1 + 672))(a1, 1297498450, v1, &v21);
  v20 = result;
  if ( !(_DWORD)result )
  {
    v6 = BaseFeature::vfunc2((__int64)v1);
    result = sub_1E5DCF7A940((__int64)v1, &v20);
    v7 = result;
    if ( !v20 )
    {
      result = sub_1E5DCF7AB30((__int64)v1, 2);
      v20 = result;
      if ( !(_DWORD)result && v7 == 1 )
      {
        result = (__int64)sub_1E5DCF7CC10(v4, 48, &v20);
        *(_QWORD *)(v2 + 96) = result;
        if ( !v20 )
        {
          result = sub_1E5DCF7AB30((__int64)v1, 4);
          v20 = result;
          if ( !(_DWORD)result )
          {
            v8 = *(_WORD **)(v2 + 96);
            result = sub_1E5DCF7A940((__int64)v1, &v20);
            *v8 = result;
            if ( !v20 )
            {
              result = sub_1E5DCF7A940((__int64)v1, &v20);
              v9 = (unsigned __int16)result;
              if ( !v20 )
              {
                v10 = BaseFeature::vfunc2((__int64)v1);
                result = sub_1E5DCF88A90(a1, (unsigned int)(v6 + v9), *(_QWORD *)(v2 + 96) + 8LL);
                v20 = result;
                if ( !(_DWORD)result )
                {
                  v11 = *(unsigned __int16 **)(v2 + 96);
                  result = sub_1E5DCF7CE50(v4, 12, 0, *v11, 0, &v20);
                  *((_QWORD *)v11 + 5) = result;
                  if ( !v20 )
                  {
                    result = sub_1E5DCF7AAD0((__int64)v1, v10);
                    v20 = result;
                    if ( !(_DWORD)result )
                    {
                      result = sub_1E5DCF79E20(v1, 8 * (unsigned int)**(unsigned __int16 **)(v2 + 96));
                      v20 = result;
                      if ( !(_DWORD)result )
                      {
                        v12 = *(unsigned __int16 **)(v2 + 96);
                        v13 = *((_QWORD *)v12 + 5);
                        if ( v13 )
                        {
                          v14 = v13 + 12LL * *v12;
                          if ( v13 < v14 )
                          {
                            while ( 1 )
                            {
                              *(_DWORD *)v13 = sub_1E5DCF7A060((__int64)v1);
                              *(_WORD *)(v13 + 4) = sub_1E5DCF7A100((__int64)v1);
                              v15 = sub_1E5DCF7A100((__int64)v1);
                              v16 = *(unsigned __int16 *)(v13 + 4);
                              *(_WORD *)(v13 + 6) = v15;
                              if ( ((_WORD)v16 != 0xFFFF || v15 != 0xFFFF)
                                && ((unsigned int)v16 >= *((_DWORD *)v12 + 2)
                                 || (unsigned int)v15 >= *(_DWORD *)(32 * v16 + *((_QWORD *)v12 + 2))) )
                              {
                                break;
                              }
                              v13 += 12LL;
                              if ( v13 >= v14 )
                                goto LABEL_22;
                            }
                            v20 = 8;
                          }
                        }
LABEL_22:
                        result = sub_1E5DCF79F60(v1);
                        if ( !v20 )
                        {
                          result = *(_QWORD *)(v2 + 96);
                          v17 = *(unsigned int **)(result + 40);
                          if ( v17 )
                          {
                            result = *(unsigned __int16 *)result;
                            if ( v17 < &v17[3 * result] )
                            {
                              do
                              {
                                result = sub_1E5DCF91DF0(a1, *v17);
                                if ( result )
                                {
                                  result = *(unsigned __int16 *)result;
                                  *(_WORD *)(v18 + 8) = result;
                                }
                                v17 = (unsigned int *)(v18 + 12);
                              }
                              while ( (unsigned __int64)v17 < v19 );
                            }
                          }
                          *(_DWORD *)(a1 + 1048) |= 0x100u;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

