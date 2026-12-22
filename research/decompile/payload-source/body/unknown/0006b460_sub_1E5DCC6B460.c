// RVA 0x6b460  size 174 B  kind function
// class -
// symbol sub_1E5DCC6B460  category unknown
// body is Hex-Rays output, unmodified: 0006b460.c
// RVA 0x6B460  EA 0x1E5DCC6B460  size 174
// name sub_1E5DCC6B460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6B460(int **a1)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rax
  __int64 result; // rax
  int *v6; // rcx
  unsigned __int8 *v7; // rdx
  unsigned __int8 *v8; // rcx

  if ( !*(_QWORD *)a1[7] )
    goto LABEL_6;
  v2 = a1[10];
  v3 = *v2;
  if ( *v2 > 1 )
  {
    *v2 = v3 - 1;
    v4 = a1[7];
    return *(unsigned __int8 *)++*(_QWORD *)v4;
  }
  if ( v3 > 0 )
  {
    *v2 = v3 - 1;
    v6 = a1[7];
    v7 = (unsigned __int8 *)(*(_QWORD *)v6)++;
    result = *v7;
  }
  else
  {
LABEL_6:
    result = (*((__int64 (__fastcall **)(int **))*a1 + 7))(a1);
  }
  if ( (_DWORD)result != -1 )
  {
    v8 = *(unsigned __int8 **)a1[7];
    if ( v8 && *a1[10] > 0 )
      return *v8;
    else
      return (*((__int64 (__fastcall **)(int **))*a1 + 6))(a1);
  }
  return result;
}

