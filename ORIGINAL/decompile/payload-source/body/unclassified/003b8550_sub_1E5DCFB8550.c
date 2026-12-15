// RVA 0x3b8550  size 177 B  kind function
// class -
// symbol sub_1E5DCFB8550  category unclassified
// body is Hex-Rays output, unmodified: 003b8550.c
// RVA 0x3B8550  EA 0x1E5DCFB8550  size 177
// name sub_1E5DCFB8550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8550(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // [rsp+34h] [rbp-44h]
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v9[3]; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+58h] [rbp-20h]

  v2 = *(_BYTE *)(a1 + 40) == 0;
  v8 = *(_QWORD *)(a1 + 18728);
  v7 = HIDWORD(a2);
  v10 = 1;
  if ( v2 )
    sub_1E5DCFB84B0(a1, *(_DWORD *)(a1 + 18736), *(_DWORD *)(a1 + 18740));
  sub_1E5DCFB8240((int *)a1, a1 + 16, v9, a2, v7);
  (**(void (__fastcall ***)(__int64, __int64 *))(a1 + 8))(v5, &v8);
  result = v9[0];
  *(_QWORD *)(a1 + 18728) = v9[0];
  *(_QWORD *)(a1 + 18704) = a2;
  return result;
}

