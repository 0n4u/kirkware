// RVA 0x33d560  size 130 B  kind function
// class -
// symbol sub_1E5DCF3D560  category unclassified
// body is Hex-Rays output, unmodified: 0033d560.c
// RVA 0x33D560  EA 0x1E5DCF3D560  size 130
// name sub_1E5DCF3D560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3D560(_QWORD *a1)
{
  __int64 v2; // rbx
  _BYTE v4[32]; // [rsp+28h] [rbp-20h] BYREF

  v2 = sub_1E5DD09BEE4(24);
  *(_OWORD *)v2 = 0;
  *(_DWORD *)(v2 + 8) = 1;
  *(_DWORD *)(v2 + 12) = 1;
  *(_QWORD *)v2 = std::_Ref_count_obj2_class_min_hook_pp::c_min_hook_::vtable;
  if ( (unsigned int)sub_1E5DCF00360() )
  {
    sub_1E5DCC17090((__int64)v4, (__int64)"Failed to initialize minhook");
    sub_1E5DD0BE040(v4, &_TI1_AVexception_std__);
    JUMPOUT(0x1E5DCF3D5E1LL);
  }
  *a1 = v2 + 16;
  a1[1] = v2;
  return a1;
}

