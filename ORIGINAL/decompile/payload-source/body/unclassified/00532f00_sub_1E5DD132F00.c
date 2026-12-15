// RVA 0x532f00  size 329 B  kind function
// class -
// symbol sub_1E5DD132F00  category unclassified
// body is Hex-Rays output, unmodified: 00532f00.c
// RVA 0x532F00  EA 0x1E5DD132F00  size 329
// name sub_1E5DD132F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132F00(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // r14
  unsigned __int8 v7; // bp
  unsigned int v8; // ebx
  unsigned __int8 v10[16]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v11[8]; // [rsp+30h] [rbp-88h] BYREF

  v6 = (unsigned __int8)sub_1E5DD101B90(*a1);
  if ( !a2 || (v7 = 2, !a3) )
    v7 = 1;
  v10[0] = 0;
  do
  {
    v8 = sub_1E5DD101C90(a1);
    if ( v8 )
      break;
    v8 = sub_1E5DD101E40(a1, (__int64)(a1 + 3), v6);
    if ( v8 )
      break;
    v8 = sub_1E5DD101E40(a1, (__int64)v10, 1);
    if ( v8 )
      break;
    if ( v7 == 2 )
    {
      v8 = sub_1E5DD101E40(a1, a2, a3);
      if ( v8 )
        break;
    }
    v8 = sub_1E5DD101BB0(a1, (__int64)v11);
    if ( v8 )
      break;
    v8 = sub_1E5DD101CF0(a1, v11, v6);
    if ( v8 )
      break;
    v8 = sub_1E5DD101E40(a1, (__int64)(a1 + 3), v6);
    if ( v8 )
      break;
    v8 = sub_1E5DD101BB0(a1, (__int64)(a1 + 3));
    if ( v8 )
      break;
    ++v10[0];
  }
  while ( v10[0] < v7 );
  sub_1E5DD1016B0(v11, 0x40u);
  return v8;
}

