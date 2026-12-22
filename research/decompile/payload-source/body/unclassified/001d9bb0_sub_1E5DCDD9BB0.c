// RVA 0x1d9bb0  size 309 B  kind function
// class -
// symbol sub_1E5DCDD9BB0  category unclassified
// body is Hex-Rays output, unmodified: 001d9bb0.c
// RVA 0x1D9BB0  EA 0x1E5DCDD9BB0  size 309
// name sub_1E5DCDD9BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD9BB0(int a1)
{
  __int64 v1; // r9
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rax
  __int64 result; // rax

  v1 = qword_1E5DD3EA8C8;
  v2 = a1;
  v3 = qword_1E5DD3EA8C8;
  if ( !a1 )
  {
    v4 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
    v5 = *(_QWORD *)(v4 + 920);
    if ( !v5 || !*(_BYTE *)(v5 + 183) )
      v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
    *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) = v5;
    *(_QWORD *)(v1 + 19288) = -1;
    if ( v4 && (*(_BYTE *)(v1 + 24564) & 2) != 0 )
    {
      sub_1E5DCDDE510(
        "[focus] NavRestoreLayer: from \"%s\" to SetNavWindow(\"%s\")\n",
        *(const char **)(v4 + 8),
        *(const char **)(v5 + 8));
      v1 = qword_1E5DD3EA8C8;
    }
  }
  v6 = *(_QWORD *)(v3 + 19224);
  v7 = v2;
  v8 = *(_DWORD *)(v6 + 4 * v2 + 928);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v1 + 19224);
    *(_DWORD *)(v1 + 19280) = v2;
    *(_DWORD *)(v1 + 19232) = v8;
    *(_DWORD *)(v1 + 19236) = 0;
    *(_DWORD *)(v9 + 4 * v2 + 928) = v8;
    *(_OWORD *)(*(_QWORD *)(v1 + 19224) + 16 * v2 + 936) = *(_OWORD *)(v6 + 16 * v2 + 936);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 19224) + 912LL) + 8LL * *(int *)(v1 + 19280) + 968) = 2139095039;
    result = *(_QWORD *)(v1 + 19224);
    *(_DWORD *)(*(_QWORD *)(result + 912) + 8LL * *(int *)(v1 + 19280) + 972) = 2139095039;
  }
  else
  {
    LOBYTE(v7) = 1;
    *(_DWORD *)(v3 + 19280) = v2;
    return sub_1E5DCDD9D20(v6, v7);
  }
  return result;
}

