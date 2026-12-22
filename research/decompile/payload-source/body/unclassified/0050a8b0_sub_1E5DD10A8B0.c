// RVA 0x50a8b0  size 151 B  kind function
// class -
// symbol sub_1E5DD10A8B0  category unclassified
// body is Hex-Rays output, unmodified: 0050a8b0.c
// RVA 0x50A8B0  EA 0x1E5DD10A8B0  size 151
// name sub_1E5DD10A8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10A8B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // esi
  __int64 result; // rax
  __int64 *v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( a2 < 0 )
    return 4294967292LL;
  v12 = a2;
  v11 = 65537;
  v10 = &v12;
  if ( (int)sub_1E5DD1053E0(a3, (__int64)&v10) <= 0 )
    return 4294967292LL;
  result = sub_1E5DD10AC10(a1, *(unsigned __int16 *)(a3 + 10));
  if ( !(_DWORD)result )
    return sub_1E5DD129EB0(*(_QWORD *)a1, v7, *(_QWORD *)a3, *(unsigned __int16 *)(a1 + 10), a4, a5);
  return result;
}

