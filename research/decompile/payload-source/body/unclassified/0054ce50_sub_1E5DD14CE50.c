// RVA 0x54ce50  size 544 B  kind function
// class -
// symbol sub_1E5DD14CE50  category unclassified
// body is Hex-Rays output, unmodified: 0054ce50.c
// RVA 0x54CE50  EA 0x1E5DD14CE50  size 544
// name sub_1E5DD14CE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD14CE50(_QWORD *a1, _BYTE *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r15
  __int64 result; // rax
  __int16 v13; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-B0h]
  __int16 v15; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16[6]; // [rsp+70h] [rbp-78h] BYREF

  v4 = a1[14];
  v15 = -1;
  v14 = 0;
  v7 = (int)sub_1E5DD14A510(a1, a2, a3);
  sub_1E5DD143940(&v13, *(unsigned __int8 *)(*a1 + 9LL), *(_DWORD *)(a1[13] + 4LL));
  v8 = v7 ^ qword_1E5DD3E8AB8;
  v9 = v14 ^ qword_1E5DD3E8AB8 ^ 0x30;
  v10 = (unsigned __int8)v15
      ^ (unsigned __int64)qword_1E5DD3E8AB8
      ^ (unsigned __int8)v13
      ^ (unsigned __int64)qword_1E5DD3E8AB8
      ^ qword_1E5DD3E8AB8;
  v11 = HIBYTE(v15)
      ^ (unsigned __int64)qword_1E5DD3E8AB8
      ^ HIBYTE(v13)
      ^ (unsigned __int64)qword_1E5DD3E8AB8
      ^ qword_1E5DD3E8AB8;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*a1 + 56LL))(*(_QWORD *)(*a1 + 64LL), v16, 48);
  if ( !(_DWORD)result )
  {
    if ( a4 > 0x434 || 1076 - a4 < 0x30 )
    {
      sub_1E5DD1599B0(
        (_DWORD)a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c",
        3594,
        "should never happen",
        48);
      return 4294939648LL;
    }
    else
    {
      *(_QWORD *)(a1[14] + 3264LL) = 48;
      sub_1E5DD115700(
        -(__int64)((-(__int64)v8 | (unsigned __int64)-(__int64)(v8 >> 1)) >> 63)
      | -(__int64)((-(__int64)v9 | (unsigned __int64)-(__int64)(v9 >> 1)) >> 63)
      | -(__int64)((-(__int64)v10 | (unsigned __int64)-(__int64)(v10 >> 1)) >> 63)
      | -(__int64)((-(__int64)v11 | (unsigned __int64)-(__int64)(v11 >> 1)) >> 63),
        v4 + a4 + 2184,
        v16,
        (__int64)&v15,
        *(_QWORD *)(a1[14] + 3264LL));
      return 0;
    }
  }
  return result;
}

