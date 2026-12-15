// RVA 0x4a083c  size 133 B  kind function
// class -
// symbol sub_1E5DD0A083C  category crt-stl
// body is Hex-Rays output, unmodified: 004a083c.c
// RVA 0x4A083C  EA 0x1E5DD0A083C  size 133
// name sub_1E5DD0A083C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A083C(__int64 a1)
{
  __int64 **i; // rbx
  __int64 result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rbx

  for ( i = *(__int64 ***)(a1 + 56); i; i = (__int64 **)*i )
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))i[2])(0, a1, *((unsigned int *)i + 2));
  v4 = *(_QWORD **)(a1 + 48);
  if ( v4 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      result = operator_delete(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  *(_QWORD *)(a1 + 48) = 0;
  v6 = *(_QWORD **)(a1 + 56);
  if ( v6 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      result = operator_delete(v6);
      v6 = v7;
    }
    while ( v7 );
  }
  *(_QWORD *)(a1 + 56) = 0;
  return result;
}

