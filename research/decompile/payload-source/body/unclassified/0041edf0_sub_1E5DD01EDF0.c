// RVA 0x41edf0  size 162 B  kind function
// class -
// symbol sub_1E5DD01EDF0  category unclassified
// body is Hex-Rays output, unmodified: 0041edf0.c
// RVA 0x41EDF0  EA 0x1E5DD01EDF0  size 162
// name sub_1E5DD01EDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01EDF0(__int64 a1)
{
  __int64 v1; // rdx
  const char *v3; // r9
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi

  v1 = *(_QWORD *)(a1 + 24) + 1688LL;
  v3 = *(const char **)(*(_QWORD *)(a1 + 24) + 1896LL);
  *(_WORD *)(v1 + 184) = 0;
  *(_WORD *)(v1 + 188) = 0;
  *(_BYTE *)(v1 + 217) = 0;
  *(_BYTE *)(v1 + 220) = 0;
  result = sub_1E5DD03E590(a1, v1, "EHLO %s", v3);
  v5 = result;
  if ( !(_DWORD)result )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(v6 + 1888) != 2 )
      sub_1E5DCFE9410(a1, (__int64)"state change from %s to %s", off_1E5DD1B8CC0[*(int *)(v6 + 1888)], "EHLO");
    *(_DWORD *)(v6 + 1888) = 2;
    return v5;
  }
  return result;
}

