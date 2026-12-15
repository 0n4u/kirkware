// RVA 0x3dd7e0  size 362 B  kind function
// class -
// symbol sub_1E5DCFDD7E0  category unclassified
// body is Hex-Rays output, unmodified: 003dd7e0.c
// RVA 0x3DD7E0  EA 0x1E5DCFDD7E0  size 362
// name sub_1E5DCFDD7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDD7E0(__int64 a1)
{
  __int64 result; // rax
  char v3; // cl
  int v4; // edx
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  char v8; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+41h] [rbp+19h]
  char v10; // [rsp+42h] [rbp+1Ah]
  char v11; // [rsp+43h] [rbp+1Bh]

  result = sub_1E5DCF7AAD0(a1, 0);
  v7 = result;
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7A320(a1, &v8, 4u);
    v7 = result;
    if ( !(_DWORD)result )
    {
      if ( v8 != 31 || v9 != -117 || v10 != 8 || (v11 & 0xE0) != 0 )
        return 3;
      result = sub_1E5DCF7AB30(a1, 6);
      v3 = v11;
      v7 = result;
      if ( (v11 & 4) != 0 )
      {
        v4 = (unsigned __int16)sub_1E5DCF7A9E0(a1, &v7);
        result = v7;
        if ( v7 )
          return result;
        result = sub_1E5DCF7AB30(a1, v4);
        v7 = result;
        if ( (_DWORD)result )
          return result;
        v3 = v11;
      }
      if ( (v3 & 8) != 0 )
      {
        v5 = (unsigned __int8)sub_1E5DCF7A430(a1, &v7);
        result = v7;
        if ( v7 )
          return result;
        while ( v5 )
        {
          v5 = (unsigned __int8)sub_1E5DCF7A430(a1, &v7);
          result = v7;
          if ( v7 )
            return result;
        }
        v3 = v11;
      }
      if ( (v3 & 0x10) != 0 )
      {
        v6 = (unsigned __int8)sub_1E5DCF7A430(a1, &v7);
        result = v7;
        if ( v7 )
          return result;
        while ( v6 )
        {
          v6 = (unsigned __int8)sub_1E5DCF7A430(a1, &v7);
          result = v7;
          if ( v7 )
            return result;
        }
        v3 = v11;
      }
      if ( (v3 & 2) != 0 )
        return sub_1E5DCF7AB30(a1, 2);
    }
  }
  return result;
}

