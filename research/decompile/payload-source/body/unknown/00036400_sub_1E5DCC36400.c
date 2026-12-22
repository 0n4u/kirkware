// RVA 0x36400  size 74 B  kind function
// class -
// symbol sub_1E5DCC36400  category unknown
// body is Hex-Rays output, unmodified: 00036400.c
// RVA 0x36400  EA 0x1E5DCC36400  size 74
// name sub_1E5DCC36400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID sub_1E5DCC36400()
{
  char *v0; // rdi
  char *v1; // rbx
  LPVOID result; // rax

  v0 = (char *)xmmword_1E5DD3D5F20;
  v1 = (char *)qword_1E5DD3D5F18;
  if ( qword_1E5DD3D5F18 != (LPVOID)xmmword_1E5DD3D5F20 )
  {
    do
    {
      std::string::_Tidy_deallocate((__int64)v1);
      v1 += 48;
    }
    while ( v1 != v0 );
    *(_QWORD *)&xmmword_1E5DD3D5F20 = qword_1E5DD3D5F18;
    return qword_1E5DD3D5F18;
  }
  return result;
}

