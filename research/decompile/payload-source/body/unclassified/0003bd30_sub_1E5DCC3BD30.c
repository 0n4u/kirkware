// RVA 0x3bd30  size 208 B  kind function
// class -
// symbol sub_1E5DCC3BD30  category unclassified
// body is Hex-Rays output, unmodified: 0003bd30.c
// RVA 0x3BD30  EA 0x1E5DCC3BD30  size 208
// name sub_1E5DCC3BD30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3BD30(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  sub_1E5DCC3BE90(a1 + 16, a2 + 16);
  v4 = (unsigned __int64 *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a2 + 48) - *(_QWORD *)(a2 + 40)) >> 3);
  if ( v5 )
  {
    if ( v5 > 0xAAAAAAAAAAAAAAALL )
      sub_1E5DCC21F50();
    v6 = 8 * ((__int64)(*(_QWORD *)(a2 + 48) - *(_QWORD *)(a2 + 40)) >> 3);
    v7 = operator_new(v6);
    *v4 = v7;
    *(_QWORD *)(a1 + 48) = v7;
    *(_QWORD *)(a1 + 56) = v6 + v7;
    *(_QWORD *)(a1 + 48) = sub_1E5DCC3BFB0(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48), *v4, a1 + 40);
  }
  return a1;
}

