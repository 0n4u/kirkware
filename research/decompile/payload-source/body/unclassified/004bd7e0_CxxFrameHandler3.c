// RVA 0x4bd7e0  size 134 B  kind function
// class -
// symbol __CxxFrameHandler3  category unclassified
// body is Hex-Rays output, unmodified: 004bd7e0.c
// RVA 0x4BD7E0  EA 0x1E5DD0BD7E0  size 134
// name __CxxFrameHandler3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall _CxxFrameHandler3(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a4 + 8);
  v11 = a2;
  *(_QWORD *)(sub_1E5DD0BE3E4() + 96) = v4;
  v8 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(sub_1E5DD0BE3E4() + 104) = v8;
  v9 = sub_1E5DD0BE3E4();
  return sub_1E5DD0C057C(a1, (unsigned int)&v11, a3, a4, *(_QWORD *)(v9 + 96) + **(unsigned int **)(a4 + 56), 0, 0, 0);
}

