// RVA 0x4f1150  size 109 B  kind function
// class -
// symbol sub_1E5DD0F1150  category unclassified
// body is Hex-Rays output, unmodified: 004f1150.c
// RVA 0x4F1150  EA 0x1E5DD0F1150  size 109
// name sub_1E5DD0F1150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 **__fastcall sub_1E5DD0F1150(__int64 a1, __int64 *a2)
{
  __int64 *i; // rbx
  __int64 *v4; // rax
  __int64 *v5; // rcx
  void *v6; // rax

  i = (__int64 *)a2[2];
  v4 = a2;
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a2[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
    {
      if ( v4 != (__int64 *)i[2] )
        break;
      v4 = i;
    }
  }
  else
  {
    v5 = (__int64 *)*i;
    if ( !*(_BYTE *)(*i + 25) )
    {
      do
      {
        i = v5;
        v5 = (__int64 *)*v5;
      }
      while ( !*((_BYTE *)v5 + 25) );
    }
  }
  v6 = (void *)sub_1E5DD0F11C0(a1);
  operator_delete(v6);
  return (__int64 **)i;
}

