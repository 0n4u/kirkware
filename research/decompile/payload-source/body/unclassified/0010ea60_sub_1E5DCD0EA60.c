// RVA 0x10ea60  size 71 B  kind function
// class -
// symbol sub_1E5DCD0EA60  category unclassified
// body is Hex-Rays output, unmodified: 0010ea60.c
// RVA 0x10EA60  EA 0x1E5DCD0EA60  size 71
// name sub_1E5DCD0EA60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD0EA60(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rcx
  __int64 *result; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v3 = *a3;
  LOWORD(v6) = *((_WORD *)a3 + 4);
  v5[0] = v3;
  result = &v6;
  v5[1] = &v6;
  if ( *(_BYTE *)(v3 + 976) )
  {
    *(_BYTE *)(v3 + 976) = 0;
    return (__int64 *)sub_1E5DCD0F400(v5);
  }
  return result;
}

