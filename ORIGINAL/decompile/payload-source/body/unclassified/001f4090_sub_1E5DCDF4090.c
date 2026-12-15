// RVA 0x1f4090  size 166 B  kind function
// class -
// symbol sub_1E5DCDF4090  category unclassified
// body is Hex-Rays output, unmodified: 001f4090.c
// RVA 0x1F4090  EA 0x1E5DCDF4090  size 166
// name sub_1E5DCDF4090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF4090(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 i; // rdi
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[3];
    for ( i = a1[4]; v2 != i; v2 += 80 )
    {
      sub_1E5DCC0E9C0(v2 + 40);
      sub_1E5DCC0EC70((LPVOID *)(v2 + 24));
    }
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(80LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = (_QWORD *)*(v4 - 1);
    }
    operator_delete(v4);
  }
}

