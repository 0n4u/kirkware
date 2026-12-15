// RVA 0x4067e0  size 96 B  kind function
// class -
// symbol sub_1E5DD0067E0  category unclassified
// body is Hex-Rays output, unmodified: 004067e0.c
// RVA 0x4067E0  EA 0x1E5DD0067E0  size 96
// name sub_1E5DD0067E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0067E0(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx
  const char *v4; // r8

  result = sub_1E5DCFE7A00(a1, (__int64)&off_1E5DD2F7358);
  v3 = result;
  if ( result )
  {
    v4 = " not";
    if ( *((_BYTE *)result + 40) )
      v4 = byte_1E5DD243C45;
    sub_1E5DCFE94D0(a1, "cw-out is%spaused", v4);
    return (_QWORD *)*((unsigned __int8 *)v3 + 40);
  }
  return result;
}

