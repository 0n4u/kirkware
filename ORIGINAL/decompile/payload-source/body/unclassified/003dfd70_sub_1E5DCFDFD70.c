// RVA 0x3dfd70  size 152 B  kind function
// class -
// symbol sub_1E5DCFDFD70  category unclassified
// body is Hex-Rays output, unmodified: 003dfd70.c
// RVA 0x3DFD70  EA 0x1E5DCFDFD70  size 152
// name sub_1E5DCFDFD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDFD70(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1E5DCFE72E0(&v6, a1, &off_1E5DD1ADD10, 4);
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)(v5 + 32) = a2;
    if ( (unsigned int)sub_1E5DCFE12F0(a2) )
    {
      sub_1E5DCFE73F0(a1, v6);
      return 65;
    }
    else
    {
      *(_QWORD *)(v5 + 40) = sub_1E5DCFE1390(*(_QWORD *)(v5 + 32));
      return sub_1E5DCFE7580(a1, v6);
    }
  }
  return result;
}

