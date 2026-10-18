/** @category game/state @status complete @author caprado */
void func_005bf970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bf970: addiu $sp, $sp, -0x50
    v1 = a0 & 0xff;                                             // 0x005bf974: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bf978: sd $ra, 0x40($sp)
    at = 0x75 << 16;                                            // 0x005bf97c: lui $at, 0x75
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bf980: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf984: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005bf988: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf98c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005bf990: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005bf994: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005bf998: move $s1, $a2
    a0 = g_00755b40;  // Global at 0x00755b40                   // 0x005bf99c: lbu $a0, 0x5b40($at)
    s0 = 0x75 << 16;                                            // 0x005bf9a0: lui $s0, 0x75
    if (a0 != v1) goto label_0x5bf9cc;                          // 0x005bf9a4: bne $a0, $v1, 0x5bf9cc
    s0 = 0x00755b40;  // s0 + 0x5b40                            // 0x005bf9a8: addiu $s0, $s0, 0x5b40
    a0 = g_00755b41;  // Global at 0x00755b41                   // 0x005bf9ac: lbu $a0, 1($s0)
    v1 = s2 & 0xff;                                             // 0x005bf9b0: andi $v1, $s2, 0xff
    if (a0 != v1) goto label_0x5bf9cc;                          // 0x005bf9b4: bne $a0, $v1, 0x5bf9cc
    /* nop */                                                   // 0x005bf9b8: nop 
    a0 = g_00755b42;  // Global at 0x00755b42                   // 0x005bf9bc: lbu $a0, 2($s0)
    v1 = s1 & 0xff;                                             // 0x005bf9c0: andi $v1, $s1, 0xff
    if (a0 == v1) goto label_0x5bfa98;                          // 0x005bf9c4: beq $a0, $v1, 0x5bfa98
    /* nop */                                                   // 0x005bf9c8: nop 
label_0x5bf9cc:
    a0 = 0x47 << 16;                                            // 0x005bf9cc: lui $a0, 0x47
    func_001b1550();  // 1b1550                                 // 0x005bf9d0: jal 0x1b1550
    a0 = 0x00474840;  // a0 + 0x4840                            // 0x005bf9d4: addiu $a0, $a0, 0x4840
    a0 = 0x39 << 16;                                            // 0x005bf9d8: lui $a0, 0x39
    func_001b1550();  // 1b1550                                 // 0x005bf9dc: jal 0x1b1550
    a0 = 0x0038fe64;  // a0 + -0x19c                            // 0x005bf9e0: addiu $a0, $a0, -0x19c
    a0 = 0x1800;                                                // 0x005bf9e4: addiu $a0, $zero, 0x1800
    func_001d3ae0();  // 1d3ae0                                 // 0x005bf9e8: jal 0x1d3ae0
    a1 = 0x800;                                                 // 0x005bf9ec: addiu $a1, $zero, 0x800
    func_0018db10();  // 18db10                                 // 0x005bf9f0: jal 0x18db10
    /* nop */                                                   // 0x005bf9f4: nop 
    g_00755b40 = s3;  // Global at 0x00755b40                   // 0x005bf9f8: sb $s3, 0($s0)
    at = 0x31 << 16;                                            // 0x005bf9fc: lui $at, 0x31
    g_00755b41 = s2;  // Global at 0x00755b41                   // 0x005bfa00: sb $s2, 1($s0)
    g_00755b42 = s1;  // Global at 0x00755b42                   // 0x005bfa04: sb $s1, 2($s0)
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005bfa08: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5bfa64;                           // 0x005bfa0c: bnez $v0, 0x5bfa64
    a0 = s3;                                                    // 0x005bfa10: move $a0, $s3
    a0 = s3;                                                    // 0x005bfa14: move $a0, $s3
    a1 = s2;                                                    // 0x005bfa18: move $a1, $s2
    func_001d8da0();  // 1d8da0                                 // 0x005bfa1c: jal 0x1d8da0
    a2 = s1;                                                    // 0x005bfa20: move $a2, $s1
    func_0018db10();  // 18db10                                 // 0x005bfa24: jal 0x18db10
    /* nop */                                                   // 0x005bfa28: nop 
    a0 = s3;                                                    // 0x005bfa2c: move $a0, $s3
    a1 = s2;                                                    // 0x005bfa30: move $a1, $s2
    func_001d7800();  // 1d7800                                 // 0x005bfa34: jal 0x1d7800
    a2 = s1;                                                    // 0x005bfa38: move $a2, $s1
    func_0018db10();  // 18db10                                 // 0x005bfa3c: jal 0x18db10
    /* nop */                                                   // 0x005bfa40: nop 
    a0 = s3;                                                    // 0x005bfa44: move $a0, $s3
    a1 = s2;                                                    // 0x005bfa48: move $a1, $s2
    func_001d7a60();  // 1d7a60                                 // 0x005bfa4c: jal 0x1d7a60
    a2 = s1;                                                    // 0x005bfa50: move $a2, $s1
    func_0018db10();  // 18db10                                 // 0x005bfa54: jal 0x18db10
    /* nop */                                                   // 0x005bfa58: nop 
    goto label_0x5bfa8c;                                        // 0x005bfa5c: b 0x5bfa8c
    a0 = s3;                                                    // 0x005bfa60: move $a0, $s3
label_0x5bfa64:
    a1 = s2;                                                    // 0x005bfa64: move $a1, $s2
    func_001a9bf0();  // 1a9bf0                                 // 0x005bfa68: jal 0x1a9bf0
    a2 = s1;                                                    // 0x005bfa6c: move $a2, $s1
    a0 = s3;                                                    // 0x005bfa70: move $a0, $s3
    a1 = s2;                                                    // 0x005bfa74: move $a1, $s2
    func_001d7a60();  // 1d7a60                                 // 0x005bfa78: jal 0x1d7a60
    a2 = s1;                                                    // 0x005bfa7c: move $a2, $s1
    func_0018db10();  // 18db10                                 // 0x005bfa80: jal 0x18db10
    /* nop */                                                   // 0x005bfa84: nop 
    a0 = s3;                                                    // 0x005bfa88: move $a0, $s3
label_0x5bfa8c:
    a1 = s2;                                                    // 0x005bfa8c: move $a1, $s2
    func_001d9480();  // 1d9480                                 // 0x005bfa90: jal 0x1d9480
    a2 = s1;                                                    // 0x005bfa94: move $a2, $s1
label_0x5bfa98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bfa98: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bfa9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfaa0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfaa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfaa8: lq $s0, 0($sp)
    return;                                                     // 0x005bfaac: jr $ra
    sp = sp + 0x50;                                             // 0x005bfab0: addiu $sp, $sp, 0x50
}