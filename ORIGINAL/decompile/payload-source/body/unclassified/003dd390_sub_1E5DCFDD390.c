// RVA 0x3dd390  size 336 B  kind function
// class -
// symbol sub_1E5DCFDD390  category unclassified
// body is Hex-Rays output, unmodified: 003dd390.c
// RVA 0x3DD390  EA 0x1E5DCFDD390  size 336
// name sub_1E5DCFDD390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDD390(__int64 a1, __int64 a2, int *a3, __int64 a4, int a5)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+28h] [rbp-60h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  int v12; // [rsp+3Ch] [rbp-4Ch]
  __int64 (__fastcall *v13)(); // [rsp+50h] [rbp-38h]
  __int64 (__fastcall *v14)(__int64, __int64); // [rsp+58h] [rbp-30h]
  __int64 v15; // [rsp+60h] [rbp-28h]

  if ( !a1 )
    return 6;
  if ( !a3 )
    return 6;
  if ( !a2 )
    return 6;
  v9 = a5;
  v11 = *a3;
  v13 = sub_1E5DCFDD7C0;
  v8 = a4;
  v10 = a2;
  v15 = a1;
  v14 = sub_1E5DCFDDD50;
  if ( (unsigned int)sub_1E5DCF49D00(&v8, 47, "1.3.1", 88) )
    return 6;
  v6 = sub_1E5DCF49FF0((__int64)&v8, 4u);
  switch ( v6 )
  {
    case 1:
      *a3 = v12;
      v6 = sub_1E5DCF4B870(&v8);
      break;
    case -4:
      return 64;
    case -5:
      return 10;
    case -3:
      return 8;
    default:
      sub_1E5DCF4B870(&v8);
      if ( !v6 )
        return 10;
      break;
  }
  result = 0;
  if ( v6 == 2 )
    return 8;
  return result;
}

