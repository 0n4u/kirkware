// RVA 0x191380  EA 0x1E5DCD91380  size 80
// name sub_1E5DCD91380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD91380(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8

  v5 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v6 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  if ( v6 != v5 )
    return 0;
  if ( v6 )
    return (unsigned int)sub_1E5DD16BBF0(a2, a1, v6, a4) == 0;
  return 1;
}

