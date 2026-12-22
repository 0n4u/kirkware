// RVA 0x1A1A70  EA 0x1E5DCDA1A70  size 54
// name sub_1E5DCDA1A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDA1A70(_BYTE *a1)
{
  _BYTE *v1; // rdx
  unsigned __int64 v2; // r8

  byte_1E5DD7693EA = 1;
  v1 = &unk_1E5DD243C45;
  v2 = -1;
  if ( a1 )
    v1 = a1;
  do
    ++v2;
  while ( v1[v2] );
  return sub_1E5DCC2A700((__int64)&qword_1E5DD2FA968, (__int64)v1, v2);
}

