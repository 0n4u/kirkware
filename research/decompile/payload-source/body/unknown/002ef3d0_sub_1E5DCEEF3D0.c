// RVA 0x2ef3d0  size 206 B  kind function
// class -
// symbol sub_1E5DCEEF3D0  category unknown
// body is Hex-Rays output, unmodified: 002ef3d0.c
// RVA 0x2EF3D0  EA 0x1E5DCEEF3D0  size 206
// name sub_1E5DCEEF3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEEF3D0(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  _QWORD *v10; // rcx

  v4 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v4 != i; v4 += 64 )
    {
      sub_1E5DCC0EAC0((_QWORD *)(v4 + 32));
      std::string::_Tidy_deallocate(v4);
    }
    v10 = (_QWORD *)*a1;
    if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v10 = (_QWORD *)*(v10 - 1);
    }
    operator_delete(v10);
  }
  *a1 = a2;
  a1[1] = a2 + (a3 << 6);
  a1[2] = a2 + (a4 << 6);
}

