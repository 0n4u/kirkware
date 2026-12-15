// RVA 0x1130a0  size 144 B  kind function
// class -
// symbol sub_1E5DCD130A0  category unclassified
// body is Hex-Rays output, unmodified: 001130a0.c
// RVA 0x1130A0  EA 0x1E5DCD130A0  size 144
// name sub_1E5DCD130A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD130A0(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdx
  _QWORD *i; // rax

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    v3 = *(_QWORD **)(a1 + 8);
    for ( i = v2; i != v3; i += 2 )
    {
      if ( *((_DWORD *)i + 2) )
        sub_1E5DD0C5B10();
    }
    if ( ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v2 = (_QWORD *)*(v2 - 1);
    }
    operator_delete(v2);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
}

