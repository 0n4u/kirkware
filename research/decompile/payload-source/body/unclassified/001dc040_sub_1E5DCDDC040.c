// RVA 0x1dc040  size 134 B  kind function
// class -
// symbol sub_1E5DCDDC040  category unclassified
// body is Hex-Rays output, unmodified: 001dc040.c
// RVA 0x1DC040  EA 0x1E5DCDDC040  size 134
// name sub_1E5DCDDC040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDC040(int a1, int a2, int a3)
{
  int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx

  v3 = a1;
  if ( a1 >= 0 )
  {
    v4 = a1;
    v5 = a2;
    while ( v4 < *(int *)(qword_1E5DD3EA8C8 + 16376) && v4 != v5 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 0x4000) + 8 * v4);
      if ( *(_BYTE *)(v6 + 183) && v6 == *(_QWORD *)(v6 + 888) && (*(_DWORD *)(v6 + 20) & 0x80000) == 0 )
        return *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 0x4000) + 8LL * v3);
      v3 += a3;
      v4 += a3;
      if ( v4 < 0 )
        return 0;
    }
  }
  return 0;
}

