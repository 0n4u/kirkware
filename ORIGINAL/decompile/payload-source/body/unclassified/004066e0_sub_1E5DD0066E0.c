// RVA 0x4066e0  size 81 B  kind function
// class -
// symbol sub_1E5DD0066E0  category unclassified
// body is Hex-Rays output, unmodified: 004066e0.c
// RVA 0x4066E0  EA 0x1E5DD0066E0  size 81
// name sub_1E5DD0066E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0066E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD **)(v2 + 32);
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_1E5DCFE8570((__int64)(v3 + 1));
      result = off_1E5DD2F6DA0(v3);
      *(_QWORD *)(v2 + 32) = v4;
      v3 = v4;
    }
    while ( v4 );
  }
  return result;
}

