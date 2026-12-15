// RVA 0x4d92bc  size 277 B  kind function
// class -
// symbol sub_1E5DD0D92BC  category crt-stl
// body is Hex-Rays output, unmodified: 004d92bc.c
// RVA 0x4D92BC  EA 0x1E5DD0D92BC  size 277
// name sub_1E5DD0D92BC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D92BC(_QWORD **a1)
{
  _QWORD *v2; // rdx
  uintptr_t v4; // r8
  uintptr_t *v5; // rdi
  uintptr_t *v6; // rbx
  uintptr_t v7; // r14
  char v8; // cl
  uintptr_t *v9; // r15
  uintptr_t *v10; // rbp
  uintptr_t v11; // rax
  _QWORD *v12; // rdx
  char *v13; // r9
  uintptr_t *v14; // rax

  v2 = (_QWORD *)**a1;
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v4 = _security_cookie;
  v5 = (uintptr_t *)__ROR8__(*v2 ^ _security_cookie, _security_cookie & 0x3F);
  v6 = (uintptr_t *)__ROR8__(v2[1] ^ _security_cookie, _security_cookie & 0x3F);
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = _security_cookie;
    v8 = _security_cookie & 0x3F;
    v9 = v5;
    v10 = v6;
    while ( --v6 >= v5 )
    {
      v11 = *v6;
      if ( *v6 != v7 )
      {
        *v6 = v7;
        ((void (*)(void))__ROR8__(v4 ^ v11, v8))();
        v4 = _security_cookie;
        v8 = _security_cookie & 0x3F;
        v12 = (_QWORD *)**a1;
        v13 = (char *)__ROR8__(*v12 ^ _security_cookie, _security_cookie & 0x3F);
        v14 = (uintptr_t *)__ROR8__(v12[1] ^ _security_cookie, _security_cookie & 0x3F);
        if ( v13 != (char *)v9 || v14 != v10 )
        {
          v9 = (uintptr_t *)v13;
          v5 = (uintptr_t *)v13;
          v10 = v14;
          v6 = v14;
        }
      }
    }
    if ( v5 != (uintptr_t *)-1LL )
    {
      sub_1E5DD0E06E0(v5);
      v4 = _security_cookie;
    }
    *(_QWORD *)**a1 = v4;
    *(_QWORD *)(**a1 + 8LL) = v4;
    *(_QWORD *)(**a1 + 16LL) = v4;
  }
  return 0;
}

