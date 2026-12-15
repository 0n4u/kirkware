// RVA 0x4354a0  size 216 B  kind function
// class -
// symbol sub_1E5DD0354A0  category unclassified
// body is Hex-Rays output, unmodified: 004354a0.c
// RVA 0x4354A0  EA 0x1E5DD0354A0  size 216
// name sub_1E5DD0354A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0354A0(__int64 a1, __int64 a2, char *a3, size_t a4, __int64 *a5, _BYTE *a6)
{
  __int64 v6; // rbx
  __int64 result; // rax
  unsigned int v12; // esi

  v6 = *(_QWORD *)(a2 + 16);
  *a5 = 0;
  *a6 = *(_BYTE *)(v6 + 97);
  if ( *(_BYTE *)(v6 + 97) )
    return 0;
  if ( !*(_BYTE *)(v6 + 96) && sub_1E5DCFE8980(v6 + 32) )
  {
    result = sub_1E5DD0356C0(a1, a2, a3, a4);
    if ( (_DWORD)result )
      return result;
  }
  if ( sub_1E5DCFE8980(v6 + 32) )
    return 0;
  v12 = sub_1E5DCFE87E0((__int64 *)(v6 + 32), a3, a4, a5);
  if ( !v12 && *(_BYTE *)(v6 + 96) && sub_1E5DCFE8980(v6 + 32) )
  {
    *(_BYTE *)(v6 + 97) = 1;
    *a6 = 1;
  }
  return v12;
}

