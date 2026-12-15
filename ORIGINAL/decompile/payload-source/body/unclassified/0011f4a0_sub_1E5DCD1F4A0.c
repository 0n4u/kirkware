// RVA 0x11f4a0  size 197 B  kind function
// class -
// symbol sub_1E5DCD1F4A0  category unclassified
// body is Hex-Rays output, unmodified: 0011f4a0.c
// RVA 0x11F4A0  EA 0x1E5DCD1F4A0  size 197
// name sub_1E5DCD1F4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1F4A0(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 i; // rdx
  __int64 *v4; // r8
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(); // [rsp+28h] [rbp-30h]
  _QWORD TlsValue[2]; // [rsp+30h] [rbp-28h] BYREF
  LPVOID lpTlsValue; // [rsp+40h] [rbp-18h]
  _QWORD *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = a1;
  TlsValue[0] = *a1;
  lpTlsValue = TlsGetValue(dword_1E5DD76E708);
  TlsValue[1] = TlsValue;
  TlsSetValue(dword_1E5DD76E708, TlsValue);
  v7 = 0;
  v8 = &off_1E5DD2FAA68;
  v2 = *a1;
  for ( i = *(_QWORD *)(*a1 + 32LL); i; i = *(_QWORD *)(*a1 + 32LL) )
  {
    v4 = *(__int64 **)(v2 + 32);
    if ( v4 )
    {
      v5 = *v4;
      *(_QWORD *)(v2 + 32) = *v4;
      if ( !v5 )
        *(_QWORD *)(v2 + 40) = 0;
      *v4 = 0;
    }
    (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(i + 8))(*a1, i, &v7, 0);
    v2 = *a1;
  }
  TlsSetValue(dword_1E5DD76E708, lpTlsValue);
  return sub_1E5DCD1FED0(&v11);
}

