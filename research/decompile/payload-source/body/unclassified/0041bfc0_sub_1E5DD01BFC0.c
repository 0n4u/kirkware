// RVA 0x41bfc0  size 219 B  kind function
// class -
// symbol sub_1E5DD01BFC0  category unclassified
// body is Hex-Rays output, unmodified: 0041bfc0.c
// RVA 0x41BFC0  EA 0x1E5DD01BFC0  size 219
// name sub_1E5DD01BFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD01BFC0(__int64 a1, const char *a2, ...)
{
  __int64 v2; // rsi
  __int64 v4; // rsi
  int v5; // ebx
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = *(_QWORD *)(a1 + 24);
  ++*(_BYTE *)(v2 + 1946);
  v4 = v2 + 1688;
  v5 = *(unsigned __int8 *)(v4 + 258);
  v6 = sub_1E5DCFE84B0(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) % 26LL);
  sub_1E5DCFE9AA0((_BYTE *)(v4 + 252), 5, "%c%03d", (unsigned int)(v6 + 65), v5);
  sub_1E5DCFE85C0((_QWORD *)(v4 + 200));
  result = sub_1E5DCFE8520(v4 + 200, (__int64)"%s %s", (const char *)(v4 + 252), a2);
  if ( !(_DWORD)result )
  {
    v8 = sub_1E5DCC0EAB0(v4 + 200);
    return sub_1E5DD03E980(a1, v4, v8, (__int64 *)va);
  }
  return result;
}

