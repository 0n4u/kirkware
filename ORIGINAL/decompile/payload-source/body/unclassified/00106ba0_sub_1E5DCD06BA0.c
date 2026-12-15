// RVA 0x106ba0  size 81 B  kind function
// class -
// symbol sub_1E5DCD06BA0  category unclassified
// body is Hex-Rays output, unmodified: 00106ba0.c
// RVA 0x106BA0  EA 0x1E5DCD06BA0  size 81
// name sub_1E5DCD06BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD06BA0(__int64 *a1)
{
  __int64 v1; // rdi
  unsigned __int8 v2; // bl
  _QWORD *v3; // rax
  _QWORD v4[15]; // [rsp+30h] [rbp-78h] BYREF

  v1 = *a1;
  if ( !*(_DWORD *)(*a1 + 968) )
  {
    v2 = *((_BYTE *)a1 + 120);
    v3 = sub_1E5DCCDFB60(v4, a1 + 1);
    sub_1E5DCD0C880(v1, v3, v2);
  }
}

