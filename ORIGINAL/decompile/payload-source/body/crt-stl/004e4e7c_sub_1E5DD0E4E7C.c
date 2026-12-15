// RVA 0x4e4e7c  size 154 B  kind function
// class -
// symbol sub_1E5DD0E4E7C  category crt-stl
// body is Hex-Rays output, unmodified: 004e4e7c.c
// RVA 0x4E4E7C  EA 0x1E5DD0E4E7C  size 154
// name sub_1E5DD0E4E7C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E4E7C(__int64 a1, __int16 *a2, int a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF

  v7 = sub_1E5DD0D997C((__int64)&v12, a2);
  v8 = 0;
  v11 = *(_QWORD *)v7;
  if ( *(_BYTE *)(v7 + 8) )
  {
    v13 = 0;
    if ( !(unsigned int)sub_1E5DD0D51B0(&v13, a1, v11, a3, 384) )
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

