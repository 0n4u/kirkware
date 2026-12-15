// RVA 0x6aa80  size 309 B  kind function
// class -
// symbol sub_1E5DCC6AA80  category unclassified
// body is Hex-Rays output, unmodified: 0006aa80.c
// RVA 0x6AA80  EA 0x1E5DCC6AA80  size 309
// name sub_1E5DCC6AA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC6AA80()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rdi
  LPVOID lpMem[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  *(_OWORD *)lpMem = 0;
  v0 = (_QWORD *)sub_1E5DD09BEE4(72);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  v1 = qword_1E5DD769510;
  lpMem[0] = v0;
  sub_1E5DCC630E0((__int64)&qword_1E5DD769510, (__int64)&qword_1E5DD769510, *((_QWORD *)qword_1E5DD769510 + 1));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  v2 = qword_1E5DD769510;
  qword_1E5DD769510 = lpMem[0];
  qword_1E5DD769518 = (__int64)lpMem[1];
  lpMem[0] = v2;
  lpMem[1] = nullptr;
  v3 = (_QWORD *)v2[1];
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      sub_1E5DCC630E0((__int64)lpMem, (__int64)lpMem, v3[2]);
      v4 = v3;
      v3 = (_QWORD *)*v3;
      std::string::_Tidy_deallocate((__int64)v4 + 32);
      operator_delete(v4);
    }
    while ( !*((_BYTE *)v3 + 25) );
    v2 = lpMem[0];
  }
  operator_delete(v2);
  v7 = 3;
  *(_OWORD *)lpMem = 0;
  LOWORD(lpMem[0]) = *(_WORD *)"lxz";
  WORD1(lpMem[0]) = (unsigned __int8)aLxz[2];
  v8 = 15;
  return sub_1E5DCC599F0((__int64)lpMem, (__int64)sub_1E5DCC6A8C0);
}

