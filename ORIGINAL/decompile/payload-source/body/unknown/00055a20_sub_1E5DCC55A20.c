// RVA 0x55a20  size 174 B  kind function
// class -
// symbol sub_1E5DCC55A20  category unknown
// body is Hex-Rays output, unmodified: 00055a20.c
// RVA 0x55A20  EA 0x1E5DCC55A20  size 174
// name sub_1E5DCC55A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55A20(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  _QWORD *v6; // [rsp+30h] [rbp-28h]
  void (__fastcall *v7)(__int64, _QWORD *, __int64); // [rsp+38h] [rbp-20h]

  v7 = (void (__fastcall *)(__int64, _QWORD *, __int64))qword_1E5DD3EA558;
  v5 = NetMessageWriteable::vfunc10((__int64)a3);
  v6 = sub_1E5DCC0F3C0(a3);
  v7(a1, v6, v5);
  qword_1E5DD3EA3E0(a1, 4294967294LL);
  if ( a2 <= 0 )
    v4 = a2 - 1;
  else
    v4 = a2;
  ((void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA468)(a1, v4);
  return std::string::_string(a3);
}

