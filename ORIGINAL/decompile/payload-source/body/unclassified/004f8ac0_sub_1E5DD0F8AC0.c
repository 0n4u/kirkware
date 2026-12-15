// RVA 0x4f8ac0  size 407 B  kind function
// class -
// symbol sub_1E5DD0F8AC0  category unclassified
// body is Hex-Rays output, unmodified: 004f8ac0.c
// RVA 0x4F8AC0  EA 0x1E5DD0F8AC0  size 407
// name sub_1E5DD0F8AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8AC0(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64 a1, __int64 a2),
        __int64 (__fastcall *a3)(__int64 a1, void *a2),
        __int64 a4)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rdi
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, void *); // rcx
  unsigned int v10; // eax
  __int64 result; // rax

  v6 = a2;
  if ( a2 )
  {
    v8 = a4;
    v9 = a3;
  }
  else
  {
    v8 = 0;
    v9 = sub_1E5DCD69F30;
    a2 = sub_1E5DCD2DAB0;
  }
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 56) = v9;
  *(_QWORD *)(a1 + 64) = v8;
  *(_DWORD *)(a1 + 128) = 0;
  sub_1E5DD0F7F70((_QWORD *)(a1 + 8));
  v10 = *(_DWORD *)(a1 + 772) & 0xFFFFF010;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)(a1 + 752) = 0;
  *(_DWORD *)(a1 + 772) = v10 | 0x10;
  *(_QWORD *)(a1 + 760) = 0;
  *(_QWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 424) = 0;
  *(_QWORD *)(a1 + 432) = 0;
  *(_QWORD *)(a1 + 744) = 0;
  *(_QWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 768) = 0;
  *(_QWORD *)(a1 + 784) = 0;
  *(_QWORD *)(a1 + 792) = 0;
  *(_QWORD *)(a1 + 408) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 112) = 16;
  *(_DWORD *)(a1 + 116) = 15;
  *(_DWORD *)(a1 + 120) = 11;
  *(_DWORD *)(a1 + 124) = 4;
  *(_DWORD *)(a1 + 108) = 0;
  *(_QWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 440) = 63;
  *(_QWORD *)(a1 + 808) = 0;
  result = sub_1E5DD164AD0(v6, a3, a4);
  *(_QWORD *)(a1 + 800) = result;
  if ( result )
  {
    *(_QWORD *)(a1 + 720) = 0;
    *(_QWORD *)(a1 + 728) = 0;
    *(_QWORD *)(a1 + 736) = 0;
    return 1;
  }
  return result;
}

