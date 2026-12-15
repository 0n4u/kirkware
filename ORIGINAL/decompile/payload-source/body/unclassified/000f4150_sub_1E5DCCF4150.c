// RVA 0xf4150  size 260 B  kind function
// class -
// symbol sub_1E5DCCF4150  category unclassified
// body is Hex-Rays output, unmodified: 000f4150.c
// RVA 0xF4150  EA 0x1E5DCCF4150  size 260
// name sub_1E5DCCF4150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCF4150(_QWORD *a1, __int64 a2, __int64 a3, int a4, char a5)
{
  int v6; // [rsp+50h] [rbp-58h]
  int v7; // [rsp+58h] [rbp-50h]
  _BYTE v8[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v9[56]; // [rsp+70h] [rbp-38h] BYREF

  v6 = sub_1E5DCD03FC0(v8, a3);
  v7 = sub_1E5DCCDF990((__int64)v9, a2);
  sub_1E5DCD03E80((_DWORD)a1, v7, v6, a4, a5);
  *a1 = &restinio::response_builder_t_struct_restinio::restinio_controlled_output_t_::vtable;
  a1[16] = 0;
  sub_1E5DCC29BD0(a1 + 17);
  sub_1E5DCC07670(a2);
  sub_1E5DCC7C950(a3);
  return a1;
}

