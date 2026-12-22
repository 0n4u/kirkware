// RVA 0xdfd10  size 86 B  kind function
// class -
// symbol sub_1E5DCCDFD10  category unclassified
// body is Hex-Rays output, unmodified: 000dfd10.c
// RVA 0xDFD10  EA 0x1E5DCCDFD10  size 86
// name sub_1E5DCCDFD10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCDFD10(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 88) )
  {
    v5 = a1;
    sub_1E5DCCFE410(&v5);
  }
  v3 = *(_QWORD *)(a1 + 88);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1 + 32;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 88) = 0;
  }
  return sub_1E5DCD040B0(a1);
}

