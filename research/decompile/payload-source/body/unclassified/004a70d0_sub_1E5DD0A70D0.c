// RVA 0x4a70d0  size 164 B  kind function
// class -
// symbol sub_1E5DD0A70D0  category unclassified
// body is Hex-Rays output, unmodified: 004a70d0.c
// RVA 0x4A70D0  EA 0x1E5DD0A70D0  size 164
// name sub_1E5DD0A70D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A70D0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  __int64 **v5; // rdx
  __int64 *i; // rcx
  __int64 v7; // rcx
  __int64 result; // rax

  *(_QWORD *)(*a1 + 8LL) = sub_1E5DD0A7180(a1, *(_QWORD *)(*a2 + 8LL), *a1);
  v4 = (_QWORD *)*a1;
  a1[1] = a2[1];
  v5 = (__int64 **)v4[1];
  if ( *((_BYTE *)v5 + 25) )
  {
    *v4 = v4;
    result = *a1;
    *(_QWORD *)(*a1 + 16LL) = *a1;
  }
  else
  {
    for ( i = *v5; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v5 = (__int64 **)i;
    *v4 = v5;
    v7 = *(_QWORD *)(*a1 + 8LL);
    for ( result = *(_QWORD *)(v7 + 16); !*(_BYTE *)(result + 25); result = *(_QWORD *)(result + 16) )
      v7 = result;
    *(_QWORD *)(*a1 + 16LL) = v7;
  }
  return result;
}

