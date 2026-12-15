// RVA 0x3cc670  size 481 B  kind function
// class -
// symbol sub_1E5DCFCC670  category unclassified
// body is Hex-Rays output, unmodified: 003cc670.c
// RVA 0x3CC670  EA 0x1E5DCFCC670  size 481
// name sub_1E5DCFCC670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCC670(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 (__fastcall *v2)(__int64, __int64, __int64 *, unsigned int *); // rax
  int v3; // ebp
  __int64 result; // rax
  unsigned int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // r15
  char *v9; // r10
  unsigned __int16 v10; // r8
  _WORD *v11; // r9
  int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(__int64 **)(a1 + 160);
  v2 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672);
  v3 = *(_DWORD *)(a1 + 624);
  v14 = 0;
  result = v2(a1, 1886352244, v1, &v15);
  v14 = result;
  if ( !(_DWORD)result && v15 >= 0x22 )
  {
    result = sub_1E5DCF7AB30((__int64)v1, 32);
    v14 = result;
    if ( !(_DWORD)result )
    {
      v6 = (unsigned __int16)sub_1E5DCF7A940((__int64)v1, &v14);
      result = v14;
      if ( !v14 && (unsigned __int16)v6 <= *(_WORD *)(a1 + 372) && (_WORD)v6 )
      {
        if ( v3 == 0x20000 )
        {
          result = sub_1E5DCFCC460(a1 + 856, v1, v6, v15 - 34);
        }
        else if ( v3 == 151552 )
        {
          if ( v6 > v15 - 34 || (unsigned __int16)v6 > 0x182u )
          {
            result = 3;
          }
          else
          {
            v7 = v1[6];
            v8 = sub_1E5DCF7CD80(v7, 2, 0, v6, 0, (int *)&v16);
            if ( v16 || (v16 = sub_1E5DCF79E20(v1, v6)) != 0 )
            {
              sub_1E5DCF7CD10(v7, v8);
              result = v16;
            }
            else
            {
              v9 = (char *)v1[7];
              v10 = 0;
              v11 = (_WORD *)v8;
              do
              {
                v12 = *v9++;
                v13 = v10 + v12;
                if ( v13 >= 0x102 )
                  LOWORD(v13) = 0;
                *v11 = v13;
                ++v10;
                ++v11;
              }
              while ( v10 < (unsigned __int16)v6 );
              sub_1E5DCF79F60(v1);
              result = 0;
              *(_WORD *)(a1 + 858) = v6;
              *(_QWORD *)(a1 + 864) = v8;
            }
          }
        }
      }
    }
  }
  *(_BYTE *)(a1 + 856) = 1;
  return result;
}

