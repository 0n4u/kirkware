// RVA 0x87F10  EA 0x1E5DCC87F10  size 206
// name sub_1E5DCC87F10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87F10(__int64 a1, FILE *a2, int a3)
{
  _QWORD *v3; // r10
  _QWORD *v4; // r9
  bool v6; // zf
  _QWORD *v8; // r8
  _DWORD *v9; // rdx
  _QWORD *v10; // rcx
  char **v11; // rax
  char **v12; // rax
  int *v13; // rax
  __int64 result; // rax
  char **Base; // [rsp+40h] [rbp+8h] BYREF
  char **Pointer; // [rsp+48h] [rbp+10h] BYREF
  int *Count; // [rsp+58h] [rbp+20h] BYREF

  *(_BYTE *)(a1 + 113) = 0;
  v3 = (_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 24) = a1 + 8;
  v4 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 56) = a1 + 40;
  v6 = a3 == 1;
  v8 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 32) = a1 + 16;
  v9 = (_DWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 80) = a1 + 72;
  *(_BYTE *)(a1 + 124) = v6;
  v10 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 64) = v10;
  *(_QWORD *)(a1 + 88) = a1 + 76;
  *v8 = 0;
  *v10 = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *v3 = 0;
  *v4 = 0;
  *v9 = 0;
  if ( a2 )
  {
    Base = nullptr;
    Pointer = nullptr;
    Count = nullptr;
    get_stream_buffer_pointers(a2, &Base, &Pointer, &Count);
    v11 = Base;
    *(_QWORD *)(a1 + 24) = Base;
    *(_QWORD *)(a1 + 32) = v11;
    v12 = Pointer;
    *(_QWORD *)(a1 + 56) = Pointer;
    *(_QWORD *)(a1 + 64) = v12;
    v13 = Count;
    *(_QWORD *)(a1 + 80) = Count;
    *(_QWORD *)(a1 + 88) = v13;
  }
  *(_QWORD *)(a1 + 128) = a2;
  result = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 116) = qword_1E5DD76BCC0;
  *(_QWORD *)(a1 + 104) = 0;
  return result;
}

