void func_001bcd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x001bcd00: addiu $sp, $sp, -0x130
    a0 = 1;                                                     // 0x001bcd04: addiu $a0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001bcd08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001bcd0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001bcd10: sq $s0, 0($sp)
    s0 = 0x22 << 16;                                            // 0x001bcd14: lui $s0, 0x22
    func_001bdd30();  // 1bdd30                                 // 0x001bcd18: jal 0x1bdd30
    s0 = 0x0021cc80;  // s0 + -0x3380                           // 0x001bcd1c: addiu $s0, $s0, -0x3380
    if (v0 < 0) goto label_0x1bcdd8;                            // 0x001bcd20: bltz $v0, 0x1bcdd8
    v1 = 1;                                                     // 0x001bcd24: addiu $v1, $zero, 1
    goto label_0x1bcdd8;                                        // 0x001bcd28: b 0x1bcdd8
    g_0024adc4 = v1;  // Global at 0x0024adc4 (gp-0x632c)       // 0x001bcd2c: sw $v1, -0x632c($gp)
label_0x1bcd30:
    func_001bdd90();  // 1bdd90                                 // 0x001bcd30: jal 0x1bdd90
    a0 = sp + 0x30;                                             // 0x001bcd34: addiu $a0, $sp, 0x30
label_0x1bcd38:
    a0 = sp + 0x30;                                             // 0x001bcd38: addiu $a0, $sp, 0x30
    a1 = 1;                                                     // 0x001bcd3c: addiu $a1, $zero, 1
    func_00118730();  // 118730                                 // 0x001bcd40: jal 0x118730
    a2 = 0;                                                     // 0x001bcd44: move $a2, $zero
    s1 = v0;                                                    // 0x001bcd48: move $s1, $v0
    if (v0 < 0) goto label_0x1bcd38;                            // 0x001bcd4c: bltz $v0, 0x1bcd38
    /* nop */                                                   // 0x001bcd50: nop 
    a0 = s1;                                                    // 0x001bcd54: move $a0, $s1
    a1 = 0;                                                     // 0x001bcd58: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x001bcd5c: jal 0x118b38
    a2 = 2;                                                     // 0x001bcd60: addiu $a2, $zero, 2
    a0 = s1;                                                    // 0x001bcd64: move $a0, $s1
    func_001189b8();  // 1189b8                                 // 0x001bcd68: jal 0x1189b8
    *(uint32_t*)((s0) + 4) = v0;                                // 0x001bcd6c: sw $v0, 4($s0)
    a0 = g_0024adc4;  // Global at 0x0024adc4 (gp-0x632c)       // 0x001bcd70: lw $a0, -0x632c($gp)
    v1 = 1;                                                     // 0x001bcd74: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x1bcdd4;                          // 0x001bcd78: bne $a0, $v1, 0x1bcdd4
    /* nop */                                                   // 0x001bcd7c: nop 
    a1 = *(int32_t*)(s0);                                       // 0x001bcd80: lw $a1, 0($s0)
    func_001bddd0();  // 1bddd0                                 // 0x001bcd84: jal 0x1bddd0
    a0 = sp + 0x30;                                             // 0x001bcd88: addiu $a0, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x001bcd8c: addiu $a0, $sp, 0x30
    a1 = 1;                                                     // 0x001bcd90: addiu $a1, $zero, 1
    func_00118730();  // 118730                                 // 0x001bcd94: jal 0x118730
    a2 = 0;                                                     // 0x001bcd98: move $a2, $zero
    if (v0 < 0) goto label_0x1bcdc0;                            // 0x001bcd9c: bltz $v0, 0x1bcdc0
    s1 = v0;                                                    // 0x001bcda0: move $s1, $v0
    a0 = s1;                                                    // 0x001bcda4: move $a0, $s1
    a1 = 0;                                                     // 0x001bcda8: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x001bcdac: jal 0x118b38
    a2 = 2;                                                     // 0x001bcdb0: addiu $a2, $zero, 2
    a0 = s1;                                                    // 0x001bcdb4: move $a0, $s1
    func_001189b8();  // 1189b8                                 // 0x001bcdb8: jal 0x1189b8
    *(uint32_t*)((s0) + 8) = v0;                                // 0x001bcdbc: sw $v0, 8($s0)
label_0x1bcdc0:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x001bcdc0: lw $a0, 8($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x001bcdc4: lw $v1, 4($s0)
    if (a0 == v1) goto label_0x1bcdd4;                          // 0x001bcdc8: beq $a0, $v1, 0x1bcdd4
    v1 = 2;                                                     // 0x001bcdcc: addiu $v1, $zero, 2
    g_0024adc4 = v1;  // Global at 0x0024adc4 (gp-0x632c)       // 0x001bcdd0: sw $v1, -0x632c($gp)
label_0x1bcdd4:
    s0 = s0 + 0xc;                                              // 0x001bcdd4: addiu $s0, $s0, 0xc
label_0x1bcdd8:
    a1 = *(int32_t*)(s0);                                       // 0x001bcdd8: lw $a1, 0($s0)
    if (a1 != 0) goto label_0x1bcd30;                           // 0x001bcddc: bnez $a1, 0x1bcd30
    /* nop */                                                   // 0x001bcde0: nop 
    v1 = g_0024adc4;  // Global at 0x0024adc4 (gp-0x632c)       // 0x001bcde4: lw $v1, -0x632c($gp)
    if (v1 == 0) goto label_0x1bcdf8;                           // 0x001bcde8: beqz $v1, 0x1bcdf8
    /* nop */                                                   // 0x001bcdec: nop 
    func_001bdd80();  // 1bdd80                                 // 0x001bcdf0: jal 0x1bdd80
    /* nop */                                                   // 0x001bcdf4: nop 
label_0x1bcdf8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001bcdf8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001bcdfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001bce00: lq $s0, 0($sp)
    return;                                                     // 0x001bce04: jr $ra
    sp = sp + 0x130;                                            // 0x001bce08: addiu $sp, $sp, 0x130
}