// RVA 0x318b60  size 173 B  kind function
// class -
// symbol sub_1E5DCF18B60  category unclassified
// body is Hex-Rays output, unmodified: 00318b60.c
// RVA 0x318B60  EA 0x1E5DCF18B60  size 173
// name sub_1E5DCF18B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCF18B60()
{
  char *v0; // rbx
  char *v1; // rbx

  if ( (unsigned int)sub_1E5DCF3F7E0(7) || !dword_1E5DD76BB48 )
    return 0;
  v0 = *(char **)(qword_1E5DD76BB40 + 128);
  if ( !(unsigned int)sub_1E5DCF003F0(v0, sub_1E5DCF0D360, &qword_1E5DD40A970) )
    sub_1E5DCF00870((__int64)v0, 1);
  if ( dword_1E5DD76BB48 )
  {
    v1 = *(char **)(qword_1E5DD76BB40 + 336);
    if ( !(unsigned int)sub_1E5DCF003F0(v1, sub_1E5DCF0D600, &qword_1E5DD40A960) )
      sub_1E5DCF00870((__int64)v1, 1);
  }
  return 0;
}

