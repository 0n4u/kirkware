// RVA 0x487a70  size 113 B  kind function
// class -
// symbol sub_1E5DD087A70  category unclassified
// body is Hex-Rays output, unmodified: 00487a70.c
// RVA 0x487A70  EA 0x1E5DD087A70  size 113
// name sub_1E5DD087A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD087A70(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void (__fastcall *v4)(void *); // r8
  void *v5; // rcx

  result = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = *(void (__fastcall **)(void *))(a1 + 32);
    v5 = *(void **)a1;
    if ( !v4 )
    {
      if ( !a2 || (v4 = *(void (__fastcall **)(void *))(a2 + 8)) == nullptr )
      {
        sub_1E5DD0C58E0(v5);
        goto LABEL_8;
      }
      v5 = *(void **)(a2 + 16);
    }
    v4(v5);
LABEL_8:
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = -1;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 0;
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 56) = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 72) = 0;
    return 0;
  }
  return result;
}

