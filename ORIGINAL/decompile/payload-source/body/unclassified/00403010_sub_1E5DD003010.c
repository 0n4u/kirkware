// RVA 0x403010  size 231 B  kind function
// class -
// symbol sub_1E5DD003010  category unclassified
// body is Hex-Rays output, unmodified: 00403010.c
// RVA 0x403010  EA 0x1E5DD003010  size 231
// name sub_1E5DD003010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD003010(__int64 a1, int a2, __int64 (__fastcall *a3)(__int64, _BYTE *))
{
  int v4; // ebp
  __int64 result; // rax
  int v6; // edi
  int v7; // ebx
  int v8; // esi
  _QWORD *v9; // r14
  int v10; // r9d
  _BYTE v11[40]; // [rsp+30h] [rbp-68h] BYREF

  v4 = a1;
  result = a3(a1, v11);
  v6 = result;
  if ( (_DWORD)result )
  {
    v7 = 1;
    v8 = 0;
    v9 = v11;
    do
    {
      result = (unsigned int)(v8 + 16);
      if ( ((v7 | (1 << (v8 + 16))) & v6) == 0 || *v9 == -1 )
        break;
      if ( (v7 & v6) != 0 )
      {
        v10 = 3;
        if ( (__ROL4__(v7, 16) & v6) == 0 )
          v10 = 1;
      }
      else
      {
        v10 = 2;
      }
      result = sub_1E5DD003100(v4, a2, *v9, v10, 0);
      ++v8;
      v7 = __ROL4__(v7, 1);
      ++v9;
    }
    while ( v8 < 5 );
  }
  return result;
}

