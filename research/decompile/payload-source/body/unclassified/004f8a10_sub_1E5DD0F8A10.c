// RVA 0x4f8a10  size 170 B  kind function
// class -
// symbol sub_1E5DD0F8A10  category unclassified
// body is Hex-Rays output, unmodified: 004f8a10.c
// RVA 0x4F8A10  EA 0x1E5DD0F8A10  size 170
// name sub_1E5DD0F8A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8A10(__int64 a1)
{
  void (__fastcall *v2)(__int64, __int64); // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, __int64); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, __int64); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  void (__fastcall *v11)(__int64, __int64); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, __int64); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax

  (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 792));
  v2 = *(void (__fastcall **)(__int64, __int64))(a1 + 56);
  v3 = *(_QWORD *)(a1 + 784);
  v4 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 792) = 0;
  v2(v4, v3);
  v5 = *(void (__fastcall **)(__int64, __int64))(a1 + 56);
  v6 = *(_QWORD *)(a1 + 408);
  v7 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 784) = 0;
  v5(v7, v6);
  v8 = *(void (__fastcall **)(__int64, __int64))(a1 + 56);
  v9 = *(_QWORD *)(a1 + 184);
  v10 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 408) = 0;
  v8(v10, v9);
  v11 = *(void (__fastcall **)(__int64, __int64))(a1 + 56);
  v12 = *(_QWORD *)(a1 + 208);
  v13 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 184) = 0;
  v11(v13, v12);
  v14 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 56);
  v15 = *(_QWORD *)(a1 + 232);
  v16 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 208) = 0;
  result = v14(v16, v15);
  *(_QWORD *)(a1 + 232) = 0;
  return result;
}

