// RVA 0x1218f0  size 78 B  kind function
// class -
// symbol sub_1E5DCD218F0  category unclassified
// body is Hex-Rays output, unmodified: 001218f0.c
// RVA 0x1218F0  EA 0x1E5DCD218F0  size 78
// name sub_1E5DCD218F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD218F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  if ( !*(_DWORD *)(a1 + 88) )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v6 = *(_QWORD *)(a1 + 64);
    v3 = v6;
    v5 = v2;
    sub_1E5DCD114E0(a1, a2, &v5);
    return (***(__int64 (__fastcall ****)(_QWORD, __int64))(v2 + 496))(*(_QWORD *)(v2 + 496), v3);
  }
  return result;
}

