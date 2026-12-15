// RVA 0xf0b0  size 109 B  kind function
// class -
// symbol sub_1E5DCC0F0B0  category crt-stl
// body is Hex-Rays output, unmodified: 0000f0b0.c
// RVA 0xF0B0  EA 0x1E5DCC0F0B0  size 109
// name sub_1E5DCC0F0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F0B0(LPVOID *a1)
{
  _QWORD **v1; // rbx
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      std::string::_Tidy_deallocate(v3 + 2);
      operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return operator_delete(*a1);
}

