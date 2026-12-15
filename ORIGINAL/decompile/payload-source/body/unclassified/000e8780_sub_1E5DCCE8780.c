// RVA 0xe8780  size 397 B  kind function
// class -
// symbol sub_1E5DCCE8780  category unclassified
// body is Hex-Rays output, unmodified: 000e8780.c
// RVA 0xE8780  EA 0x1E5DCCE8780  size 397
// name sub_1E5DCCE8780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8780(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  char v4; // [rsp+20h] [rbp-B8h]
  char v5; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v6; // [rsp+28h] [rbp-B0h]
  size_t v7; // [rsp+30h] [rbp-A8h]
  __int64 v8; // [rsp+38h] [rbp-A0h]
  __int64 v9; // [rsp+40h] [rbp-98h]
  _QWORD v10[4]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v12[6]; // [rsp+A8h] [rbp-30h] BYREF

  v2 = sub_1E5DCC0F360(a2, (__int64)&unk_1E5DD2692EC, 0);
  v6 = v2 + 2;
  v9 = sub_1E5DCC0F360(a2, (__int64)"/", (int)v2 + 2);
  sub_1E5DCC36AE0(a2, v10, v6, v9 - v6);
  v7 = sub_1E5DCC0F360(v10, (__int64)":", 0);
  if ( v7 == -1 )
  {
    v4 = 2;
    v8 = sub_1E5DCC0F400((__int64)v11, (__int64)v10);
  }
  else
  {
    v4 = 1;
    v8 = (__int64)sub_1E5DCC36AE0(v10, v12, 0, v7);
  }
  sub_1E5DCC0F3D0(a1, v8);
  v5 = v4 | 4;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::string::_string(v11);
  }
  if ( (v5 & 1) != 0 )
    std::string::_string(v12);
  std::string::_string(v10);
  return a1;
}

