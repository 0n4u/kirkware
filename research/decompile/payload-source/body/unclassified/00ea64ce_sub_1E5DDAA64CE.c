// RVA 0xea64ce  size 4730 B  kind function
// class -
// symbol sub_1E5DDAA64CE  category unclassified
// body is Hex-Rays output, unmodified: 00ea64ce.c
// RVA 0xEA64CE  EA 0x1E5DDAA64CE  size 4730
// name sub_1E5DDAA64CE
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAA64CE(__int64 a1, _WORD *_RDX)
{
  int v2; // et0
  bool v3; // cf
  int v6; // edi
  bool v8; // zf
  bool v9; // of

  while ( 1 )
  {
    *_RDX = __CS__;
    LOBYTE(_EAX) = v3 + _EAX - 25;
    __asm { insb }
    v3 = (unsigned int)_RSI < __readgsdword((_DWORD)_RDX + 17908975);
    v9 = __OFSUB__((_DWORD)_RSI, __readgsdword((_DWORD)_RDX + 17908975));
    v8 = (_DWORD)_RSI == __readgsdword((_DWORD)_RDX + 17908975);
    BYTE1(_RBX) = -58;
    BYTE1(_EAX) = -5;
    _RSI = 1289406041;
    if ( v3 || v8 )
      break;
    v2 = _EAX;
    _EAX = v6;
    v6 = v2;
    --a1;
    if ( v8 && a1 )
    {
      if ( !v9 )
      {
        __asm { outsb }
        JUMPOUT(0x1E5DDAA648DLL);
      }
      JUMPOUT(0x1E5DDAA6454LL);
    }
  }
  __asm { xlat }
  _enable();
  JUMPOUT(0x1E5DDAA6502LL);
}

