// RVA 0x4081e0  size 81 B  kind function
// class -
// symbol sub_1E5DD0081E0  category unclassified
// body is Hex-Rays output, unmodified: 004081e0.c
// RVA 0x4081E0  EA 0x1E5DD0081E0  size 81
// name sub_1E5DD0081E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0081E0(__int64 a1)
{
  LPVOID **v1; // rdi
  __int64 result; // rax

  v1 = *(LPVOID ***)(a1 + 464);
  if ( v1 )
  {
    sub_1E5DD008240(a1);
    sub_1E5DCFE2000(*v1);
    **(_QWORD **)(a1 + 464) = 0;
    result = off_1E5DD2F6DA0(*(LPVOID *)(a1 + 464));
    *(_QWORD *)(a1 + 464) = 0;
  }
  return result;
}

