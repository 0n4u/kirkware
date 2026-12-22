// RVA 0x392160  size 744 B  kind function
// class -
// symbol sub_1E5DCF92160  category unclassified
// body is Hex-Rays output, unmodified: 00392160.c
// RVA 0x392160  EA 0x1E5DCF92160  size 744
// name sub_1E5DCF92160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF92160(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r12
  __int64 result; // rax
  int v6; // ebp
  int v7; // eax
  int v8; // r13d
  __int64 *v9; // rax
  __int64 *v10; // r14
  int v11; // r15d
  __int64 v12; // rax
  unsigned __int16 *v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rdi
  int v16; // ebp
  int v17; // ebx
  int v18; // eax
  int v19; // ebp
  __int64 v20; // rdi
  __int64 v21; // rbx
  int v22; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+18h] BYREF
  int v26; // [rsp+A8h] [rbp+20h]

  v1 = *(__int64 **)(a1 + 160);
  v2 = *(_QWORD *)(a1 + 1040);
  v3 = a1;
  v4 = v1[6];
  *(_BYTE *)(v2 + 48) = 1;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(a1, 1635148146, v1, &v25);
  v24 = result;
  if ( !(_DWORD)result )
  {
    v26 = BaseFeature::vfunc2((__int64)v1);
    result = sub_1E5DCF79E20(v1, v25);
    v24 = result;
    if ( !(_DWORD)result )
    {
      v22 = sub_1E5DCF7A060((__int64)v1);
      v6 = v22;
      v7 = sub_1E5DCF7A060((__int64)v1);
      v8 = v7;
      if ( ((v22 - 0x10000) & 0xFFFEFFFF) == 0 && v7 == **(_DWORD **)(v2 + 24) )
      {
        v9 = (__int64 *)sub_1E5DCF7CC10(v4, 64, &v24);
        *(_QWORD *)(v2 + 56) = v9;
        v10 = v9;
        if ( !v24 )
        {
          v11 = 0;
          v12 = sub_1E5DCF7CD80(v4, 16, 0, v8, 0, &v24);
          *v10 = v12;
          v13 = (unsigned __int16 *)v12;
          if ( !v24 )
          {
            if ( v8 <= 0 )
            {
LABEL_14:
              if ( v6 >= 0x20000 )
              {
                v17 = sub_1E5DCF7A060((__int64)v1);
                v18 = sub_1E5DCF7A060((__int64)v1);
                v19 = v26;
                if ( !v18 || (v24 = sub_1E5DCF88A90(v3, (unsigned int)(v18 + v26), (__int64)(v10 + 1))) == 0 )
                {
                  if ( v17 )
                    v24 = sub_1E5DCF88F90(v3, (unsigned int)(v17 + v19), (__int64)(v10 + 5), (__int64)(v10 + 1), v25);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v14 = sub_1E5DCF7A100((__int64)v1);
                *v13 = v14;
                if ( 4 * (unsigned int)v14 > v25 )
                  break;
                v15 = 0;
                *((_QWORD *)v13 + 1) = sub_1E5DCF7CD80(v4, 8, 0, v14, 0, &v24);
                if ( v24 )
                  break;
                v16 = 0;
                if ( *v13 )
                {
                  do
                  {
                    *(_DWORD *)(v15 + *((_QWORD *)v13 + 1)) = 4 * (__int16)sub_1E5DCF7A100((__int64)v1);
                    v15 += 8;
                    ++v16;
                    *(_DWORD *)(v15 + *((_QWORD *)v13 + 1) - 4) = 4 * (__int16)sub_1E5DCF7A100((__int64)v1);
                  }
                  while ( v16 < *v13 );
                }
                ++v11;
                v13 += 8;
                if ( v11 >= v8 )
                {
                  v3 = a1;
                  v6 = v22;
                  goto LABEL_14;
                }
              }
              v20 = (unsigned int)v11 - 1LL;
              if ( v20 >= 0 )
              {
                v21 = 16 * v20;
                do
                {
                  sub_1E5DCF7CD10(v4, *(_QWORD *)(v21 + *v10 + 8));
                  --v20;
                  v21 -= 16;
                  *(_QWORD *)(v21 + *v10 + 24) = 0;
                }
                while ( v20 >= 0 );
              }
              sub_1E5DCF7CD10(v4, *v10);
              *v10 = 0;
            }
          }
        }
      }
      return sub_1E5DCF79F60(v1);
    }
  }
  return result;
}

