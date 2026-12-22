// RVA 0x2E140  EA 0x1E5DCC2E140  size 133
// name sub_1E5DCC2E140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC2E140(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r8
  int v7; // ecx
  char result; // al

  v4 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v5 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v6 = v5;
  if ( v4 < v5 )
    v6 = v4;
  v7 = sub_1E5DD16BBF0(a1, a2, v6, a4);
  if ( !v7 )
  {
    if ( v5 < v4 )
      return -1;
    if ( v5 <= v4 )
      return 0;
    v7 = 1;
  }
  result = -1;
  if ( v7 >= 0 )
    return 1;
  return result;
}

