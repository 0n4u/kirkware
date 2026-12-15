// RVA 0xfeba0  size 98 B  kind function
// class -
// symbol sub_1E5DCCFEBA0  category unclassified
// body is Hex-Rays output, unmodified: 000feba0.c
// RVA 0xFEBA0  EA 0x1E5DCCFEBA0  size 98
// name sub_1E5DCCFEBA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFEBA0(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rax

  *(_QWORD *)(a1 + 56) = 0;
  v4 = sub_1E5DD09BEE4(72);
  *(_QWORD *)v4 = std::_Func_impl_no_alloc_class__void_Interstellar::IOT::http_worker_void__::_4_::_lambda_1__bool___int64___int64___int64___int64___int64_::vtable;
  *(_OWORD *)(v4 + 8) = *a2;
  *(_OWORD *)(v4 + 24) = a2[1];
  *(_OWORD *)(v4 + 40) = a2[2];
  *(_OWORD *)(v4 + 56) = a2[3];
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}

