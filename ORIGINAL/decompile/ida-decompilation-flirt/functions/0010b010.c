// RVA 0x10B010  EA 0x1E5DCD0B010  size 133
// name sub_1E5DCD0B010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0B010(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  void *v6; // rsi
  __int64 result; // rax

  v3 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    do
    {
      sub_1E5DCD0B010(a1, a2, v3[2]);
      v6 = v3;
      v3 = (_QWORD *)*v3;
      sub_1E5DCC10CE0((__int64)v6 + 64);
      sub_1E5DCC10CE0((__int64)v6 + 32);
      result = j_j_j__free_base(v6);
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
  return result;
}

