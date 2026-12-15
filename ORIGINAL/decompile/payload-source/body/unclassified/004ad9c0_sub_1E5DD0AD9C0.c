// RVA 0x4ad9c0  size 495 B  kind function
// class -
// symbol sub_1E5DD0AD9C0  category unclassified
// body is Hex-Rays output, unmodified: 004ad9c0.c
// RVA 0x4AD9C0  EA 0x1E5DD0AD9C0  size 495
// name sub_1E5DD0AD9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0AD9C0(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  bool v13; // si
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v5 = a4;
  *(_BYTE *)(a1 + 856) = 1;
  if ( *(_DWORD *)(a1 + 312) < 2u )
  {
    v10 = a1 + 232;
    if ( (unsigned int)sub_1E5DD0A02C8(a1 + 232) )
      goto LABEL_26;
    v11 = *(_DWORD *)(v10 + 76);
    if ( v11 != 0x7FFFFFFF )
    {
      v12 = *(_QWORD *)(a1 + 224);
      v13 = v12 && (unsigned __int8)sub_1E5DD0B2040(v12);
      result = sub_1E5DD0A02D0(v10);
      if ( !v13 )
        return result;
      if ( (unsigned int)sub_1E5DD0A02C8(v10) )
LABEL_26:
        sub_1E5DD0A0268(5);
      v11 = *(_DWORD *)(v10 + 76);
      if ( v11 != 0x7FFFFFFF )
      {
        sub_1E5DD0B2560(*(_QWORD *)(a1 + 224), 2);
        return sub_1E5DD0A02D0(v10);
      }
    }
    *(_DWORD *)(v10 + 76) = v11 - 1;
LABEL_25:
    sub_1E5DD0A0268(6);
  }
  if ( !a4 )
    v5 = *(_QWORD *)(a3 + 16);
  sub_1E5DD0B1840(a1, a3);
  *(_WORD *)(a1 + 576) = a2;
  _InterlockedExchange64((volatile __int64 *)(a1 + 584), v5);
  *(_BYTE *)(a1 + 592) = a5;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 864) )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 940) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 940) = 2147483646;
    goto LABEL_25;
  }
  *(_QWORD *)(a1 + 944) = *sub_1E5DCCD6C60(&v14);
  sub_1E5DD0A02D0(a1 + 864);
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 320) )
    goto LABEL_26;
  if ( *(_DWORD *)(a1 + 396) == 0x7FFFFFFF )
  {
    *(_DWORD *)(a1 + 396) = 2147483646;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a1 + 312) )
    _InterlockedExchange((volatile __int32 *)(a1 + 312), 0);
  sub_1E5DD0A02D0(a1 + 320);
  sub_1E5DD0B0A30(a1, a2, a3);
  return sub_1E5DD0B1B20(a1, 1);
}

