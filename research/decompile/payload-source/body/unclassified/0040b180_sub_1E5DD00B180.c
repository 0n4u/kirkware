// RVA 0x40b180  size 203 B  kind function
// class -
// symbol sub_1E5DD00B180  category unclassified
// body is Hex-Rays output, unmodified: 0040b180.c
// RVA 0x40B180  EA 0x1E5DD00B180  size 203
// name sub_1E5DD00B180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00B180(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v5; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      if ( *(_DWORD *)(v3 + 168) != 5 )
      {
        sub_1E5DCFE91E0(a2, a1, (__int64)"new tunnel state 'failed'");
        *(_DWORD *)(v3 + 168) = 5;
        sub_1E5DCFE85C0((_QWORD *)v3);
        sub_1E5DCFE85C0((_QWORD *)(v3 + 32));
        v5 = *(void **)(a2 + 4920);
        *(_DWORD *)(a2 + 4984) = 0;
        off_1E5DD2F6DA0(v5);
        *(_QWORD *)(a2 + 4920) = 0;
      }
      sub_1E5DCFE8570(v3);
      sub_1E5DCFE8570(v3 + 32);
      sub_1E5DD0355F0(a2, v3 + 80);
      result = off_1E5DD2F6DA0((LPVOID)v3);
      *(_QWORD *)(a1 + 16) = 0;
    }
  }
  return result;
}

