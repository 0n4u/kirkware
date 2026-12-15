// RVA 0x3622f0  size 79 B  kind function
// class -
// symbol sub_1E5DCF622F0  category unclassified
// body is Hex-Rays output, unmodified: 003622f0.c
// RVA 0x3622F0  EA 0x1E5DCF622F0  size 79
// name sub_1E5DCF622F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF622F0(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v5 = a3 * a2;
  v10[0] = a1;
  v6 = a4[8];
  v10[1] = a3 * a2;
  v11 = v4;
  if ( !v6 )
  {
    sub_1E5DD09D5FC(0, a2);
    JUMPOUT(0x1E5DCF6233ELL);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, v10, &v11);
  v8 = 0;
  if ( v7 )
    return v5;
  return v8;
}

