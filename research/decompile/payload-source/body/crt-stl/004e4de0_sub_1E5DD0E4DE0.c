// RVA 0x4e4de0  size 154 B  kind function
// class -
// symbol sub_1E5DD0E4DE0  category crt-stl
// body is Hex-Rays output, unmodified: 004e4de0.c
// RVA 0x4E4DE0  EA 0x1E5DD0E4DE0  size 154
// name sub_1E5DD0E4DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4DE0(__int64 a1, char *a2, __int64 a3, __int64 a4)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3;
  v7 = sub_1E5DD0D96B8((__int64)&v12, a2, a3, a4);
  v8 = 0;
  v11 = *(_QWORD *)v7;
  if ( *(_BYTE *)(v7 + 8) )
  {
    v13 = 0;
    if ( !(unsigned int)sub_1E5DD0D4D44(&v13, a1, v11, v6, 384) )
    {
      ++dword_1E5DD3E5888;
      _InterlockedOr((volatile signed __int32 *)(a4 + 20), HIDWORD(v11));
      v9 = v13;
      *(_DWORD *)(a4 + 16) = 0;
      *(_QWORD *)(a4 + 40) = 0;
      *(_QWORD *)(a4 + 8) = 0;
      *(_QWORD *)a4 = 0;
      v8 = a4;
      *(_DWORD *)(a4 + 24) = v9;
    }
  }
  return v8;
}

