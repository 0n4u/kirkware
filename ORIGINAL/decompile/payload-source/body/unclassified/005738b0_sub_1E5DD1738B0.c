// RVA 0x5738b0  size 120 B  kind function
// class -
// symbol sub_1E5DD1738B0  category unclassified
// body is Hex-Rays output, unmodified: 005738b0.c
// RVA 0x5738B0  EA 0x1E5DD1738B0  size 120
// name sub_1E5DD1738B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD1738B0(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax

  sub_1E5DCCE2200(*(_QWORD *)(a2 + 144), a2);
  *(_QWORD *)(a2 + 144) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 32) + 8LL))(*(_QWORD *)(a2 + 32));
  *(_QWORD *)(a2 + 48) = "after write callback failed: {}";
  *(_QWORD *)(a2 + 56) = 31;
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a2 + 48);
  v3 = (_QWORD *)sub_1E5DCCFE310(a2 + 88, (__int128 *)(a2 + 48), (_QWORD *)(a2 + 144));
  sub_1E5DCCD9C40(a2 + 64, v3);
  sub_1E5DD0BE040((_QWORD *)(a2 + 64), &_TI3_AVexception_t_restinio__);
  JUMPOUT(0x1E5DD173928LL);
}

