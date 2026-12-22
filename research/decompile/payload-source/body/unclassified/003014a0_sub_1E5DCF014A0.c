// RVA 0x3014a0  size 224 B  kind function
// class -
// symbol sub_1E5DCF014A0  category unclassified
// body is Hex-Rays output, unmodified: 003014a0.c
// RVA 0x3014A0  EA 0x1E5DCF014A0  size 224
// name sub_1E5DCF014A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int __fastcall sub_1E5DCF014A0(int a1, int a2)
{
  unsigned int v5; // eax
  unsigned __int64 i; // r8
  int v7; // [rsp+40h] [rbp+18h] BYREF
  int v8; // [rsp+44h] [rbp+1Ch]

  if ( dword_1E5DD7812E4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD7812E4);
    if ( dword_1E5DD7812E4 == -1 )
    {
      v5 = sub_1E5DD09D6D8();
      dword_1E5DD7806C4 = -1;
      dword_1E5DD77F344 = v5;
      for ( i = 1; i < 0x270; ++i )
      {
        v5 = i + 1812433253 * (v5 ^ (v5 >> 30));
        dword_1E5DD77F340[i + 1] = v5;
      }
      dword_1E5DD77F340[0] = 624;
      sub_1E5DD09BDFC(&dword_1E5DD7812E4);
    }
  }
  v7 = a1;
  v8 = a2;
  return sub_1E5DCEFF1D0(&v7, (unsigned int *)dword_1E5DD77F340);
}

