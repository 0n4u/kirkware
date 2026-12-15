// RVA 0x18B770  EA 0x1E5DCD8B770  size 131
// name sub_1E5DCD8B770
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8B770(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // rax
  __int64 *v7; // rbx
  int v8; // eax

  v4 = qword_1E5DD7698A0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v4;
  v7 = (__int64 *)v4[1];
  for ( *(_QWORD *)a2 = v7; !*((_BYTE *)v7 + 25); *(_DWORD *)(a2 + 8) = v8 )
  {
    *(_QWORD *)a2 = v7;
    if ( sub_1E5DCC2E140(v7 + 4, a3, (__int64)a3, a4) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v7;
      v8 = 1;
    }
    else
    {
      v8 = 0;
      v7 += 2;
    }
    v7 = (__int64 *)*v7;
  }
  return a2;
}

