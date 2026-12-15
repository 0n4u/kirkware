// RVA 0x1DD4D0  EA 0x1E5DCDDD4D0  size 196
// name sub_1E5DCDDD4D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDDD4D0(__int64 a1, const char *a2, va_list a3)
{
  _DWORD *v3; // rbx
  int v7; // r9d
  __int64 v8; // rdx
  int v9; // ecx
  const void *v10; // rcx
  int v11; // edx

  v3 = (_DWORD *)(a1 + 24512);
  if ( !*(_QWORD *)(a1 + 24504) )
    return sub_1E5DCDC7680(a1 + 24512, a2, a3);
  v7 = *(_DWORD *)(a1 + 24516);
  if ( v7 < 0 )
  {
    v8 = 0;
    v9 = v7 / 2 + v7;
    if ( v9 > 0 )
      v8 = (unsigned int)v9;
    sub_1E5DCDDF410(v3, v8);
  }
  *v3 = 0;
  sub_1E5DCDC7680((__int64)v3, a2, a3);
  v10 = &unk_1E5DD3EA17C;
  v11 = *v3 - 1;
  if ( !*v3 )
    v11 = 0;
  if ( *(_QWORD *)(a1 + 24520) )
    v10 = *(const void **)(a1 + 24520);
  return fwrite_nolock(v10, 1u, v11, *(FILE **)(a1 + 24504));
}

