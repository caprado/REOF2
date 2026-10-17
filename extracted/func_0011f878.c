void func_0011f878() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0011f878: addiu $sp, $sp, -0x50
    v1 = a0;                                                    // 0x0011f87c: move $v1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0011f880: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0011f884: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0011f888: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0011f88c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0011f890: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0011f894: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0011f898: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0011f89c: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0011f8a0: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0011f8a4: sd $ra, 0x48($sp)
    v0 = v1;                                                    // 0x0011f8a8: move $v0, $v1
    a1 = (int64_t)v0 << 0x20;                                   // 0x0011f8ac: dsll32 $a1, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0011f8b0: dsra32 $a1, $a1, 0
    s3 = (int64_t)v0 >> 0x20;                                   // 0x0011f8b4: dsra32 $s3, $v0, 0
    v0 = 0xf << 16;                                             // 0x0011f8b8: lui $v0, 0xf
    v0 = 0x000fffff;  // v0 | 0xffff                            // 0x0011f8bc: ori $v0, $v0, 0xffff
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x0011f8c0: slt $v0, $v0, $s3
    if (v0 != 0) goto label_0x11f940;                           // 0x0011f8c4: bnez $v0, 0x11f940
    fp = 0;                                                     // 0x0011f8c8: move $fp, $zero
    v0 = 0x7fff << 16;                                          // 0x0011f8cc: lui $v0, 0x7fff
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0011f8d0: ori $v0, $v0, 0xffff
    v0 = s3 & v0;                                               // 0x0011f8d4: and $v0, $s3, $v0
    v0 = v0 | a1;                                               // 0x0011f8d8: or $v0, $v0, $a1
    if (v0 != 0) goto label_0x11f8f8;                           // 0x0011f8dc: bnez $v0, 0x11f8f8
    s0 = *(int64_t*)(sp);                                       // 0x0011f8e0: ld $s0, 0($sp)
    v1 = 0x22 << 16;                                            // 0x0011f8e4: lui $v1, 0x22
    v0 = g_002215e0;  // Global at 0x002215e0                   // 0x0011f8e8: ld $v0, 0x15e0($v1)
    goto label_0x11fe58;                                        // 0x0011f8ec: b 0x11fe58
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0011f8f0: ld $s1, 8($sp)
    /* nop */                                                   // 0x0011f8f4: nop 
label_0x11f8f8:
    if (s3 >= 0) goto label_0x11f928;                           // 0x0011f8f8: bgez $s3, 0x11f928
    /* nop */                                                   // 0x0011f8fc: nop 
    a1 = v1;                                                    // 0x0011f900: move $a1, $v1
    func_001119f0();  // 1119f0                                 // 0x0011f904: jal 0x1119f0
    /* nop */                                                   // 0x0011f908: nop 
    a1 = 0;                                                     // 0x0011f90c: move $a1, $zero
    a0 = v0;                                                    // 0x0011f910: move $a0, $v0
    func_00111ce0();  // 111ce0                                 // 0x0011f914: jal 0x111ce0
    /* nop */                                                   // 0x0011f918: nop 
    goto label_0x11fe54;                                        // 0x0011f91c: b 0x11fe54
    s0 = *(int64_t*)(sp);                                       // 0x0011f920: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f924: nop 
label_0x11f928:
    a1 = 0 | 0x86a0;                                            // 0x0011f928: ori $a1, $zero, 0x86a0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x0011f92c: dsll32 $a1, $a1, 0xf
    func_00111a58();  // 111a58                                 // 0x0011f930: jal 0x111a58
    fp = -0x36;                                                 // 0x0011f934: addiu $fp, $zero, -0x36
    v1 = v0;                                                    // 0x0011f938: move $v1, $v0
    s3 = (int64_t)v0 >> 0x20;                                   // 0x0011f93c: dsra32 $s3, $v0, 0
label_0x11f940:
    v0 = 0x7fef << 16;                                          // 0x0011f940: lui $v0, 0x7fef
    v0 = 0x7fefffff;  // v0 | 0xffff                            // 0x0011f944: ori $v0, $v0, 0xffff
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x0011f948: slt $v0, $v0, $s3
    if (v0 == 0) { s0 = 0xf << 16; goto label_0x11f970; }       // 0x0011f94c: beqzl $v0, 0x11f970
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f950: lui $s0, 0xf
    a0 = v1;                                                    // 0x0011f954: move $a0, $v1
    a1 = a0;                                                    // 0x0011f958: move $a1, $a0
    func_00111998();  // 111998                                 // 0x0011f95c: jal 0x111998
    /* nop */                                                   // 0x0011f960: nop 
    goto label_0x11fe54;                                        // 0x0011f964: b 0x11fe54
    s0 = *(int64_t*)(sp);                                       // 0x0011f968: ld $s0, 0($sp)
    /* nop */                                                   // 0x0011f96c: nop 
label_0x11f970:
    v0 = s3 >> 0x14;                                            // 0x0011f970: sra $v0, $s3, 0x14
    s0 = s0 | 0xffff;                                           // 0x0011f974: ori $s0, $s0, 0xffff
    v0 = fp + v0;                                               // 0x0011f978: addu $v0, $fp, $v0
    s3 = s3 & s0;                                               // 0x0011f97c: and $s3, $s3, $s0
    a1 = 0x10 << 16;                                            // 0x0011f980: lui $a1, 0x10
    a0 = 9 << 16;                                               // 0x0011f984: lui $a0, 9
    a0 = 0x00095f64;  // a0 | 0x5f64                            // 0x0011f988: ori $a0, $a0, 0x5f64
    a0 = a0 + s3;                                               // 0x0011f98c: addu $a0, $a0, $s3
    fp = v0 + -0x3ff;                                           // 0x0011f990: addiu $fp, $v0, -0x3ff
    s6 = a0 & a1;                                               // 0x0011f994: and $s6, $a0, $a1
    v0 = 0x3ff0 << 16;                                          // 0x0011f998: lui $v0, 0x3ff0
    a0 = 0xffff << 16;                                          // 0x0011f99c: lui $a0, 0xffff
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x0011f9a0: dsrl32 $a0, $a0, 0
    v0 = s6 ^ v0;                                               // 0x0011f9a4: xor $v0, $s6, $v0
    v1 = v1 & a0;                                               // 0x0011f9a8: and $v1, $v1, $a0
    v0 = v0 | s3;                                               // 0x0011f9ac: or $v0, $v0, $s3
    v0 = (int64_t)v0 << 0x20;                                   // 0x0011f9b0: dsll32 $v0, $v0, 0
    v1 = v1 | v0;                                               // 0x0011f9b4: or $v1, $v1, $v0
    a2 = s6 >> 0x14;                                            // 0x0011f9b8: sra $a2, $s6, 0x14
    a1 = 0 | 0xffc0;                                            // 0x0011f9bc: ori $a1, $zero, 0xffc0
    a1 = (int64_t)a1 << 0x2e;                                   // 0x0011f9c0: dsll32 $a1, $a1, 0xe
    a0 = v1;                                                    // 0x0011f9c4: move $a0, $v1
    func_001119f0();  // 1119f0                                 // 0x0011f9c8: jal 0x1119f0
    fp = fp + a2;                                               // 0x0011f9cc: addu $fp, $fp, $a2
    s4 = v0;                                                    // 0x0011f9d0: move $s4, $v0
    v0 = s3 + 2;                                                // 0x0011f9d4: addiu $v0, $s3, 2
    v0 = v0 & s0;                                               // 0x0011f9d8: and $v0, $v0, $s0
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0011f9dc: slti $v0, $v0, 3
    if (v0 == 0) goto label_0x11fb38;                           // 0x0011f9e0: beqz $v0, 0x11fb38
    /* nop */                                                   // 0x0011f9e4: nop 
    s0 = 0;                                                     // 0x0011f9e8: move $s0, $zero
    a0 = s4;                                                    // 0x0011f9ec: move $a0, $s4
    a1 = s0;                                                    // 0x0011f9f0: move $a1, $s0
    func_00111f40();  // 111f40                                 // 0x0011f9f4: jal 0x111f40
    /* nop */                                                   // 0x0011f9f8: nop 
    if (v0 != 0) goto label_0x11fa60;                           // 0x0011f9fc: bnez $v0, 0x11fa60
    /* nop */                                                   // 0x0011fa00: nop 
    v0 = s0;                                                    // 0x0011fa04: move $v0, $s0
    if (fp == 0) { s0 = *(int64_t*)(sp); goto label_0x11fe54; } // 0x0011fa08: beqzl $fp, 0x11fe54
    /* (delay slot executed only when the branch above is taken) */  // 0x0011fa0c: ld $s0, 0($sp)
    func_00111f90();  // 111f90                                 // 0x0011fa10: jal 0x111f90
    a0 = fp;                                                    // 0x0011fa14: move $a0, $fp
    at = 0x22 << 16;                                            // 0x0011fa18: lui $at, 0x22
    a1 = g_002215e8;  // Global at 0x002215e8                   // 0x0011fa1c: ld $a1, 0x15e8($at)
    s5 = v0;                                                    // 0x0011fa20: move $s5, $v0
    a0 = s5;                                                    // 0x0011fa24: move $a0, $s5
    func_00111a58();  // 111a58                                 // 0x0011fa28: jal 0x111a58
    /* nop */                                                   // 0x0011fa2c: nop 
    a0 = s5;                                                    // 0x0011fa30: move $a0, $s5
    at = 0x22 << 16;                                            // 0x0011fa34: lui $at, 0x22
    a1 = g_002215f0;  // Global at 0x002215f0                   // 0x0011fa38: ld $a1, 0x15f0($at)
    s0 = v0;                                                    // 0x0011fa3c: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fa40: jal 0x111a58
    /* nop */                                                   // 0x0011fa44: nop 
    a0 = s0;                                                    // 0x0011fa48: move $a0, $s0
    a1 = v0;                                                    // 0x0011fa4c: move $a1, $v0
    func_00111998();  // 111998                                 // 0x0011fa50: jal 0x111998
    /* nop */                                                   // 0x0011fa54: nop 
    goto label_0x11fe54;                                        // 0x0011fa58: b 0x11fe54
    s0 = *(int64_t*)(sp);                                       // 0x0011fa5c: ld $s0, 0($sp)
label_0x11fa60:
    a1 = s4;                                                    // 0x0011fa60: move $a1, $s4
    a0 = s4;                                                    // 0x0011fa64: move $a0, $s4
    func_00111a58();  // 111a58                                 // 0x0011fa68: jal 0x111a58
    /* nop */                                                   // 0x0011fa6c: nop 
    a0 = s4;                                                    // 0x0011fa70: move $a0, $s4
    at = 0x22 << 16;                                            // 0x0011fa74: lui $at, 0x22
    a1 = g_002215f8;  // Global at 0x002215f8                   // 0x0011fa78: ld $a1, 0x15f8($at)
    s0 = v0;                                                    // 0x0011fa7c: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fa80: jal 0x111a58
    /* nop */                                                   // 0x0011fa84: nop 
    a0 = 0 | 0xff80;                                            // 0x0011fa88: ori $a0, $zero, 0xff80
    a0 = (int64_t)a0 << 0x2e;                                   // 0x0011fa8c: dsll32 $a0, $a0, 0xe
    a1 = v0;                                                    // 0x0011fa90: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fa94: jal 0x1119f0
    /* nop */                                                   // 0x0011fa98: nop 
    a0 = s0;                                                    // 0x0011fa9c: move $a0, $s0
    a1 = v0;                                                    // 0x0011faa0: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011faa4: jal 0x111a58
    /* nop */                                                   // 0x0011faa8: nop 
    s2 = v0;                                                    // 0x0011faac: move $s2, $v0
    if (fp != 0) goto label_0x11fad0;                           // 0x0011fab0: bnez $fp, 0x11fad0
    /* nop */                                                   // 0x0011fab4: nop 
    a0 = s4;                                                    // 0x0011fab8: move $a0, $s4
    a1 = s2;                                                    // 0x0011fabc: move $a1, $s2
    func_001119f0();  // 1119f0                                 // 0x0011fac0: jal 0x1119f0
    /* nop */                                                   // 0x0011fac4: nop 
    goto label_0x11fe54;                                        // 0x0011fac8: b 0x11fe54
    s0 = *(int64_t*)(sp);                                       // 0x0011facc: ld $s0, 0($sp)
label_0x11fad0:
    func_00111f90();  // 111f90                                 // 0x0011fad0: jal 0x111f90
    a0 = fp;                                                    // 0x0011fad4: move $a0, $fp
    at = 0x22 << 16;                                            // 0x0011fad8: lui $at, 0x22
    a1 = g_00221600;  // Global at 0x00221600                   // 0x0011fadc: ld $a1, 0x1600($at)
    s5 = v0;                                                    // 0x0011fae0: move $s5, $v0
    a0 = s5;                                                    // 0x0011fae4: move $a0, $s5
    func_00111a58();  // 111a58                                 // 0x0011fae8: jal 0x111a58
    /* nop */                                                   // 0x0011faec: nop 
    a0 = s5;                                                    // 0x0011faf0: move $a0, $s5
    at = 0x22 << 16;                                            // 0x0011faf4: lui $at, 0x22
    a1 = g_00221608;  // Global at 0x00221608                   // 0x0011faf8: ld $a1, 0x1608($at)
    s0 = v0;                                                    // 0x0011fafc: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fb00: jal 0x111a58
    /* nop */                                                   // 0x0011fb04: nop 
    a0 = s2;                                                    // 0x0011fb08: move $a0, $s2
    a1 = v0;                                                    // 0x0011fb0c: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fb10: jal 0x1119f0
    /* nop */                                                   // 0x0011fb14: nop 
    a1 = s4;                                                    // 0x0011fb18: move $a1, $s4
    a0 = v0;                                                    // 0x0011fb1c: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fb20: jal 0x1119f0
    /* nop */                                                   // 0x0011fb24: nop 
    a0 = s0;                                                    // 0x0011fb28: move $a0, $s0
    goto label_0x11fdbc;                                        // 0x0011fb2c: b 0x11fdbc
    /* nop */                                                   // 0x0011fb30: nop 
    /* nop */                                                   // 0x0011fb34: nop 
label_0x11fb38:
    a1 = 0 | 0x8000;                                            // 0x0011fb38: ori $a1, $zero, 0x8000
    a1 = (int64_t)a1 << 0x2f;                                   // 0x0011fb3c: dsll32 $a1, $a1, 0xf
    a0 = s4;                                                    // 0x0011fb40: move $a0, $s4
    func_00111998();  // 111998                                 // 0x0011fb44: jal 0x111998
    s0 = 6 << 16;                                               // 0x0011fb48: lui $s0, 6
    a0 = s4;                                                    // 0x0011fb4c: move $a0, $s4
    a1 = v0;                                                    // 0x0011fb50: move $a1, $v0
    func_00111ce0();  // 111ce0                                 // 0x0011fb54: jal 0x111ce0
    s0 = 0x0006b851;  // s0 | 0xb851                            // 0x0011fb58: ori $s0, $s0, 0xb851
    s7 = v0;                                                    // 0x0011fb5c: move $s7, $v0
    func_00111f90();  // 111f90                                 // 0x0011fb60: jal 0x111f90
    a0 = fp;                                                    // 0x0011fb64: move $a0, $fp
    a0 = s7;                                                    // 0x0011fb68: move $a0, $s7
    a1 = s7;                                                    // 0x0011fb6c: move $a1, $s7
    s5 = v0;                                                    // 0x0011fb70: move $s5, $v0
    func_00111a58();  // 111a58                                 // 0x0011fb74: jal 0x111a58
    s0 = s0 - s3;                                               // 0x0011fb78: subu $s0, $s0, $s3
    s2 = v0;                                                    // 0x0011fb7c: move $s2, $v0
    v0 = 0xfff9 << 16;                                          // 0x0011fb80: lui $v0, 0xfff9
    a0 = s2;                                                    // 0x0011fb84: move $a0, $s2
    a1 = s2;                                                    // 0x0011fb88: move $a1, $s2
    v0 = 0xfff9eb86;  // v0 | 0xeb86                            // 0x0011fb8c: ori $v0, $v0, 0xeb86
    func_00111a58();  // 111a58                                 // 0x0011fb90: jal 0x111a58
    s6 = s3 + v0;                                               // 0x0011fb94: addu $s6, $s3, $v0
    s1 = v0;                                                    // 0x0011fb98: move $s1, $v0
    at = 0x22 << 16;                                            // 0x0011fb9c: lui $at, 0x22
    a1 = g_00221610;  // Global at 0x00221610                   // 0x0011fba0: ld $a1, 0x1610($at)
    a0 = s1;                                                    // 0x0011fba4: move $a0, $s1
    func_00111a58();  // 111a58                                 // 0x0011fba8: jal 0x111a58
    s6 = s6 | s0;                                               // 0x0011fbac: or $s6, $s6, $s0
    at = 0x22 << 16;                                            // 0x0011fbb0: lui $at, 0x22
    a1 = g_00221618;  // Global at 0x00221618                   // 0x0011fbb4: ld $a1, 0x1618($at)
    a0 = v0;                                                    // 0x0011fbb8: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fbbc: jal 0x111998
    /* nop */                                                   // 0x0011fbc0: nop 
    a0 = s1;                                                    // 0x0011fbc4: move $a0, $s1
    a1 = v0;                                                    // 0x0011fbc8: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fbcc: jal 0x111a58
    /* nop */                                                   // 0x0011fbd0: nop 
    at = 0x22 << 16;                                            // 0x0011fbd4: lui $at, 0x22
    a1 = g_00221620;  // Global at 0x00221620                   // 0x0011fbd8: ld $a1, 0x1620($at)
    a0 = v0;                                                    // 0x0011fbdc: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fbe0: jal 0x111998
    /* nop */                                                   // 0x0011fbe4: nop 
    a0 = s1;                                                    // 0x0011fbe8: move $a0, $s1
    a1 = v0;                                                    // 0x0011fbec: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fbf0: jal 0x111a58
    /* nop */                                                   // 0x0011fbf4: nop 
    a0 = s1;                                                    // 0x0011fbf8: move $a0, $s1
    at = 0x22 << 16;                                            // 0x0011fbfc: lui $at, 0x22
    a1 = g_00221628;  // Global at 0x00221628                   // 0x0011fc00: ld $a1, 0x1628($at)
    s0 = v0;                                                    // 0x0011fc04: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fc08: jal 0x111a58
    /* nop */                                                   // 0x0011fc0c: nop 
    at = 0x22 << 16;                                            // 0x0011fc10: lui $at, 0x22
    a1 = g_00221630;  // Global at 0x00221630                   // 0x0011fc14: ld $a1, 0x1630($at)
    a0 = v0;                                                    // 0x0011fc18: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fc1c: jal 0x111998
    /* nop */                                                   // 0x0011fc20: nop 
    a0 = s1;                                                    // 0x0011fc24: move $a0, $s1
    a1 = v0;                                                    // 0x0011fc28: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fc2c: jal 0x111a58
    /* nop */                                                   // 0x0011fc30: nop 
    at = 0x22 << 16;                                            // 0x0011fc34: lui $at, 0x22
    a1 = g_00221638;  // Global at 0x00221638                   // 0x0011fc38: ld $a1, 0x1638($at)
    a0 = v0;                                                    // 0x0011fc3c: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fc40: jal 0x111998
    /* nop */                                                   // 0x0011fc44: nop 
    a0 = s1;                                                    // 0x0011fc48: move $a0, $s1
    a1 = v0;                                                    // 0x0011fc4c: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fc50: jal 0x111a58
    /* nop */                                                   // 0x0011fc54: nop 
    at = 0x22 << 16;                                            // 0x0011fc58: lui $at, 0x22
    a1 = g_00221640;  // Global at 0x00221640                   // 0x0011fc5c: ld $a1, 0x1640($at)
    a0 = v0;                                                    // 0x0011fc60: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fc64: jal 0x111998
    /* nop */                                                   // 0x0011fc68: nop 
    a0 = s2;                                                    // 0x0011fc6c: move $a0, $s2
    a1 = v0;                                                    // 0x0011fc70: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fc74: jal 0x111a58
    /* nop */                                                   // 0x0011fc78: nop 
    a1 = s0;                                                    // 0x0011fc7c: move $a1, $s0
    a0 = v0;                                                    // 0x0011fc80: move $a0, $v0
    func_00111998();  // 111998                                 // 0x0011fc84: jal 0x111998
    /* nop */                                                   // 0x0011fc88: nop 
    s2 = v0;                                                    // 0x0011fc8c: move $s2, $v0
    if (s6 <= 0) goto label_0x11fd90;                           // 0x0011fc90: blez $s6, 0x11fd90
    /* nop */                                                   // 0x0011fc94: nop 
    a1 = 0 | 0xff80;                                            // 0x0011fc98: ori $a1, $zero, 0xff80
    a1 = (int64_t)a1 << 0x2e;                                   // 0x0011fc9c: dsll32 $a1, $a1, 0xe
    a0 = s4;                                                    // 0x0011fca0: move $a0, $s4
    func_00111a58();  // 111a58                                 // 0x0011fca4: jal 0x111a58
    /* nop */                                                   // 0x0011fca8: nop 
    a1 = s4;                                                    // 0x0011fcac: move $a1, $s4
    a0 = v0;                                                    // 0x0011fcb0: move $a0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fcb4: jal 0x111a58
    /* nop */                                                   // 0x0011fcb8: nop 
    s3 = v0;                                                    // 0x0011fcbc: move $s3, $v0
    if (fp != 0) goto label_0x11fd00;                           // 0x0011fcc0: bnez $fp, 0x11fd00
    /* nop */                                                   // 0x0011fcc4: nop 
    a1 = s2;                                                    // 0x0011fcc8: move $a1, $s2
    a0 = s3;                                                    // 0x0011fccc: move $a0, $s3
    func_00111998();  // 111998                                 // 0x0011fcd0: jal 0x111998
    /* nop */                                                   // 0x0011fcd4: nop 
    a0 = s7;                                                    // 0x0011fcd8: move $a0, $s7
    a1 = v0;                                                    // 0x0011fcdc: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fce0: jal 0x111a58
    /* nop */                                                   // 0x0011fce4: nop 
    a0 = s3;                                                    // 0x0011fce8: move $a0, $s3
    a1 = v0;                                                    // 0x0011fcec: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fcf0: jal 0x1119f0
    /* nop */                                                   // 0x0011fcf4: nop 
    goto label_0x11fdb8;                                        // 0x0011fcf8: b 0x11fdb8
    /* nop */                                                   // 0x0011fcfc: nop 
label_0x11fd00:
    at = 0x22 << 16;                                            // 0x0011fd00: lui $at, 0x22
    a1 = g_00221648;  // Global at 0x00221648                   // 0x0011fd04: ld $a1, 0x1648($at)
    a0 = s5;                                                    // 0x0011fd08: move $a0, $s5
    func_00111a58();  // 111a58                                 // 0x0011fd0c: jal 0x111a58
    /* nop */                                                   // 0x0011fd10: nop 
    a0 = s3;                                                    // 0x0011fd14: move $a0, $s3
    a1 = s2;                                                    // 0x0011fd18: move $a1, $s2
    s1 = v0;                                                    // 0x0011fd1c: move $s1, $v0
    func_00111998();  // 111998                                 // 0x0011fd20: jal 0x111998
    /* nop */                                                   // 0x0011fd24: nop 
    a0 = s7;                                                    // 0x0011fd28: move $a0, $s7
    a1 = v0;                                                    // 0x0011fd2c: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fd30: jal 0x111a58
    /* nop */                                                   // 0x0011fd34: nop 
    a0 = s5;                                                    // 0x0011fd38: move $a0, $s5
    at = 0x22 << 16;                                            // 0x0011fd3c: lui $at, 0x22
    a1 = g_00221650;  // Global at 0x00221650                   // 0x0011fd40: ld $a1, 0x1650($at)
    s0 = v0;                                                    // 0x0011fd44: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fd48: jal 0x111a58
    /* nop */                                                   // 0x0011fd4c: nop 
    a0 = s0;                                                    // 0x0011fd50: move $a0, $s0
    a1 = v0;                                                    // 0x0011fd54: move $a1, $v0
    func_00111998();  // 111998                                 // 0x0011fd58: jal 0x111998
    /* nop */                                                   // 0x0011fd5c: nop 
    a0 = s3;                                                    // 0x0011fd60: move $a0, $s3
    a1 = v0;                                                    // 0x0011fd64: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fd68: jal 0x1119f0
    /* nop */                                                   // 0x0011fd6c: nop 
    a1 = s4;                                                    // 0x0011fd70: move $a1, $s4
    a0 = v0;                                                    // 0x0011fd74: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fd78: jal 0x1119f0
    /* nop */                                                   // 0x0011fd7c: nop 
    a0 = s1;                                                    // 0x0011fd80: move $a0, $s1
    goto label_0x11fdbc;                                        // 0x0011fd84: b 0x11fdbc
    /* nop */                                                   // 0x0011fd88: nop 
    /* nop */                                                   // 0x0011fd8c: nop 
label_0x11fd90:
    if (fp != 0) goto label_0x11fdd0;                           // 0x0011fd90: bnez $fp, 0x11fdd0
    /* nop */                                                   // 0x0011fd94: nop 
    a1 = s2;                                                    // 0x0011fd98: move $a1, $s2
    a0 = s4;                                                    // 0x0011fd9c: move $a0, $s4
    func_001119f0();  // 1119f0                                 // 0x0011fda0: jal 0x1119f0
    /* nop */                                                   // 0x0011fda4: nop 
    a0 = s7;                                                    // 0x0011fda8: move $a0, $s7
    a1 = v0;                                                    // 0x0011fdac: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fdb0: jal 0x111a58
    /* nop */                                                   // 0x0011fdb4: nop 
label_0x11fdb8:
    a0 = s4;                                                    // 0x0011fdb8: move $a0, $s4
label_0x11fdbc:
    a1 = v0;                                                    // 0x0011fdbc: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fdc0: jal 0x1119f0
    /* nop */                                                   // 0x0011fdc4: nop 
    goto label_0x11fe54;                                        // 0x0011fdc8: b 0x11fe54
    s0 = *(int64_t*)(sp);                                       // 0x0011fdcc: ld $s0, 0($sp)
label_0x11fdd0:
    at = 0x22 << 16;                                            // 0x0011fdd0: lui $at, 0x22
    a1 = g_00221658;  // Global at 0x00221658                   // 0x0011fdd4: ld $a1, 0x1658($at)
    a0 = s5;                                                    // 0x0011fdd8: move $a0, $s5
    func_00111a58();  // 111a58                                 // 0x0011fddc: jal 0x111a58
    /* nop */                                                   // 0x0011fde0: nop 
    a0 = s4;                                                    // 0x0011fde4: move $a0, $s4
    a1 = s2;                                                    // 0x0011fde8: move $a1, $s2
    s1 = v0;                                                    // 0x0011fdec: move $s1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fdf0: jal 0x1119f0
    /* nop */                                                   // 0x0011fdf4: nop 
    a0 = s7;                                                    // 0x0011fdf8: move $a0, $s7
    a1 = v0;                                                    // 0x0011fdfc: move $a1, $v0
    func_00111a58();  // 111a58                                 // 0x0011fe00: jal 0x111a58
    /* nop */                                                   // 0x0011fe04: nop 
    a0 = s5;                                                    // 0x0011fe08: move $a0, $s5
    at = 0x22 << 16;                                            // 0x0011fe0c: lui $at, 0x22
    a1 = g_00221660;  // Global at 0x00221660                   // 0x0011fe10: ld $a1, 0x1660($at)
    s0 = v0;                                                    // 0x0011fe14: move $s0, $v0
    func_00111a58();  // 111a58                                 // 0x0011fe18: jal 0x111a58
    /* nop */                                                   // 0x0011fe1c: nop 
    a0 = s0;                                                    // 0x0011fe20: move $a0, $s0
    a1 = v0;                                                    // 0x0011fe24: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fe28: jal 0x1119f0
    /* nop */                                                   // 0x0011fe2c: nop 
    a1 = s4;                                                    // 0x0011fe30: move $a1, $s4
    a0 = v0;                                                    // 0x0011fe34: move $a0, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fe38: jal 0x1119f0
    /* nop */                                                   // 0x0011fe3c: nop 
    a0 = s1;                                                    // 0x0011fe40: move $a0, $s1
    a1 = v0;                                                    // 0x0011fe44: move $a1, $v0
    func_001119f0();  // 1119f0                                 // 0x0011fe48: jal 0x1119f0
    /* nop */                                                   // 0x0011fe4c: nop 
    s0 = *(int64_t*)(sp);                                       // 0x0011fe50: ld $s0, 0($sp)
label_0x11fe54:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0011fe54: ld $s1, 8($sp)
label_0x11fe58:
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0011fe58: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0011fe5c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0011fe60: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0011fe64: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0011fe68: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0011fe6c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0011fe70: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0011fe74: ld $ra, 0x48($sp)
    return;                                                     // 0x0011fe78: jr $ra
    sp = sp + 0x50;                                             // 0x0011fe7c: addiu $sp, $sp, 0x50
}