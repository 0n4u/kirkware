// RVA 0xC6B50  EA 0x1E5DCCC6B50  size 408
// name sub_1E5DCCC6B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCC6B50(_QWORD *a1)
{
  char v1; // [rsp+20h] [rbp-198h]
  char v2; // [rsp+21h] [rbp-197h]
  __int64 v3; // [rsp+28h] [rbp-190h]
  _QWORD v4[4]; // [rsp+38h] [rbp-180h] BYREF
  _QWORD v5[4]; // [rsp+58h] [rbp-160h] BYREF
  _QWORD v6[4]; // [rsp+78h] [rbp-140h] BYREF
  _QWORD v7[5]; // [rsp+98h] [rbp-120h] BYREF
  _QWORD v8[31]; // [rsp+C0h] [rbp-F8h] BYREF

  sub_1E5DCC6AD40((__int64)v8, (__int64)a1, 1, 1);
  unknown_libname_65((__int64)v4);
  v2 = 1;
  v1 = 0;
  while ( 1 )
  {
    v3 = sub_1E5DCCCDA20(v8, v4);
    if ( !sub_1E5DCC7A4D0(*(int *)(*(_QWORD *)v3 + 4LL) + v3) )
      break;
    if ( !v2 && !v1 )
    {
      sub_1E5DCC0CA20((__int64)v5, (__int64)"\n");
      sub_1E5DCCC67F0(v5);
      sub_1E5DCC06530(v5);
    }
    v2 = 0;
    if ( unknown_libname_64((__int64)v4) )
    {
      if ( !v1 )
      {
        sub_1E5DCC0CA20((__int64)v6, (__int64)"\n");
        sub_1E5DCCC67F0(v6);
        sub_1E5DCC06530(v6);
        v1 = 1;
      }
    }
    else
    {
      sub_1E5DCCC67F0(v4);
      v1 = 0;
    }
  }
  if ( *sub_1E5DCC29DF0(a1) == 10 && !v1 )
  {
    sub_1E5DCC0CA20((__int64)v7, (__int64)"\n");
    sub_1E5DCCC67F0(v7);
    sub_1E5DCC06530(v7);
  }
  sub_1E5DCC06530(v4);
  sub_1E5DCC69E60(v8);
}

