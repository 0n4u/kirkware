// RVA 0x93AA0  EA 0x1E5DCC93AA0  size 343
// name sub_1E5DCC93AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC93AA0()
{
  __int64 result; // rax
  __int64 **v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  int i; // [rsp+20h] [rbp-88h]
  int j; // [rsp+24h] [rbp-84h]
  __int64 v6; // [rsp+28h] [rbp-80h]
  __int64 *v7; // [rsp+38h] [rbp-70h]
  __int64 v8; // [rsp+40h] [rbp-68h]
  __int64 *v9; // [rsp+50h] [rbp-58h]
  __int64 v10; // [rsp+58h] [rbp-50h]
  _QWORD v11[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v12[40]; // [rsp+80h] [rbp-28h] BYREF

  result = (unsigned __int8)byte_1E5DD76BCE8;
  if ( !byte_1E5DD76BCE8 )
  {
    byte_1E5DD76BCE8 = 1;
    result = sub_1E5DCC93700();
    v8 = result;
    for ( i = 0; i < 35; ++i )
    {
      v6 = *(_QWORD *)(v8 + 8 * i);
      if ( v6 )
      {
        sub_1E5DCC0CA20((__int64)v12, *(_QWORD *)(v6 + 8));
        for ( j = 0; j < (int)LZMA::Bootil::Buffer::GetSize(*(LZMA::Bootil::Buffer **)(v6 + 32)); ++j )
        {
          v1 = (__int64 **)sub_1E5DCCCDA90(*(_QWORD *)(v6 + 32), (unsigned int)j);
          v7 = *v1;
          sub_1E5DCC0CA20((__int64)v11, **v1);
          v10 = v7[2];
          v9 = (__int64 *)sub_1E5DCCCF140(&unk_1E5DD7695E0, v12);
          *(_QWORD *)sub_1E5DCC611A0(v9, v11, v2, v3) = v10;
          sub_1E5DCC06530(v11);
        }
        sub_1E5DCC06530(v12);
      }
      result = (unsigned int)(i + 1);
    }
  }
  return result;
}

