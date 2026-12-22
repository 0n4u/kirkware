// RVA 0x14ddf0  size 207 B  kind function
// class -
// symbol sub_1E5DCD4DDF0  category unclassified
// body is Hex-Rays output, unmodified: 0014ddf0.c
// RVA 0x14DDF0  EA 0x1E5DCD4DDF0  size 207
// name sub_1E5DCD4DDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4DDF0(__int64 a1)
{
  int v2; // ebx
  int v3; // eax
  signed int i; // esi
  __int64 v5; // rax
  signed int v6; // eax
  __int64 v7; // rsi
  unsigned int v8; // ebx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF

  qword_1E5DD3EA140(qword_1E5DD3EA658);
  v2 = 1;
  for ( i = v3 - 2; v2 <= i; ++v2 )
    sub_1E5DCC58410(qword_1E5DD3EA658, a1, v2 + 2, 0);
  v5 = sub_1E5DCC0F400((__int64)v10, (__int64)&qword_1E5DD2FA690);
  v6 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769898, a1, v5, i, -1);
  dword_1E5DD3EA660 = v6;
  if ( v6 >= 1 )
  {
    v7 = (unsigned int)v6;
    v8 = -v6;
    do
    {
      sub_1E5DCC58410(a1, qword_1E5DD3EA658, v8++, 0);
      --v7;
    }
    while ( v7 );
    v6 = dword_1E5DD3EA660;
  }
  sub_1E5DCC55E80(a1, v6);
  return 0;
}

