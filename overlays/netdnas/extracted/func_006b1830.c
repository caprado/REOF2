void func_006b1830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b1830: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1834: sd $s4, 0x20($sp)
    s4 = 0x73 << 16;                                            // 0x006b1838: lui $s4, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b183c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1840: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1844: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1848: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b184c: sd $ra, 0x28($sp)
    *(float*)((sp) + 0x40) = FPU_F22;  // Store float           // 0x006b1850: swc1 $f22, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F21;  // Store float           // 0x006b1854: swc1 $f21, 0x38($sp)
    func_00716260();  // 716260                                 // 0x006b1858: jal 0x716260
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x006b185c: swc1 $f20, 0x30($sp)
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1860: lw $v1, -0xd4($s4)
    if (v1 == 0) goto label_0x6b1af8;                           // 0x006b1864: beqz $v1, 0x6b1af8
    s1 = 0x73 << 16;                                            // 0x006b1868: lui $s1, 0x73
    s0 = 0x0072ff30;  // s1 + -0xd0                             // 0x006b186c: addiu $s0, $s1, -0xd0
    v0 = 1 << 16;                                               // 0x006b1870: lui $v0, 1
    v0 = v0 + s0;                                               // 0x006b1874: addu $v0, $v0, $s0
    v0 = *(int32_t*)((v0) + 0x6f0);                             // 0x006b1878: lw $v0, 0x6f0($v0)
    if (v0 > 0) { v0 = 0; goto label_0x6b1afc; }                // 0x006b187c: bgtzl $v0, 0x6b1afc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1880: move $v0, $zero
    a0 = 1 << 16;                                               // 0x006b1884: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1888: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b188c: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006b1890: lw $a0, 0x6d4($a0)
    a0 = 1 << 16;                                               // 0x006b1894: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1898: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006b189c: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006b18a0: lw $a0, 0x6d4($a0)
    func_006afc70();  // 6afc70                                 // 0x006b18a4: jal 0x6afc70
    /* nop */                                                   // 0x006b18a8: nop 
    if (v0 != 0) { v0 = 1; goto label_0x6b18c0; }               // 0x006b18ac: bnezl $v0, 0x6b18c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b18b0: addiu $v0, $zero, 1
    goto label_0x6b1afc;                                        // 0x006b18b4: b 0x6b1afc
    v0 = -3;                                                    // 0x006b18b8: addiu $v0, $zero, -3
    /* nop */                                                   // 0x006b18bc: nop 
label_0x6b18c0:
    at = 1 << 16;                                               // 0x006b18c0: lui $at, 1
    at = at + s0;                                               // 0x006b18c4: addu $at, $at, $s0
    func_006afc70();  // 6afc70                                 // 0x006b18c8: jal 0x6afc70
    *(uint32_t*)((at) + 0x6f0) = v0;                            // 0x006b18cc: sw $v0, 0x6f0($at)
    if (v0 <= 0) goto label_0x6b18e8;                           // 0x006b18d0: blez $v0, 0x6b18e8
    /* nop */                                                   // 0x006b18d4: nop 
    func_006afc90();  // 6afc90                                 // 0x006b18d8: jal 0x6afc90
    s0 = 0x0072ff30;  // s1 + -0xd0                             // 0x006b18dc: addiu $s0, $s1, -0xd0
    goto label_0x6b1900;                                        // 0x006b18e0: b 0x6b1900
    /* nop */                                                   // 0x006b18e4: nop 
label_0x6b18e8:
    func_006afc80();  // 6afc80                                 // 0x006b18e8: jal 0x6afc80
    /* nop */                                                   // 0x006b18ec: nop 
    if (v0 <= 0) goto label_0x6b1900;                           // 0x006b18f0: blez $v0, 0x6b1900
    s0 = 0x0072ff30;  // s1 + -0xd0                             // 0x006b18f4: addiu $s0, $s1, -0xd0
    func_006afcb8();  // 6afcb8                                 // 0x006b18f8: jal 0x6afcb8
    /* nop */                                                   // 0x006b18fc: nop 
label_0x6b1900:
    a0 = 1 << 16;                                               // 0x006b1900: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1904: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006b1908: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6cc);                             // 0x006b190c: lw $a0, 0x6cc($a0)
    v1 = g_00730340;  // Global at 0x00730340                   // 0x006b1910: ld $v1, 0x410($s0)
    if (v1 == 0) { s0 = 0x0072ff30;  // s1 + -0xd0 goto label_0x6b1950; }  // 0x006b1914: beqzl $v1, 0x6b1950
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1918: addiu $s0, $s1, -0xd0
    func_00114130();  // 114130                                 // 0x006b191c: jal 0x114130
    a0 = g_0073034c;  // Global at 0x0073034c                   // 0x006b1920: lw $a0, 0x41c($s0)
    func_001cb140();  // 1cb140                                 // 0x006b1924: jal 0x1cb140
    a0 = g_0073034c;  // Global at 0x0073034c                   // 0x006b1928: lw $a0, 0x41c($s0)
    func_001140f0();  // 1140f0                                 // 0x006b192c: jal 0x1140f0
    a0 = g_0073034c;  // Global at 0x0073034c                   // 0x006b1930: lw $a0, 0x41c($s0)
    a0 = 1 << 16;                                               // 0x006b1934: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1938: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6d8);                             // 0x006b193c: lw $a0, 0x6d8($a0)
    if (a0 <= 0) goto label_0x6b1950;                           // 0x006b1940: blez $a0, 0x6b1950
    s0 = 0x0072ff30;  // s1 + -0xd0                             // 0x006b1944: addiu $s0, $s1, -0xd0
    func_001142f0();  // 1142f0                                 // 0x006b1948: jal 0x1142f0
    /* nop */                                                   // 0x006b194c: nop 
label_0x6b1950:
    func_00114130();  // 114130                                 // 0x006b1950: jal 0x114130
    a0 = g_00730348;  // Global at 0x00730348                   // 0x006b1954: lw $a0, 0x418($s0)
    func_001140f0();  // 1140f0                                 // 0x006b1958: jal 0x1140f0
    a0 = g_00730348;  // Global at 0x00730348                   // 0x006b195c: lw $a0, 0x418($s0)
    a0 = 1 << 16;                                               // 0x006b1960: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1964: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b1968: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6bc);                             // 0x006b196c: lw $a0, 0x6bc($a0)
    v1 = 1 << 16;                                               // 0x006b1970: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b1974: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6bc);                             // 0x006b1978: lw $v1, 0x6bc($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b197c: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1980: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b1984: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1988: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b198c: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6c0);                             // 0x006b1990: lw $a0, 0x6c0($a0)
    v1 = 1 << 16;                                               // 0x006b1994: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b1998: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6c0);                             // 0x006b199c: lw $v1, 0x6c0($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b19a0: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b19a4: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b19a8: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b19ac: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b19b0: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6c4);                             // 0x006b19b4: lw $a0, 0x6c4($a0)
    v1 = 1 << 16;                                               // 0x006b19b8: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b19bc: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6c4);                             // 0x006b19c0: lw $v1, 0x6c4($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b19c4: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b19c8: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b19cc: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b19d0: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b19d4: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b19d8: lw $a0, 0x6c8($a0)
    v1 = 1 << 16;                                               // 0x006b19dc: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b19e0: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6c8);                             // 0x006b19e4: lw $v1, 0x6c8($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b19e8: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b19ec: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b19f0: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b19f4: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b19f8: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6cc);                             // 0x006b19fc: lw $a0, 0x6cc($a0)
    v1 = 1 << 16;                                               // 0x006b1a00: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b1a04: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6cc);                             // 0x006b1a08: lw $v1, 0x6cc($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b1a0c: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1a10: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b1a14: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1a18: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b1a1c: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6d0);                             // 0x006b1a20: lw $a0, 0x6d0($a0)
    v1 = 1 << 16;                                               // 0x006b1a24: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b1a28: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6d0);                             // 0x006b1a2c: lw $v1, 0x6d0($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b1a30: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1a34: ld $s0, 0($sp)
    a0 = 1 << 16;                                               // 0x006b1a38: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1a3c: addu $a0, $a0, $s0
    func_001142f0();  // 1142f0                                 // 0x006b1a40: jal 0x1142f0
    a0 = *(int32_t*)((a0) + 0x6d4);                             // 0x006b1a44: lw $a0, 0x6d4($a0)
    v1 = 1 << 16;                                               // 0x006b1a48: lui $v1, 1
    v1 = v1 + s0;                                               // 0x006b1a4c: addu $v1, $v1, $s0
    v1 = *(int32_t*)((v1) + 0x6d4);                             // 0x006b1a50: lw $v1, 0x6d4($v1)
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x6b1b00; }  // 0x006b1a54: bnel $v0, $v1, 0x6b1b00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1a58: ld $s0, 0($sp)
    a0 = *(int32_t*)((s0) + 0x420);                             // 0x006b1a5c: lw $a0, 0x420($s0)
    if (a0 == 0) goto label_0x6b1a70;                           // 0x006b1a60: beqz $a0, 0x6b1a70
    s2 = 1 << 16;                                               // 0x006b1a64: lui $s2, 1
    func_006b9420();  // 6b9420                                 // 0x006b1a68: jal 0x6b9420
    /* nop */                                                   // 0x006b1a6c: nop 
label_0x6b1a70:
    at = 0x4eff << 16;                                          // 0x006b1a70: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006b1a74: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006b1a78: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006b1a7c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006b1a80: mtc1 $at, $f21
    s1 = 0;                                                     // 0x006b1a84: move $s1, $zero
    at = 0x4f00 << 16;                                          // 0x006b1a88: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006b1a8c: mtc1 $at, $f20
    s3 = 0x8000 << 16;                                          // 0x006b1a90: lui $s3, 0x8000
    s2 = 0x0001073f;  // s2 | 0x73f                             // 0x006b1a94: ori $s2, $s2, 0x73f
label_0x6b1a98:
    func_0071a158();  // 71a158                                 // 0x006b1a98: jal 0x71a158
    /* nop */                                                   // 0x006b1a9c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b1aa0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b1aa4: cvt.s.w $f0, $f0
    a0 = s0 + s1;                                               // 0x006b1aa8: addu $a0, $s0, $s1
    s1 = s1 + 1;                                                // 0x006b1aac: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006b1ab0: nop 
    /* nop */                                                   // 0x006b1ab4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006b1ab8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006b1abc: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006b1ac0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b1ac4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b1ac8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6b1ae4;                         // 0x006b1acc: bc1f 0x6b1ae4
    v1 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006b1ad0: sltu $v1, $s2, $s1
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006b1ad4: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006b1ad8: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006b1adc: mfc1 $v0, $f1
    v0 = v0 | s3;                                               // 0x006b1ae0: or $v0, $v0, $s3
label_0x6b1ae4:
    if (v1 == 0) goto label_0x6b1a98;                           // 0x006b1ae4: beqz $v1, 0x6b1a98
    *(uint8_t*)(a0) = v0;                                       // 0x006b1ae8: sb $v0, 0($a0)
    func_006b9038();  // 6b9038                                 // 0x006b1aec: jal 0x6b9038
    /* nop */                                                   // 0x006b1af0: nop 
    *(uint32_t*)((s4) + -0xd4) = 0;                             // 0x006b1af4: sw $zero, -0xd4($s4)
label_0x6b1af8:
    v0 = 0;                                                     // 0x006b1af8: move $v0, $zero
label_0x6b1afc:
    s0 = *(int64_t*)(sp);                                       // 0x006b1afc: ld $s0, 0($sp)
label_0x6b1b00:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1b00: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1b04: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1b08: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b1b0c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b1b10: ld $ra, 0x28($sp)
    FPU_F22 = *(float*)((sp) + 0x40);  // Load float            // 0x006b1b14: lwc1 $f22, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 0x38);  // Load float            // 0x006b1b18: lwc1 $f21, 0x38($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x006b1b1c: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x006b1b20: jr $ra
    sp = sp + 0x50;                                             // 0x006b1b24: addiu $sp, $sp, 0x50
}