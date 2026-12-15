// RVA 0x4A6194  EA 0x1E5DD0A6194  size 224
// name sub_1E5DD0A6194
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A6194(unsigned __int8 *a1, unsigned __int8 **a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 **v4; // r14
  char *v6; // rdi
  __int64 v7; // rcx
  char v10; // bl
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // esi
  unsigned int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF

  v4 = (unsigned __int8 **)&v16;
  v6 = (char *)a1;
  v7 = *a1;
  if ( a2 )
    v4 = a2;
  while ( (unsigned int)sub_1E5DD0CB390(v7) )
    v7 = (unsigned __int8)*++v6;
  v10 = *v6;
  if ( *v6 == 45 || v10 == 43 )
    ++v6;
  else
    v10 = 43;
  v11 = sub_1E5DD0A6274(v6, v4, a3, a4);
  v12 = v11;
  v13 = 0x7FFFFFFF;
  if ( v6 == (char *)*v4 )
  {
    *v4 = a1;
  }
  else if ( a1 != *v4 )
  {
    goto LABEL_14;
  }
  if ( v11 )
  {
LABEL_18:
    *(_DWORD *)sub_1E5DD0C5C70() = 34;
    if ( a4 )
      *a4 = 1;
    if ( v10 == 45 )
      return 0x80000000;
    return v13;
  }
LABEL_14:
  if ( v10 == 43 && v11 > 0x7FFFFFFF || v10 == 45 && v11 > 0x80000000 )
    goto LABEL_18;
  v15 = -v11;
  if ( v10 == 45 )
    return v15;
  return v12;
}

