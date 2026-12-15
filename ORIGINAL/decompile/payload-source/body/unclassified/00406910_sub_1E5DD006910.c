// RVA 0x406910  size 81 B  kind function
// class -
// symbol sub_1E5DD006910  category unclassified
// body is Hex-Rays output, unmodified: 00406910.c
// RVA 0x406910  EA 0x1E5DD006910  size 81
// name sub_1E5DD006910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006910(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD **)(a1 + 32);
  if ( v1 )
  {
    do
    {
      v3 = (_QWORD *)*v1;
      sub_1E5DCFE8570((__int64)(v1 + 1));
      result = off_1E5DD2F6DA0(v1);
      *(_QWORD *)(a1 + 32) = v3;
      v1 = v3;
    }
    while ( v3 );
  }
  return result;
}

