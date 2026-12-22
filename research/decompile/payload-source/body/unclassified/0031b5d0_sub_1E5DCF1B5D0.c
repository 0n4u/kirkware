// RVA 0x31b5d0  size 84 B  kind function
// class -
// symbol sub_1E5DCF1B5D0  category unclassified
// body is Hex-Rays output, unmodified: 0031b5d0.c
// RVA 0x31B5D0  EA 0x1E5DCF1B5D0  size 84
// name sub_1E5DCF1B5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF1B5D0(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rax

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v2);
  if ( HIBYTE(word_1E5DD3D4A95) && a1 == v3 )
    return 0;
  else
    return qword_1E5DD76BA58(a1);
}

