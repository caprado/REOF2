void func_0055bc70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055bc70: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x0055bc74: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055bc78: sd $ra, 0x20($sp)
    v1 = 0xd;                                                   // 0x0055bc7c: addiu $v1, $zero, 0xd
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bc80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055bc84: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055bc88: move $s1, $a0
    a0 = g_003135f8;  // Global at 0x003135f8                   // 0x0055bc8c: lw $a0, 0x35f8($at)
    s0 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055bc90: lw $s0, -0x6070($gp)
    at = 0x31 << 16;                                            // 0x0055bc94: lui $at, 0x31
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0055bc98: sh $a0, 0xc($s0)
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x0055bc9c: lw $a0, 0x35f0($at)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0055bca0: sh $a0, 0xe($s0)
    at = 0x31 << 16;                                            // 0x0055bca4: lui $at, 0x31
    a1 = g_00313608;  // Global at 0x00313608                   // 0x0055bca8: lhu $a1, 0x3608($at)
    a0 = *(uint16_t*)((s0) + 0xe);                              // 0x0055bcac: lhu $a0, 0xe($s0)
    a0 = a1 | a0;                                               // 0x0055bcb0: or $a0, $a1, $a0
    *(uint16_t*)((s0) + 0x10) = a0;                             // 0x0055bcb4: sh $a0, 0x10($s0)
    a2 = *(int8_t*)((s0) + 8);                                  // 0x0055bcb8: lb $a2, 8($s0)
    if (a2 == v1) goto label_0x55bda0;                          // 0x0055bcbc: beq $a2, $v1, 0x55bda0
    /* nop */                                                   // 0x0055bcc0: nop 
    v1 = 0xc;                                                   // 0x0055bcc4: addiu $v1, $zero, 0xc
    if (a2 == v1) goto label_0x55bd84;                          // 0x0055bcc8: beq $a2, $v1, 0x55bd84
    v1 = a2 + 1;                                                // 0x0055bccc: addiu $v1, $a2, 1
    a0 = 3;                                                     // 0x0055bcd0: addiu $a0, $zero, 3
    if (a2 == a0) goto label_0x55bdfc;                          // 0x0055bcd4: beq $a2, $a0, 0x55bdfc
    /* nop */                                                   // 0x0055bcd8: nop 
    a1 = 2;                                                     // 0x0055bcdc: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x55bd64;                          // 0x0055bce0: beq $a2, $a1, 0x55bd64
    /* nop */                                                   // 0x0055bce4: nop 
    v1 = 1;                                                     // 0x0055bce8: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x55bd3c;                          // 0x0055bcec: beq $a2, $v1, 0x55bd3c
    /* nop */                                                   // 0x0055bcf0: nop 
    if (a2 == 0) goto label_0x55bd04;                           // 0x0055bcf4: beqz $a2, 0x55bd04
    /* nop */                                                   // 0x0055bcf8: nop 
    goto label_0x55be00;                                        // 0x0055bcfc: b 0x55be00
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055bd00: ld $ra, 0x20($sp)
label_0x55bd04:
    at = 0x31 << 16;                                            // 0x0055bd04: lui $at, 0x31
    a0 = 0xa;                                                   // 0x0055bd08: addiu $a0, $zero, 0xa
    func_001bb9e0();  // 1bb9e0                                 // 0x0055bd0c: jal 0x1bb9e0
    g_00313878 = 0;  // Global at 0x00313878                    // 0x0055bd10: sb $zero, 0x3878($at)
    v0 = 0xa;                                                   // 0x0055bd14: addiu $v0, $zero, 0xa
    a0 = 0x56 << 16;                                            // 0x0055bd18: lui $a0, 0x56
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0055bd1c: sw $v0, 0x14($s0)
    a0 = 0x0055bb20;  // a0 + -0x44e0                           // 0x0055bd20: addiu $a0, $a0, -0x44e0
    v0 = *(int8_t*)((s0) + 8);                                  // 0x0055bd24: lb $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x0055bd28: addiu $v0, $v0, 1
    func_001af280();  // 1af280                                 // 0x0055bd2c: jal 0x1af280
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055bd30: sb $v0, 8($s0)
    goto label_0x55bdfc;                                        // 0x0055bd34: b 0x55bdfc
    /* nop */                                                   // 0x0055bd38: nop 
label_0x55bd3c:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0055bd3c: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x0055bd40: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55bdfc;                           // 0x0055bd44: bnez $v1, 0x55bdfc
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055bd48: sw $v1, 0x14($s0)
    func_001c2a50();  // 1c2a50                                 // 0x0055bd4c: jal 0x1c2a50
    /* nop */                                                   // 0x0055bd50: nop 
    v1 = *(int8_t*)((s0) + 8);                                  // 0x0055bd54: lb $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0055bd58: addiu $v1, $v1, 1
    goto label_0x55bdfc;                                        // 0x0055bd5c: b 0x55bdfc
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055bd60: sb $v1, 8($s0)
label_0x55bd64:
    func_001c2e20();  // 1c2e20                                 // 0x0055bd64: jal 0x1c2e20
    /* nop */                                                   // 0x0055bd68: nop 
    if (v0 != 0) goto label_0x55bdfc;                           // 0x0055bd6c: bnez $v0, 0x55bdfc
    /* nop */                                                   // 0x0055bd70: nop 
    v1 = 0xc;                                                   // 0x0055bd74: addiu $v1, $zero, 0xc
    goto label_0x55bdfc;                                        // 0x0055bd78: b 0x55bdfc
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055bd7c: sb $v1, 8($s0)
    v1 = a2 + 1;                                                // 0x0055bd80: addiu $v1, $a2, 1
label_0x55bd84:
    v0 = 0x14;                                                  // 0x0055bd84: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055bd88: sb $v1, 8($s0)
    a0 = 7;                                                     // 0x0055bd8c: addiu $a0, $zero, 7
    func_001bb9e0();  // 1bb9e0                                 // 0x0055bd90: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0055bd94: sw $v0, 0x24($s0)
    goto label_0x55bdfc;                                        // 0x0055bd98: b 0x55bdfc
    /* nop */                                                   // 0x0055bd9c: nop 
label_0x55bda0:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0055bda0: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x0055bda4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x55bdfc;                           // 0x0055bda8: bnez $v1, 0x55bdfc
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0055bdac: sw $v1, 0x24($s0)
    a0 = 0x56 << 16;                                            // 0x0055bdb0: lui $a0, 0x56
    func_001af2f0();  // 1af2f0                                 // 0x0055bdb4: jal 0x1af2f0
    a0 = 0x0055bb20;  // a0 + -0x44e0                           // 0x0055bdb8: addiu $a0, $a0, -0x44e0
    func_001bbab0();  // 1bbab0                                 // 0x0055bdbc: jal 0x1bbab0
    /* nop */                                                   // 0x0055bdc0: nop 
    at = 0x31 << 16;                                            // 0x0055bdc4: lui $at, 0x31
    v1 = g_00313878;  // Global at 0x00313878                   // 0x0055bdc8: lbu $v1, 0x3878($at)
    if (v1 != 0) goto label_0x55bde4;                           // 0x0055bdcc: bnez $v1, 0x55bde4
    /* nop */                                                   // 0x0055bdd0: nop 
    func_005433d0();  // 5433d0                                 // 0x0055bdd4: jal 0x5433d0
    a0 = s1;                                                    // 0x0055bdd8: move $a0, $s1
    goto label_0x55bdfc;                                        // 0x0055bddc: b 0x55bdfc
    /* nop */                                                   // 0x0055bde0: nop 
label_0x55bde4:
    at = 0x31 << 16;                                            // 0x0055bde4: lui $at, 0x31
    v1 = 1;                                                     // 0x0055bde8: addiu $v1, $zero, 1
    g_00313878 = 0;  // Global at 0x00313878                    // 0x0055bdec: sb $zero, 0x3878($at)
    at = 0x31 << 16;                                            // 0x0055bdf0: lui $at, 0x31
    g_00308092 = v1;  // Global at 0x00308092                   // 0x0055bdf4: sb $v1, -0x7f6e($at)
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x0055bdf8: sw $v1, 0x70($s1)
label_0x55bdfc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055bdfc: ld $ra, 0x20($sp)
label_0x55be00:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055be00: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055be04: lq $s0, 0($sp)
    return;                                                     // 0x0055be08: jr $ra
    sp = sp + 0x30;                                             // 0x0055be0c: addiu $sp, $sp, 0x30
}