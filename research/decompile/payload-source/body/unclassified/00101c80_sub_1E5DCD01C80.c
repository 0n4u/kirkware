// RVA 0x101c80  size 118 B  kind function
// class -
// symbol sub_1E5DCD01C80  category unclassified
// body is Hex-Rays output, unmodified: 00101c80.c
// RVA 0x101C80  EA 0x1E5DCD01C80  size 118
// name sub_1E5DCD01C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD01C80(LPVOID *a1)
{
  void **v1; // rbx
  LPVOID *v3; // rbx
  LPVOID *v4; // rdi

  v1 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0;
  v3 = (LPVOID *)*v1;
  if ( v3 )
  {
    do
    {
      v4 = (LPVOID *)*v3;
      sub_1E5DCC0E9C0((__int64)(v3 + 6));
      sub_1E5DCC60900(v3 + 4);
      operator_delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return operator_delete(*a1);
}

