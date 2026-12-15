// RVA 0x4F670  EA 0x1E5DCC4F670  size 99
// name sub_1E5DCC4F670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4F670(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  __int64 result; // rax

  v4 = -1;
  do
    ++v4;
  while ( *(_BYTE *)(a2 + v4) );
  v5 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v6 = v5;
  if ( v4 < v5 )
    v6 = v4;
  result = sub_1E5DD16BBF0(a1, a2, v6, a4);
  if ( !(_DWORD)result )
  {
    if ( v5 >= v4 )
      return v5 > v4;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}

