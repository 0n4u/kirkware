// RVA 0x938A0  EA 0x1E5DCC938A0  size 506
// name sub_1E5DCC938A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC938A0()
{
  __int64 result; // rax
  __int64 **v1; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 *v4; // [rsp+20h] [rbp-98h]
  int i; // [rsp+28h] [rbp-90h]
  LZMA::Bootil::Buffer *v6; // [rsp+30h] [rbp-88h]
  const void *v7; // [rsp+38h] [rbp-80h]
  __int64 v8; // [rsp+40h] [rbp-78h]
  __int64 *v9; // [rsp+48h] [rbp-70h]
  __int64 *v10; // [rsp+50h] [rbp-68h]
  __int64 *v11; // [rsp+58h] [rbp-60h]
  __int64 v12; // [rsp+60h] [rbp-58h]
  _BYTE v13[32]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v14[6]; // [rsp+88h] [rbp-30h] BYREF

  result = (unsigned __int8)byte_1E5DD76BCD8;
  if ( !byte_1E5DD76BCD8 )
  {
    byte_1E5DD76BCD8 = 1;
    v9 = (__int64 *)sub_1E5DCC935E0();
    result = *v9;
    v4 = (__int64 *)*v9;
    while ( v4 )
    {
      result = (__int64)v9;
      if ( v4 == v9 )
        break;
      v8 = v4[2];
      if ( v8 )
      {
        v7 = *(const void **)(v8 + 16);
        if ( v7 && sub_1E5DCC93820(v7) )
        {
          sub_1E5DCC0CA20((__int64)v13, (__int64)v7);
          v6 = (LZMA::Bootil::Buffer *)(v8 + 24);
          if ( sub_1E5DCC93820((const void *)(v8 + 24)) && (unsigned int)LZMA::Bootil::Buffer::GetSize(v6) <= 0x3E8 )
          {
            for ( i = 0; i < (int)LZMA::Bootil::Buffer::GetSize(v6); ++i )
            {
              v1 = (__int64 **)sub_1E5DCCCDA90(v6, (unsigned int)i);
              v10 = *v1;
              sub_1E5DCC0CA20((__int64)v14, **v1);
              v12 = v10[2];
              v11 = (__int64 *)sub_1E5DCCCF140(&unk_1E5DD7695F0, v13);
              *(_QWORD *)sub_1E5DCC611A0(v11, v14, v2, v3) = v12;
              sub_1E5DCC06530(v14);
            }
          }
          v4 = (__int64 *)*v4;
          result = sub_1E5DCC06530(v13);
        }
        else
        {
          result = *v4;
          v4 = (__int64 *)*v4;
        }
      }
      else
      {
        result = *v4;
        v4 = (__int64 *)*v4;
      }
    }
  }
  return result;
}

