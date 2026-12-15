// RVA 0x4fb0e0  size 76 B  kind function
// class -
// symbol sub_1E5DD0FB0E0  category unclassified
// body is Hex-Rays output, unmodified: 004fb0e0.c
// RVA 0x4FB0E0  EA 0x1E5DD0FB0E0  size 76
// name sub_1E5DD0FB0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB0E0(unsigned int a1, __int64 a2)
{
  __int64 result; // rax
  _OWORD *v5; // rcx
  _OWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  sub_1E5DD101F30(a2);
  result = sub_1E5DD116C40(a1, &v6);
  if ( !(_DWORD)result )
  {
    v5 = v6;
    *(_OWORD *)a2 = *v6;
    *(_QWORD *)(a2 + 16) = *((_QWORD *)v5 + 2);
    return sub_1E5DD117110(v5);
  }
  return result;
}

