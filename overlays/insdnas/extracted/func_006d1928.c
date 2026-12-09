void func_006d1928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d1928: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d192c: sd $s1, 8($sp)
    s1 = -1;                                                    // 0x006d1930: addiu $s1, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x006d1934: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d1938: sd $ra, 0x10($sp)
    v1 = 0x6d << 16;                                            // 0x006d193c: lui $v1, 0x6d
    v1 = 0x006d1988;  // v1 + 0x1988                            // 0x006d1940: addiu $v1, $v1, 0x1988
    v0 = g_006d1988;  // Global at 0x006d1988                   // 0x006d1944: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d1968;                           // 0x006d1948: bnez $v0, 0x6d1968
    /* nop */                                                   // 0x006d194c: nop 
    a0 = 0x6d << 16;                                            // 0x006d1950: lui $a0, 0x6d
    a0 = 0x006d199c;  // a0 + 0x199c                            // 0x006d1954: addiu $a0, $a0, 0x199c
    a3 = g_006d1990;  // Global at 0x006d1990                   // 0x006d1958: lw $a3, 8($v1)
    a1 = g_006d1994;  // Global at 0x006d1994                   // 0x006d195c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d1960: jal 0x6cfda8
    a2 = g_006d198c;  // Global at 0x006d198c                   // 0x006d1964: lw $a2, 4($v1)
label_0x6d1968:
    goto label_0x6d199c;                                        // 0x006d1968: b 0x6d199c
    /* nop */                                                   // 0x006d196c: nop 
    func_01e2fe2c();  // 1e2fe2c                                // 0x006d1970: jal 0x1e2fe2c
    func_00b2e890();  // b2e890                                 // 0x006d1974: jal 0xb2e890
    t1 = *(int64_t*)((t4) + 0x3bd7);                            // 0x006d1978: ld $t1, 0x3bd7($t4)
    s5 = *(int64_t*)((s3) + -0xaf1);                            // 0x006d197c: ld $s5, -0xaf1($s3)
    s0 = *(int16_t*)((k0) + 0x107b);                            // 0x006d1980: lh $s0, 0x107b($k0)
    s0 = *(int16_t*)((v0) + 0x4283);                            // 0x006d1984: lh $s0, 0x4283($v0)
    /* nop */                                                   // 0x006d1988: nop 
    /* swr $ra, 0x7da($fp) */                                   // 0x006d198c: swr $ra, 0x7da($fp)
    s3 = ((unsigned)0 < (unsigned)0x40cc) ? 1 : 0;              // 0x006d1990: sltiu $s3, $zero, 0x40cc
    /* swr $ra, 0x7ee($fp) */                                   // 0x006d1994: swr $ra, 0x7ee($fp)
    /* nop */                                                   // 0x006d1998: nop 
label_0x6d199c:
    v0 = 0x6e << 16;                                            // 0x006d199c: lui $v0, 0x6e
    s0 = 0x006da770;  // v0 + -0x5890                           // 0x006d19a0: addiu $s0, $v0, -0x5890
    /* .word 0xd385008b (not an instruction) */                 // 0x006d19a4: .word 0xd385008b
    /* .word 0x0685030b (not an instruction) */                 // 0x006d19a8: .word 0x0685030b
    /* ldl $a1, 0x308f($gp) */                                  // 0x006d19ac: ldl $a1, 0x308f($gp)
    /* .word 0xc1c1029d (not an instruction) */                 // 0x006d19b0: .word 0xc1c1029d
    func_006d3530();  // 6d3530                                 // 0x006d19b4: jal 0x6d3530
    /* .word 0x4185028b (not an instruction) */                 // 0x006d19b8: .word 0x4185028b
    /* .word 0x43852289 (not an instruction) */                 // 0x006d19bc: .word 0x43852289
    /* .word 0x4185028b (not an instruction) */                 // 0x006d19c0: .word 0x4185028b
    func_006b10b0();  // 6b10b0                                 // 0x006d19c4: jal 0x6b10b0
    /* .word 0xc1c1029d (not an instruction) */                 // 0x006d19c8: .word 0xc1c1029d
    if (s4 != a1) goto label_0x6d23fc;                          // 0x006d19cc: bne $s4, $a1, 0x6d23fc
    goto label_0x6d1a00;                                        // 0x006d19d0: b 0x6d1a00
    /* nop */                                                   // 0x006d19d4: nop 
    *(uint8_t*)((ra) + -0x5c0f) = t6;                           // 0x006d19d8: sb $t6, -0x5c0f($ra)
    k0 = s5 + -0x1ea8;                                          // 0x006d19dc: addiu $k0, $s5, -0x1ea8
    s0 = *(int64_t*)((fp) + 0x74bf);                            // 0x006d19e0: ld $s0, 0x74bf($fp)
    *(uint64_t*)((k1) + 0x3baa) = t1;                           // 0x006d19e4: sd $t1, 0x3baa($k1)
    g_002493ca = ra;  // Global at 0x002493ca (gp-0x7d26)       // 0x006d19e8: sd $ra, -0x7d26($gp)
    t1 = s4 + -0x1608;                                          // 0x006d19ec: addiu $t1, $s4, -0x1608
    /* swr $ra, 0xad7($fp) */                                   // 0x006d19f0: swr $ra, 0xad7($fp)
    s3 = ((unsigned)0 < (unsigned)0x40cd) ? 1 : 0;              // 0x006d19f4: sltiu $s3, $zero, 0x40cd
    /* swr $ra, 0xae3($fp) */                                   // 0x006d19f8: swr $ra, 0xae3($fp)
    /* nop */                                                   // 0x006d19fc: nop 
label_0x6d1a00:
    v0 = 0x6d << 16;                                            // 0x006d1a00: lui $v0, 0x6d
    v0 = 0x006d19f0;  // v0 + 0x19f0                            // 0x006d1a04: addiu $v0, $v0, 0x19f0
    a0 = 0x6d << 16;                                            // 0x006d1a08: lui $a0, 0x6d
    a0 = 0x006d19d0;  // a0 + 0x19d0                            // 0x006d1a0c: addiu $a0, $a0, 0x19d0
    a3 = g_006d19f4;  // Global at 0x006d19f4                   // 0x006d1a10: lw $a3, 4($v0)
    a1 = g_006d19f8;  // Global at 0x006d19f8                   // 0x006d1a14: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d1a18: jal 0x6cfda8
    a2 = g_006d19f0;  // Global at 0x006d19f0                   // 0x006d1a1c: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x006d1a20: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x006d1a24: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d1a28: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d1a2c: ld $ra, 0x10($sp)
    return;                                                     // 0x006d1a30: jr $ra
    sp = sp + 0x20;                                             // 0x006d1a34: addiu $sp, $sp, 0x20
}