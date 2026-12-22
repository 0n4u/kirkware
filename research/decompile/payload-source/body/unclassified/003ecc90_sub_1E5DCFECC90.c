// RVA 0x3ecc90  size 143 B  kind function
// class -
// symbol sub_1E5DCFECC90  category unclassified
// body is Hex-Rays output, unmodified: 003ecc90.c
// RVA 0x3ECC90  EA 0x1E5DCFECC90  size 143
// name sub_1E5DCFECC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFECC90(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    v4 = *(_QWORD *)(result + 8LL * a2 + 616);
    if ( v4 )
    {
      while ( *(char ***)v4 != &off_1E5DD2F6F50 && *(char ***)v4 != &off_1E5DD2F6FD0 )
      {
        v4 = *(_QWORD *)(v4 + 8);
        if ( !v4 )
          return 0;
      }
      v5 = *(_QWORD **)(v4 + 16);
      v6 = v5[9];
      v5[9] = a1;
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*v5 + 112LL))(*(_QWORD *)(v4 + 16), a3);
      *(_QWORD *)(*(_QWORD *)(v4 + 16) + 72LL) = v6;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

