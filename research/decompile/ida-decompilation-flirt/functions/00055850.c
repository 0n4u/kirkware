// RVA 0x55850  EA 0x1E5DCC55850  size 92
// name sub_1E5DCC55850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC55850(__int64 a1, _QWORD *a2)
{
  __int64 jumpbuf_sp; // [rsp+20h] [rbp-28h]
  _QWORD *v4; // [rsp+28h] [rbp-20h]
  void (__fastcall *v5)(__int64, _QWORD *, __int64); // [rsp+30h] [rbp-18h]

  v5 = (void (__fastcall *)(__int64, _QWORD *, __int64))qword_1E5DD3EA558;
  jumpbuf_sp = _except_get_jumpbuf_sp((__int64)a2);
  v4 = sub_1E5DCC0F3C0(a2);
  v5(a1, v4, jumpbuf_sp);
  return sub_1E5DCC06530(a2);
}

