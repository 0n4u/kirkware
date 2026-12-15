// RVA 0x120E0  EA 0x1E5DCC120E0  size 71
// name sub_1E5DCC120E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC120E0(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r8

  v4 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v5 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  if ( v5 != v4 )
    return 0;
  if ( v5 )
    return (unsigned int)sub_1E5DD16BBF0(a1, a2, v5, a4) == 0;
  return 1;
}

