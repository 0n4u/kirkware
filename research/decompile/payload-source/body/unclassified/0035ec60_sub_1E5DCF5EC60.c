// RVA 0x35ec60  size 157 B  kind function
// class -
// symbol sub_1E5DCF5EC60  category unclassified
// body is Hex-Rays output, unmodified: 0035ec60.c
// RVA 0x35EC60  EA 0x1E5DCF5EC60  size 157
// name sub_1E5DCF5EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **__fastcall sub_1E5DCF5EC60(__int64 a1, __int64 a2))(LPVOID lpMem)
{
  __int64 v2; // rdi
  _QWORD *v3; // rdx
  _OWORD *v4; // rbx
  size_t v5; // r8
  __int64 (__fastcall **result)(LPVOID); // rax
  __int128 v7; // xmm1
  _OWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a1 + 24;
  v3 = (_QWORD *)(a2 + 8);
  v4 = (_OWORD *)(a1 + 32);
  if ( *(_BYTE *)(a1 + 64) == 2 )
  {
    if ( v4 != (_OWORD *)v3 )
    {
      v5 = v3[2];
      if ( v3[3] > 0xFu )
        v3 = (_QWORD *)*v3;
      return (__int64 (__fastcall **)(LPVOID))sub_1E5DCC2A700(a1 + 32, v3, v5);
    }
  }
  else
  {
    sub_1E5DCC0F400((__int64)v8, (__int64)v3);
    sub_1E5DCF5EF40(v2);
    v7 = v8[1];
    *v4 = v8[0];
    v4[1] = v7;
    *(_QWORD *)v2 = &cpr::Body::vtable;
    *(_BYTE *)(v2 + 40) = 2;
    return &cpr::Body::vtable;
  }
  return result;
}

