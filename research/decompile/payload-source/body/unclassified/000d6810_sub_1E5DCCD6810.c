// RVA 0xd6810  size 137 B  kind function
// class -
// symbol sub_1E5DCCD6810  category unclassified
// body is Hex-Rays output, unmodified: 000d6810.c
// RVA 0xD6810  EA 0x1E5DCCD6810  size 137
// name sub_1E5DCCD6810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD6810(LPCRITICAL_SECTION *a1)
{
  _QWORD *i; // rbx
  __int64 result; // rax
  LPCRITICAL_SECTION v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rbx
  LPCRITICAL_SECTION v7; // rbx

  for ( i = *(_QWORD **)&(*a1)[1].LockCount; i; i = (_QWORD *)i[4] )
    result = (*(__int64 (__fastcall **)(_QWORD *))(*i + 8LL))(i);
  v4 = *a1;
  v5 = *(_QWORD *)&(*a1)[1].LockCount;
  if ( v5 )
  {
    do
    {
      v6 = *(_QWORD *)(v5 + 32);
      result = (**(__int64 (__fastcall ***)(__int64, __int64))v5)(v5, 1);
      *(_QWORD *)&v4[1].LockCount = v6;
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = *a1;
  if ( *a1 )
  {
    DeleteCriticalSection(*a1);
    return operator_delete(v7);
  }
  return result;
}

