// RVA 0x1b1a10  size 150 B  kind function
// class -
// symbol sub_1E5DCDB1A10  category engine-netvar
// body is Hex-Rays output, unmodified: 001b1a10.c
// RVA 0x1B1A10  EA 0x1E5DCDB1A10  size 150
// name sub_1E5DCDB1A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB1A10(__int64 *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // eax

  if ( a1 )
  {
    (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 304))(a1, 0);
    (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a1 + 32))(a1, 0xFFFFFFFFLL, "math");
    (*(void (__fastcall **)(__int64 *, __int64, const char *))(*a1 + 32))(a1, 0xFFFFFFFFLL, "randomseed");
    (*(void (__fastcall **)(__int64 *))(*a1 + 240))(a1);
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a1 + 88))(a1, 1, 1, 0);
    v2 = *a1;
    v3 = (*(__int64 (__fastcall **)(__int64 *))*a1)(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v2 + 16))(a1, v3);
  }
}

