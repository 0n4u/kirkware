// RVA 0x44ddb0  size 141 B  kind function
// class -
// symbol sub_1E5DD04DDB0  category unclassified
// body is Hex-Rays output, unmodified: 0044ddb0.c
// RVA 0x44DDB0  EA 0x1E5DD04DDB0  size 141
// name sub_1E5DD04DDB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04DDB0(LPVOID lpMem)
{
  _QWORD v2[131]; // [rsp+20h] [rbp-528h] BYREF
  void (__fastcall *v3)(_QWORD *, LPVOID); // [rsp+438h] [rbp-110h]

  if ( lpMem )
  {
    memmove(v2, lpMem, 0x510u);
    memset(lpMem, 0, 0x510u);
    if ( v3 )
      v3(v2, lpMem);
    else
      sub_1E5DD0C58E0(lpMem);
    sub_1E5DD044FE0(v2);
  }
}

