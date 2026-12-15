// RVA 0x1c21c0  size 102 B  kind function
// class -
// symbol sub_1E5DCDC21C0  category unclassified
// body is Hex-Rays output, unmodified: 001c21c0.c
// RVA 0x1C21C0  EA 0x1E5DCDC21C0  size 102
// name sub_1E5DCDC21C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC21C0()
{
  __int128 *v0; // rbx

  v0 = sub_1E5DCDC1FC0();
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1E5DD76B780 + 296LL))(
    qword_1E5DD76B780,
    0,
    *((_QWORD *)v0 + 8));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v0 + 8) + 16LL))(*((_QWORD *)v0 + 8));
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76B780 + 856LL))(qword_1E5DD76B780, 0);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_1E5DD76B780 + 456LL))(
           qword_1E5DD76B780,
           174,
           1);
}

