void func_0011bc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0011bc00: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0011bc04: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x0011bc08: sd $s3, 0x40($sp)
    s6 = a3;                                                    // 0x0011bc0c: move $s6, $a3
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x0011bc10: sd $s1, 0x20($sp)
    s3 = a0;                                                    // 0x0011bc14: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011bc18: sd $s0, 0x10($sp)
    s1 = a1;                                                    // 0x0011bc1c: move $s1, $a1
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0011bc20: sd $ra, 0x80($sp)
    s0 = a2;                                                    // 0x0011bc24: move $s0, $a2
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x0011bc28: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0011bc2c: sd $s4, 0x50($sp)
    func_0011ba38();  // 11ba38                                 // 0x0011bc30: jal 0x11ba38
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0011bc34: sd $s2, 0x30($sp)
    if (v0 < 0) goto label_0x11bde0;                            // 0x0011bc38: bltz $v0, 0x11bde0
    v0 = 0xffff << 16;                                          // 0x0011bc3c: lui $v0, 0xffff
    func_0011bb38();  // 11bb38                                 // 0x0011bc40: jal 0x11bb38
    /* nop */                                                   // 0x0011bc44: nop 
    if (v0 == 0) goto label_0x11bc5c;                           // 0x0011bc48: beqz $v0, 0x11bc5c
    s4 = 0x25 << 16;                                            // 0x0011bc4c: lui $s4, 0x25
    v0 = 0xfffe << 16;                                          // 0x0011bc50: lui $v0, 0xfffe
    goto label_0x11bde0;                                        // 0x0011bc54: b 0x11bde0
    v0 = 0xfffefffc;  // v0 | 0xfffc                            // 0x0011bc58: ori $v0, $v0, 0xfffc
label_0x11bc5c:
    s5 = s4;                                                    // 0x0011bc5c: move $s5, $s4
    s2 = 0x0024fb80;  // s4 + -0x480                            // 0x0011bc60: addiu $s2, $s4, -0x480
    if (s0 == 0) goto label_0x11bd90;                           // 0x0011bc64: beqz $s0, 0x11bd90
    g_0024fb80 = s3;  // Global at 0x0024fb80                   // 0x0011bc68: sw $s3, -0x480($s4)
    v0 = (s1 < 0xfd) ? 1 : 0;                                   // 0x0011bc6c: slti $v0, $s1, 0xfd
    if (v0 != 0) goto label_0x11bd7c;                           // 0x0011bc70: bnez $v0, 0x11bd7c
    a1 = s0;                                                    // 0x0011bc74: move $a1, $s0
    a0 = 0x0024fc84;  // s2 + 0x104                             // 0x0011bc78: addiu $a0, $s2, 0x104
    v0 = s0 | a0;                                               // 0x0011bc7c: or $v0, $s0, $a0
    v0 = v0 & 7;                                                // 0x0011bc80: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x11bcf0;                           // 0x0011bc84: beqz $v0, 0x11bcf0
    a3 = s0;                                                    // 0x0011bc88: move $a3, $s0
    v0 = s0 + 0xe0;                                             // 0x0011bc8c: addiu $v0, $s0, 0xe0
    a1 = 0x25 << 16;                                            // 0x0011bc90: lui $a1, 0x25
label_0x11bc94:
    /* ldl $v1, 7($a3) */                                       // 0x0011bc94: ldl $v1, 7($a3)
    /* ldr $v1, 0($a3) */                                       // 0x0011bc98: ldr $v1, 0($a3)
    /* ldl $a2, 0xf($a3) */                                     // 0x0011bc9c: ldl $a2, 0xf($a3)
    /* ldr $a2, 8($a3) */                                       // 0x0011bca0: ldr $a2, 8($a3)
    /* ldl $t0, 0x17($a3) */                                    // 0x0011bca4: ldl $t0, 0x17($a3)
    /* ldr $t0, 0x10($a3) */                                    // 0x0011bca8: ldr $t0, 0x10($a3)
    /* ldl $t1, 0x1f($a3) */                                    // 0x0011bcac: ldl $t1, 0x1f($a3)
    /* ldr $t1, 0x18($a3) */                                    // 0x0011bcb0: ldr $t1, 0x18($a3)
    /* sdl $v1, 7($a0) */                                       // 0x0011bcb4: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x0011bcb8: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x0011bcbc: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x0011bcc0: sdr $a2, 8($a0)
    /* sdl $t0, 0x17($a0) */                                    // 0x0011bcc4: sdl $t0, 0x17($a0)
    /* sdr $t0, 0x10($a0) */                                    // 0x0011bcc8: sdr $t0, 0x10($a0)
    /* sdl $t1, 0x1f($a0) */                                    // 0x0011bccc: sdl $t1, 0x1f($a0)
    /* sdr $t1, 0x18($a0) */                                    // 0x0011bcd0: sdr $t1, 0x18($a0)
    a3 = a3 + 0x20;                                             // 0x0011bcd4: addiu $a3, $a3, 0x20
    a0 = a0 + 0x20;                                             // 0x0011bcd8: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x0011bcdc: nop 
    if (a3 != v0) goto label_0x11bc94;                          // 0x0011bce0: bne $a3, $v0, 0x11bc94
    /* nop */                                                   // 0x0011bce4: nop 
    goto label_0x11bd2c;                                        // 0x0011bce8: b 0x11bd2c
    /* nop */                                                   // 0x0011bcec: nop 
label_0x11bcf0:
    v0 = s0 + 0xe0;                                             // 0x0011bcf0: addiu $v0, $s0, 0xe0
    a1 = 0x25 << 16;                                            // 0x0011bcf4: lui $a1, 0x25
label_0x11bcf8:
    t2 = *(int64_t*)(a3);                                       // 0x0011bcf8: ld $t2, 0($a3)
    v1 = *(int64_t*)((a3) + 8);                                 // 0x0011bcfc: ld $v1, 8($a3)
    a2 = *(int64_t*)((a3) + 0x10);                              // 0x0011bd00: ld $a2, 0x10($a3)
    t0 = *(int64_t*)((a3) + 0x18);                              // 0x0011bd04: ld $t0, 0x18($a3)
    *(uint64_t*)(a0) = t2;                                      // 0x0011bd08: sd $t2, 0($a0)
    *(uint64_t*)((a0) + 8) = v1;                                // 0x0011bd0c: sd $v1, 8($a0)
    *(uint64_t*)((a0) + 0x10) = a2;                             // 0x0011bd10: sd $a2, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t0;                             // 0x0011bd14: sd $t0, 0x18($a0)
    a3 = a3 + 0x20;                                             // 0x0011bd18: addiu $a3, $a3, 0x20
    a0 = a0 + 0x20;                                             // 0x0011bd1c: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x0011bd20: nop 
    if (a3 != v0) goto label_0x11bcf8;                          // 0x0011bd24: bne $a3, $v0, 0x11bcf8
    /* nop */                                                   // 0x0011bd28: nop 
label_0x11bd2c:
    /* ldl $t1, 7($a3) */                                       // 0x0011bd2c: ldl $t1, 7($a3)
    /* ldr $t1, 0($a3) */                                       // 0x0011bd30: ldr $t1, 0($a3)
    /* ldl $t2, 0xf($a3) */                                     // 0x0011bd34: ldl $t2, 0xf($a3)
    /* ldr $t2, 8($a3) */                                       // 0x0011bd38: ldr $t2, 8($a3)
    /* ldl $a2, 0x17($a3) */                                    // 0x0011bd3c: ldl $a2, 0x17($a3)
    /* ldr $a2, 0x10($a3) */                                    // 0x0011bd40: ldr $a2, 0x10($a3)
    /* lwl $t0, 0x1b($a3) */                                    // 0x0011bd44: lwl $t0, 0x1b($a3)
    /* lwr $t0, 0x18($a3) */                                    // 0x0011bd48: lwr $t0, 0x18($a3)
    /* sdl $t1, 7($a0) */                                       // 0x0011bd4c: sdl $t1, 7($a0)
    /* sdr $t1, 0($a0) */                                       // 0x0011bd50: sdr $t1, 0($a0)
    /* sdl $t2, 0xf($a0) */                                     // 0x0011bd54: sdl $t2, 0xf($a0)
    /* sdr $t2, 8($a0) */                                       // 0x0011bd58: sdr $t2, 8($a0)
    /* sdl $a2, 0x17($a0) */                                    // 0x0011bd5c: sdl $a2, 0x17($a0)
    /* sdr $a2, 0x10($a0) */                                    // 0x0011bd60: sdr $a2, 0x10($a0)
    /* swl $t0, 0x1b($a0) */                                    // 0x0011bd64: swl $t0, 0x1b($a0)
    v1 = s5 + -0x480;                                           // 0x0011bd68: addiu $v1, $s5, -0x480
    v0 = 0xfc;                                                  // 0x0011bd6c: addiu $v0, $zero, 0xfc
    /* swr $t0, 0x18($a0) */                                    // 0x0011bd70: swr $t0, 0x18($a0)
    goto label_0x11bd98;                                        // 0x0011bd74: b 0x11bd98
    *(uint32_t*)((v1) + 4) = v0;                                // 0x0011bd78: sw $v0, 4($v1)
label_0x11bd7c:
    a0 = 0x0024fc84;  // s2 + 0x104                             // 0x0011bd7c: addiu $a0, $s2, 0x104
    func_00107ab8();  // 107ab8                                 // 0x0011bd80: jal 0x107ab8
    a2 = s1;                                                    // 0x0011bd84: move $a2, $s1
    goto label_0x11bd94;                                        // 0x0011bd88: b 0x11bd94
    g_0024fb84 = s1;  // Global at 0x0024fb84                   // 0x0011bd8c: sw $s1, 4($s2)
label_0x11bd90:
    g_0024fb84 = 0;  // Global at 0x0024fb84                    // 0x0011bd90: sw $zero, 4($s2)
label_0x11bd94:
    a1 = 0x25 << 16;                                            // 0x0011bd94: lui $a1, 0x25
label_0x11bd98:
    s0 = s5 + -0x480;                                           // 0x0011bd98: addiu $s0, $s5, -0x480
    a0 = a1 + -0x280;                                           // 0x0011bd9c: addiu $a0, $a1, -0x280
    *(uint32_t*)(sp) = 0;                                       // 0x0011bda0: sw $zero, 0($sp)
    a1 = 6;                                                     // 0x0011bda4: addiu $a1, $zero, 6
    a2 = 0;                                                     // 0x0011bda8: move $a2, $zero
    a3 = s0;                                                    // 0x0011bdac: move $a3, $s0
    t0 = 0x200;                                                 // 0x0011bdb0: addiu $t0, $zero, 0x200
    t1 = s0;                                                    // 0x0011bdb4: move $t1, $s0
    t2 = 8;                                                     // 0x0011bdb8: addiu $t2, $zero, 8
    func_001176a8();  // 1176a8                                 // 0x0011bdbc: jal 0x1176a8
    t3 = 0;                                                     // 0x0011bdc0: move $t3, $zero
    if (v0 >= 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x11bdd8; }  // 0x0011bdc4: bgezl $v0, 0x11bdd8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011bdc8: lw $v1, 4($s0)
    v0 = 0xfffe << 16;                                          // 0x0011bdcc: lui $v0, 0xfffe
    goto label_0x11bde0;                                        // 0x0011bdd0: b 0x11bde0
    v0 = 0xfffeffff;  // v0 | 0xffff                            // 0x0011bdd4: ori $v0, $v0, 0xffff
label_0x11bdd8:
    v0 = *(int32_t*)((s4) + -0x480);                            // 0x0011bdd8: lw $v0, -0x480($s4)
    *(uint32_t*)(s6) = v1;                                      // 0x0011bddc: sw $v1, 0($s6)
label_0x11bde0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0011bde0: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0011bde4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x0011bde8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0011bdec: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x0011bdf0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0011bdf4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0011bdf8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011bdfc: ld $s0, 0x10($sp)
    return;                                                     // 0x0011be00: jr $ra
    sp = sp + 0x90;                                             // 0x0011be04: addiu $sp, $sp, 0x90
}