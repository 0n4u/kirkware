// RVA 0x1d31c0  size 122 B  kind function
// class -
// symbol sub_1E5DCDD31C0  category unknown
// body is Hex-Rays output, unmodified: 001d31c0.c
// RVA 0x1D31C0  EA 0x1E5DCDD31C0  size 122
// name sub_1E5DCDD31C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDD31C0(int a1, char a2)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // edi
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // ecx
  int v8; // eax
  __int64 result; // rax

  v2 = qword_1E5DD3EA8C8;
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
  if ( a2 )
    v4 = a1 | v3;
  else
    v4 = ~a1 & v3;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18832) = v4;
  v5 = v2 + 19120;
  v6 = *(_DWORD *)(v5 + 4);
  if ( *(_DWORD *)v5 == v6 )
  {
    v7 = *(_DWORD *)v5 + 1;
    if ( v6 )
      v8 = v6 + v6 / 2;
    else
      v8 = 8;
    if ( v8 > v7 )
      v7 = v8;
    sub_1E5DCDDFD30(v5, (unsigned int)v7);
  }
  result = *(_QWORD *)(v5 + 8);
  *(_DWORD *)(result + 4LL * (int)(*(_DWORD *)v5)++) = v4;
  return result;
}

