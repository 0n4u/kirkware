// RVA 0x938a0  size 506 B  kind function
// class -
// symbol sub_1E5DCC938A0  category unknown
// body is Hex-Rays output, unmodified: 000938a0.c
// RVA 0x938A0  EA 0x1E5DCC938A0  size 506
// name sub_1E5DCC938A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC938A0()
{
  __int64 result; // rax
  __int64 **v1; // rax
  __int64 *v2; // [rsp+20h] [rbp-98h]
  int i; // [rsp+28h] [rbp-90h]
  LZMA::Bootil::Buffer *v4; // [rsp+30h] [rbp-88h]
  const void *v5; // [rsp+38h] [rbp-80h]
  __int64 v6; // [rsp+40h] [rbp-78h]
  __int64 *v7; // [rsp+48h] [rbp-70h]
  __int64 *v8; // [rsp+50h] [rbp-68h]
  __int64 *v9; // [rsp+58h] [rbp-60h]
  __int64 v10; // [rsp+60h] [rbp-58h]
  _BYTE v11[32]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v12[6]; // [rsp+88h] [rbp-30h] BYREF

  result = (unsigned __int8)byte_1E5DD76BCD8;
  if ( !byte_1E5DD76BCD8 )
  {
    byte_1E5DD76BCD8 = 1;
    v7 = (__int64 *)sub_1E5DCC935E0();
    result = *v7;
    v2 = (__int64 *)*v7;
    while ( v2 )
    {
      result = (__int64)v7;
      if ( v2 == v7 )
        break;
      v6 = v2[2];
      if ( v6 )
      {
        v5 = *(const void **)(v6 + 16);
        if ( v5 && sub_1E5DCC93820(v5) )
        {
          sub_1E5DCC0CA20((__int64)v11, (__int64)v5);
          v4 = (LZMA::Bootil::Buffer *)(v6 + 24);
          if ( sub_1E5DCC93820((const void *)(v6 + 24)) && (unsigned int)LZMA::Bootil::Buffer::GetSize(v4) <= 0x3E8 )
          {
            for ( i = 0; i < (int)LZMA::Bootil::Buffer::GetSize(v4); ++i )
            {
              v1 = (__int64 **)sub_1E5DCCCDA90(v4, (unsigned int)i);
              v8 = *v1;
              sub_1E5DCC0CA20((__int64)v12, **v1);
              v10 = v8[2];
              v9 = (__int64 *)sub_1E5DCCCF140(&unk_1E5DD7695F0, v11);
              *(_QWORD *)sub_1E5DCC611A0(v9, v12) = v10;
              std::string::_string(v12);
            }
          }
          v2 = (__int64 *)*v2;
          result = std::string::_string(v11);
        }
        else
        {
          result = *v2;
          v2 = (__int64 *)*v2;
        }
      }
      else
      {
        result = *v2;
        v2 = (__int64 *)*v2;
      }
    }
  }
  return result;
}

