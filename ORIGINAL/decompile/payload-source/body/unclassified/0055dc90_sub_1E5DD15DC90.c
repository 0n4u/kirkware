// RVA 0x55dc90  size 520 B  kind function
// class -
// symbol sub_1E5DD15DC90  category unclassified
// body is Hex-Rays output, unmodified: 0055dc90.c
// RVA 0x55DC90  EA 0x1E5DD15DC90  size 520
// name sub_1E5DD15DC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15DC90(
        int a1,
        const void *a2,
        size_t a3,
        const void *a4,
        size_t a5,
        const void *a6,
        size_t a7,
        void *a8,
        unsigned __int64 a9)
{
  size_t v12; // rbp
  int v13; // edi
  int v14; // ebx
  _QWORD v17[2]; // [rsp+30h] [rbp-308h] BYREF
  int v18; // [rsp+40h] [rbp-2F8h]
  _BYTE v19[556]; // [rsp+44h] [rbp-2F4h] BYREF
  _BYTE v20[3]; // [rsp+270h] [rbp-C8h] BYREF
  _BYTE v21[6]; // [rsp+273h] [rbp-C5h] BYREF
  _BYTE v22[103]; // [rsp+279h] [rbp-BFh] BYREF

  v17[0] = 0;
  v17[1] = 0;
  v18 = 0;
  memset(v19, 0, sizeof(v19));
  if ( a5 > 0x21 || a7 > 0x40 || a9 > 0xFF )
    return 4294939648LL;
  if ( (a1 & 0x7F000000) != 0x2000000 )
    return 4294938368LL;
  v20[2] = a5 + 6;
  v12 = a5 + 6 + a7;
  v20[0] = 0;
  qmemcpy(v21, "tls13 ", sizeof(v21));
  v20[1] = a9;
  memmove(v22, a4, a5);
  v22[a5] = a7;
  if ( a7 )
    memmove(&v22[a5 + 1], a6, a7);
  v13 = sub_1E5DD0FD050(v17, (unsigned __int8)a1 | 0x8000500u);
  if ( !v13 )
  {
    v13 = sub_1E5DD0FC710((int)v17, 0x101u, a2, a3);
    if ( !v13 )
    {
      v13 = sub_1E5DD0FC710((int)v17, 0x203u, v20, v12 + 4);
      if ( !v13 )
        v13 = sub_1E5DD0FC940((__int64)v17, a8, a9);
    }
  }
  v14 = sub_1E5DD0FC320((__int64)v17);
  sub_1E5DD1016B0(v20, v12 + 4);
  if ( !v13 )
    v13 = v14;
  return sub_1E5DD1178A0(v13, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
}

