// RVA 0xCF750  EA 0x1E5DCCCF750  size 133
// name sub_1E5DCCCF750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCF750(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 result; // rax

  v4 = a1[2];
  v5 = a3;
  if ( v4 < a2 )
    sub_1E5DCC20E30(a1, a2, a3);
  v6 = -1;
  do
    ++v6;
  while ( *(_BYTE *)(a4 + v6) );
  v7 = v4 - a2;
  if ( v7 < a3 )
    v5 = v7;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  v8 = v5;
  if ( v6 < v5 )
    v8 = v6;
  result = sub_1E5DD16BBF0((char *)a1 + a2, a4, v8, a4);
  if ( !(_DWORD)result )
  {
    if ( v5 >= v6 )
      return v5 > v6;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}

