void func_005adc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005adc60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005adc64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005adc68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005adc6c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005adc70: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005adc74: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5adce0;                          // 0x005adc78: beq $a0, $v1, 0x5adce0
    /* nop */                                                   // 0x005adc7c: nop 
    if (a0 == 0) goto label_0x5adc90;                           // 0x005adc80: beqz $a0, 0x5adc90
    /* nop */                                                   // 0x005adc84: nop 
    goto label_0x5adcec;                                        // 0x005adc88: b 0x5adcec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005adc8c: ld $ra, 0x10($sp)
label_0x5adc90:
    func_0054de20();  // 54de20                                 // 0x005adc90: jal 0x54de20
    /* nop */                                                   // 0x005adc94: nop 
    v0 = 0x21;                                                  // 0x005adc98: addiu $v0, $zero, 0x21
    a0 = 0x5b << 16;                                            // 0x005adc9c: lui $a0, 0x5b
    a0 = 0x005af3e0;  // a0 + -0xc20                            // 0x005adca0: addiu $a0, $a0, -0xc20
    func_0055e770();  // 55e770                                 // 0x005adca4: jal 0x55e770
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005adca8: sb $v0, 0x42b($s0)
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005adcac: lb $v1, 0xf($s0)
    v0 = 0xc << 16;                                             // 0x005adcb0: lui $v0, 0xc
    at = 0x31 << 16;                                            // 0x005adcb4: lui $at, 0x31
    v0 = 0x000c3048;  // v0 | 0x3048                            // 0x005adcb8: ori $v0, $v0, 0x3048
    a1 = 0;                                                     // 0x005adcbc: move $a1, $zero
    a2 = 0x2080;                                                // 0x005adcc0: addiu $a2, $zero, 0x2080
    v1 = v1 + 1;                                                // 0x005adcc4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005adcc8: sb $v1, 0xf($s0)
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005adccc: lw $v1, 0x3814($at)
    func_00107c70();  // 107c70                                 // 0x005adcd0: jal 0x107c70
    a0 = v1 + v0;                                               // 0x005adcd4: addu $a0, $v1, $v0
    goto label_0x5adce8;                                        // 0x005adcd8: b 0x5adce8
    /* nop */                                                   // 0x005adcdc: nop 
label_0x5adce0:
    func_0054de40();  // 54de40                                 // 0x005adce0: jal 0x54de40
    /* nop */                                                   // 0x005adce4: nop 
label_0x5adce8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005adce8: ld $ra, 0x10($sp)
label_0x5adcec:
    s0 = *(vec128_t*)(sp);                                      // 0x005adcec: lq $s0, 0($sp)
    return;                                                     // 0x005adcf0: jr $ra
    sp = sp + 0x20;                                             // 0x005adcf4: addiu $sp, $sp, 0x20
}