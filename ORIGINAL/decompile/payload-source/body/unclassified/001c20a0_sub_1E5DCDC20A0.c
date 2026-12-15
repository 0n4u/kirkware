// RVA 0x1c20a0  size 144 B  kind function
// class -
// symbol sub_1E5DCDC20A0  category unclassified
// body is Hex-Rays output, unmodified: 001c20a0.c
// RVA 0x1C20A0  EA 0x1E5DCDC20A0  size 144
// name sub_1E5DCDC20A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDC20A0()
{
  __int128 *v0; // rbx
  float v1; // xmm6_4
  float v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+2Ch] [rbp-1Ch]

  v0 = sub_1E5DCDC1FC0();
  v1 = 1.0 / (float)(dword_1E5DD76B788 / 9);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD76B780 + 856LL))(
    qword_1E5DD76B780,
    *((_QWORD *)v0 + 11));
  v3 = v1;
  v4 = 0;
  v5 = 0;
  (*(void (__fastcall **)(__int64, _QWORD, float *, __int64))(*(_QWORD *)qword_1E5DD76B780 + 872LL))(
    qword_1E5DD76B780,
    0,
    &v3,
    1);
  return sub_1E5DCDC1F00(*((_QWORD *)v0 + 10));
}

