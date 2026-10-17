void func_0018bc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0018bc20: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0018bc24: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0018bc28: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0018bc2c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0018bc30: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0018bc34: sq $s5, 0x50($sp)
    s6 = t3;                                                    // 0x0018bc38: move $s6, $t3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018bc3c: sq $s4, 0x40($sp)
    s5 = t2;                                                    // 0x0018bc40: move $s5, $t2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018bc44: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0018bc48: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018bc4c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0018bc50: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018bc54: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0018bc58: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0018bc5c: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x0018bc60: move $s1, $t0
    s7 = *(int32_t*)((sp) + 0xa0);                              // 0x0018bc64: lw $s7, 0xa0($sp)
    fp = *(int32_t*)((sp) + 0xc0);                              // 0x0018bc68: lw $fp, 0xc0($sp)
    if (a0 == 0) goto label_0x18bcb0;                           // 0x0018bc6c: beqz $a0, 0x18bcb0
    s0 = t1;                                                    // 0x0018bc70: move $s0, $t1
    func_00198330();  // 198330                                 // 0x0018bc74: jal 0x198330
    t3 = g_0024ac94;  // Global at 0x0024ac94 (gp-0x645c)       // 0x0018bc78: lw $t3, -0x645c($gp)
    a0 = 0x3b;                                                  // 0x0018bc7c: addiu $a0, $zero, 0x3b
    v1 = 0x14;                                                  // 0x0018bc80: addiu $v1, $zero, 0x14
    *(uint64_t*)((s4) + 8) = a0;                                // 0x0018bc84: sd $a0, 8($s4)
    *(uint64_t*)((s3) + 8) = v1;                                // 0x0018bc88: sd $v1, 8($s3)
    a0 = 6;                                                     // 0x0018bc8c: addiu $a0, $zero, 6
    *(uint64_t*)((s2) + 8) = a0;                                // 0x0018bc90: sd $a0, 8($s2)
    v1 = 8;                                                     // 0x0018bc94: addiu $v1, $zero, 8
    *(uint64_t*)((s1) + 8) = v1;                                // 0x0018bc98: sd $v1, 8($s1)
    a0 = 0x34;                                                  // 0x0018bc9c: addiu $a0, $zero, 0x34
    v1 = 0x36;                                                  // 0x0018bca0: addiu $v1, $zero, 0x36
    *(uint64_t*)((s0) + 8) = a0;                                // 0x0018bca4: sd $a0, 8($s0)
    goto label_0x18bcf8;                                        // 0x0018bca8: b 0x18bcf8
    *(uint64_t*)((s5) + 8) = v1;                                // 0x0018bcac: sd $v1, 8($s5)
label_0x18bcb0:
    *(uint64_t*)(s4) = 0;                                       // 0x0018bcb0: sd $zero, 0($s4)
    v1 = 0x3b;                                                  // 0x0018bcb4: addiu $v1, $zero, 0x3b
    *(uint64_t*)((s4) + 8) = v1;                                // 0x0018bcb8: sd $v1, 8($s4)
    a0 = 0x14;                                                  // 0x0018bcbc: addiu $a0, $zero, 0x14
    *(uint64_t*)(s3) = 0;                                       // 0x0018bcc0: sd $zero, 0($s3)
    v1 = 6;                                                     // 0x0018bcc4: addiu $v1, $zero, 6
    *(uint64_t*)((s3) + 8) = a0;                                // 0x0018bcc8: sd $a0, 8($s3)
    a1 = 8;                                                     // 0x0018bccc: addiu $a1, $zero, 8
    *(uint64_t*)(s2) = 0;                                       // 0x0018bcd0: sd $zero, 0($s2)
    a0 = 0x34;                                                  // 0x0018bcd4: addiu $a0, $zero, 0x34
    *(uint64_t*)((s2) + 8) = v1;                                // 0x0018bcd8: sd $v1, 8($s2)
    *(uint64_t*)(s1) = 0;                                       // 0x0018bcdc: sd $zero, 0($s1)
    v1 = 0x36;                                                  // 0x0018bce0: addiu $v1, $zero, 0x36
    *(uint64_t*)((s1) + 8) = a1;                                // 0x0018bce4: sd $a1, 8($s1)
    *(uint64_t*)(s0) = 0;                                       // 0x0018bce8: sd $zero, 0($s0)
    *(uint64_t*)((s0) + 8) = a0;                                // 0x0018bcec: sd $a0, 8($s0)
    *(uint64_t*)(s5) = 0;                                       // 0x0018bcf0: sd $zero, 0($s5)
    *(uint64_t*)((s5) + 8) = v1;                                // 0x0018bcf4: sd $v1, 8($s5)
label_0x18bcf8:
    if (s6 == 0) goto label_0x18bd64;                           // 0x0018bcf8: beqz $s6, 0x18bd64
    /* nop */                                                   // 0x0018bcfc: nop 
    a3 = *(int32_t*)((sp) + 0xa8);                              // 0x0018bd00: lw $a3, 0xa8($sp)
    a0 = s6;                                                    // 0x0018bd04: move $a0, $s6
    t0 = *(int32_t*)((sp) + 0xb0);                              // 0x0018bd08: lw $t0, 0xb0($sp)
    a1 = s4;                                                    // 0x0018bd0c: move $a1, $s4
    t1 = *(int32_t*)((sp) + 0xb8);                              // 0x0018bd10: lw $t1, 0xb8($sp)
    a2 = s7;                                                    // 0x0018bd14: move $a2, $s7
    t3 = g_0024ac94;  // Global at 0x0024ac94 (gp-0x645c)       // 0x0018bd18: lw $t3, -0x645c($gp)
    func_00198330();  // 198330                                 // 0x0018bd1c: jal 0x198330
    t2 = fp;                                                    // 0x0018bd20: move $t2, $fp
    a0 = 0x3b;                                                  // 0x0018bd24: addiu $a0, $zero, 0x3b
    v1 = 0x15;                                                  // 0x0018bd28: addiu $v1, $zero, 0x15
    *(uint64_t*)((s4) + 8) = a0;                                // 0x0018bd2c: sd $a0, 8($s4)
    a1 = 7;                                                     // 0x0018bd30: addiu $a1, $zero, 7
    *(uint64_t*)((s7) + 8) = v1;                                // 0x0018bd34: sd $v1, 8($s7)
    a0 = 9;                                                     // 0x0018bd38: addiu $a0, $zero, 9
    v1 = *(int32_t*)((sp) + 0xa8);                              // 0x0018bd3c: lw $v1, 0xa8($sp)
    *(uint64_t*)((v1) + 8) = a1;                                // 0x0018bd40: sd $a1, 8($v1)
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x0018bd44: lw $v1, 0xb0($sp)
    a1 = 0x34;                                                  // 0x0018bd48: addiu $a1, $zero, 0x34
    *(uint64_t*)((v1) + 8) = a0;                                // 0x0018bd4c: sd $a0, 8($v1)
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x0018bd50: lw $v1, 0xb8($sp)
    a0 = 0x36;                                                  // 0x0018bd54: addiu $a0, $zero, 0x36
    *(uint64_t*)((v1) + 8) = a1;                                // 0x0018bd58: sd $a1, 8($v1)
    goto label_0x18bdc4;                                        // 0x0018bd5c: b 0x18bdc4
    *(uint64_t*)((fp) + 8) = a0;                                // 0x0018bd60: sd $a0, 8($fp)
label_0x18bd64:
    *(uint64_t*)(s4) = 0;                                       // 0x0018bd64: sd $zero, 0($s4)
    v1 = 0x3b;                                                  // 0x0018bd68: addiu $v1, $zero, 0x3b
    *(uint64_t*)((s4) + 8) = v1;                                // 0x0018bd6c: sd $v1, 8($s4)
    a0 = 7;                                                     // 0x0018bd70: addiu $a0, $zero, 7
    v1 = 0x15;                                                  // 0x0018bd74: addiu $v1, $zero, 0x15
    *(uint64_t*)(s7) = 0;                                       // 0x0018bd78: sd $zero, 0($s7)
    *(uint64_t*)((s7) + 8) = v1;                                // 0x0018bd7c: sd $v1, 8($s7)
    a2 = 9;                                                     // 0x0018bd80: addiu $a2, $zero, 9
    v1 = *(int32_t*)((sp) + 0xa8);                              // 0x0018bd84: lw $v1, 0xa8($sp)
    a1 = 0x35;                                                  // 0x0018bd88: addiu $a1, $zero, 0x35
    *(uint64_t*)(v1) = 0;                                       // 0x0018bd8c: sd $zero, 0($v1)
    v1 = *(int32_t*)((sp) + 0xa8);                              // 0x0018bd90: lw $v1, 0xa8($sp)
    *(uint64_t*)((v1) + 8) = a0;                                // 0x0018bd94: sd $a0, 8($v1)
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x0018bd98: lw $v1, 0xb0($sp)
    a0 = 0x37;                                                  // 0x0018bd9c: addiu $a0, $zero, 0x37
    *(uint64_t*)(v1) = 0;                                       // 0x0018bda0: sd $zero, 0($v1)
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x0018bda4: lw $v1, 0xb0($sp)
    *(uint64_t*)((v1) + 8) = a2;                                // 0x0018bda8: sd $a2, 8($v1)
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x0018bdac: lw $v1, 0xb8($sp)
    *(uint64_t*)(v1) = 0;                                       // 0x0018bdb0: sd $zero, 0($v1)
    v1 = *(int32_t*)((sp) + 0xb8);                              // 0x0018bdb4: lw $v1, 0xb8($sp)
    *(uint64_t*)((v1) + 8) = a1;                                // 0x0018bdb8: sd $a1, 8($v1)
    *(uint64_t*)(fp) = 0;                                       // 0x0018bdbc: sd $zero, 0($fp)
    *(uint64_t*)((fp) + 8) = a0;                                // 0x0018bdc0: sd $a0, 8($fp)
label_0x18bdc4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0018bdc4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0018bdc8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0018bdcc: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0018bdd0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0018bdd4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018bdd8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018bddc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018bde0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018bde4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018bde8: lq $s0, 0($sp)
    return;                                                     // 0x0018bdec: jr $ra
    sp = sp + 0xa0;                                             // 0x0018bdf0: addiu $sp, $sp, 0xa0
}