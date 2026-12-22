// RVA 0x10c160  size 70 B  kind function
// class -
// symbol sub_1E5DCD0C160  category unclassified
// body is Hex-Rays output, unmodified: 0010c160.c
// RVA 0x10C160  EA 0x1E5DCD0C160  size 70
// name sub_1E5DCD0C160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0C160(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    sub_1E5DCC0E9C0(v1 + 48);
    result = sub_1E5DCC60900((LPVOID *)(v1 + 32));
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    return operator_delete(v4);
  return result;
}

