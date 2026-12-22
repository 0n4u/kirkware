// RVA 0x4b1c60  size 128 B  kind function
// class -
// symbol sub_1E5DD0B1C60  category unclassified
// body is Hex-Rays output, unmodified: 004b1c60.c
// RVA 0x4B1C60  EA 0x1E5DD0B1C60  size 128
// name sub_1E5DD0B1C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1C60(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)a1 = &ix::Socket::vtable;
  *(_DWORD *)(a1 + 8) = a2;
  v3 = a1 + 16;
  *(_DWORD *)v3 = 0;
  *(_QWORD *)(v3 + 8) = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_OWORD *)(v3 + 24) = 0;
  *(_OWORD *)(v3 + 40) = 0;
  *(_OWORD *)(v3 + 56) = 0;
  *(_QWORD *)(v3 + 72) = 0;
  sub_1E5DD0A02B0(v3, 2);
  v4 = (__int64 *)sub_1E5DD0B81C0(&v7);
  v5 = *v4;
  *v4 = 0;
  *(_QWORD *)(a1 + 96) = v5;
  if ( v7 )
    (**v7)(v7, 1);
  return a1;
}

