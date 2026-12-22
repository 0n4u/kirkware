// RVA 0xd35b0  size 133 B  kind function
// class -
// symbol sub_1E5DCCD35B0  category unclassified
// body is Hex-Rays output, unmodified: 000d35b0.c
// RVA 0xD35B0  EA 0x1E5DCCD35B0  size 133
// name sub_1E5DCCD35B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD35B0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  void *v6; // rsi
  __int64 result; // rax

  v3 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    do
    {
      sub_1E5DCCD35B0(a1, a2, v3[2]);
      v6 = v3;
      v3 = (_QWORD *)*v3;
      sub_1E5DCC59DD0((__int64)v6 + 64);
      std::string::_Tidy_deallocate((__int64)v6 + 32);
      result = operator_delete(v6);
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
  return result;
}

