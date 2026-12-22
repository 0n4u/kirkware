// RVA 0xb9030  size 344 B  kind function
// class -
// symbol sub_1E5DCCB9030  category unclassified
// body is Hex-Rays output, unmodified: 000b9030.c
// RVA 0xB9030  EA 0x1E5DCCB9030  size 344
// name sub_1E5DCCB9030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9030(__int64 a1)
{
  int v1; // eax
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64, _QWORD, const char *); // [rsp+40h] [rbp-88h]
  _QWORD v6[2]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp-70h]
  __int64 v8; // [rsp+60h] [rbp-68h]
  void (__fastcall *v9)(__int64, _QWORD, _QWORD *); // [rsp+68h] [rbp-60h]
  _BYTE v10[8]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v12[6]; // [rsp+98h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v12, a1, 1u);
  v1 = sub_1E5DCC28F30((char *)v12, nullptr, 0xAu);
  sub_1E5DCC93400((__int64)v6, v1, 1, 1);
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, const char *))(*(_QWORD *)qword_1E5DD76BCF0 + 360LL);
  v2 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)qword_1E5DD76BCF8 + 16LL))(
                   qword_1E5DD76BCF8,
                   v10);
  v3 = v5(qword_1E5DD76BCF0, *v2, "connect");
  sub_1E5DCC0CA20((__int64)v11, v3);
  v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)qword_1E5DD76BCF0 + 392LL);
  v7 = sub_1E5DCC0F3C0(v11);
  v6[1] = v6[0];
  v8 = v6[0];
  v9(qword_1E5DD76BCF0, v6[0], v7);
  std::string::_string(v11);
  std::string::_string(v12);
  return 0;
}

