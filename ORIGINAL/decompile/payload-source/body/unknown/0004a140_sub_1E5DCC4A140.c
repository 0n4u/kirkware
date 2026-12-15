// RVA 0x4a140  size 148 B  kind function
// class -
// symbol sub_1E5DCC4A140  category unknown
// body is Hex-Rays output, unmodified: 0004a140.c
// RVA 0x4A140  EA 0x1E5DCC4A140  size 148
// name sub_1E5DCC4A140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4A140(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v6[16]; // [rsp+28h] [rbp-10h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  LOBYTE(v8) = 0;
  v7 = (__int64)(a1[2] - a1[1]) >> 3;
  v3 = a1[21];
  if ( !v3 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCC4A1D3LL);
  }
  LOBYTE(v8) = (*(__int64 (__fastcall **)(__int64, int *, __int64 *, _QWORD *))(*(_QWORD *)v3 + 16LL))(
                 v3,
                 &v7,
                 &v8,
                 a1 + 23);
  sub_1E5DCC4AD50(a1 + 4, &v8);
  LOBYTE(v8) = 1;
  sub_1E5DCC4B220(a1, v5, &v8);
  std::vector_unsigned___int64_::push_back(a1 + 1, v6);
  return 1;
}

