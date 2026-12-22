// RVA 0x93aa0  size 343 B  kind function
// class -
// symbol sub_1E5DCC93AA0  category unknown
// body is Hex-Rays output, unmodified: 00093aa0.c
// RVA 0x93AA0  EA 0x1E5DCC93AA0  size 343
// name sub_1E5DCC93AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC93AA0()
{
  __int64 result; // rax
  __int64 **v1; // rax
  int i; // [rsp+20h] [rbp-88h]
  int j; // [rsp+24h] [rbp-84h]
  __int64 v4; // [rsp+28h] [rbp-80h]
  __int64 *v5; // [rsp+38h] [rbp-70h]
  __int64 v6; // [rsp+40h] [rbp-68h]
  __int64 *v7; // [rsp+50h] [rbp-58h]
  __int64 v8; // [rsp+58h] [rbp-50h]
  _QWORD v9[4]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+80h] [rbp-28h] BYREF

  result = (unsigned __int8)byte_1E5DD76BCE8;
  if ( !byte_1E5DD76BCE8 )
  {
    byte_1E5DD76BCE8 = 1;
    result = sub_1E5DCC93700();
    v6 = result;
    for ( i = 0; i < 35; ++i )
    {
      v4 = *(_QWORD *)(v6 + 8 * i);
      if ( v4 )
      {
        sub_1E5DCC0CA20((__int64)v10, *(_QWORD *)(v4 + 8));
        for ( j = 0; j < (int)LZMA::Bootil::Buffer::GetSize(*(LZMA::Bootil::Buffer **)(v4 + 32)); ++j )
        {
          v1 = (__int64 **)sub_1E5DCCCDA90(*(_QWORD *)(v4 + 32), (unsigned int)j);
          v5 = *v1;
          sub_1E5DCC0CA20((__int64)v9, **v1);
          v8 = v5[2];
          v7 = (__int64 *)sub_1E5DCCCF140(&unk_1E5DD7695E0, v10);
          *(_QWORD *)sub_1E5DCC611A0(v7, v9) = v8;
          std::string::_string(v9);
        }
        std::string::_string(v10);
      }
      result = (unsigned int)(i + 1);
    }
  }
  return result;
}

