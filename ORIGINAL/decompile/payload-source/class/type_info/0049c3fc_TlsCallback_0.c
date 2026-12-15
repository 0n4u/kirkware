// RVA 0x49c3fc  size 102 B  kind method
// class type_info  vtable slot 1
// symbol TlsCallback_0  category unclassified
// body is Hex-Rays output, unmodified: 0049c3fc.c
// RVA 0x49C3FC  EA 0x1E5DD09C3FC  size 102
// name TlsCallback_0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall TlsCallback_0(__int64 a1, int a2)
{
  __int64 v2; // rdx
  void (**i)(void); // rbx

  if ( a2 == 2 )
  {
    v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
    if ( *(_BYTE *)(v2 + 20) != 1 )
    {
      *(_BYTE *)(v2 + 20) = 1;
      for ( i = (void (**)(void))&unk_1E5DD1902E8; i != (void (**)(void))&unk_1E5DD1902E8; ++i )
      {
        if ( *i )
          (*i)();
      }
    }
  }
}

