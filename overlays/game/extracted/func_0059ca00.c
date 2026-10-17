void func_0059ca00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059ca00: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059ca04: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059ca08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059ca0c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059ca10: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ca14: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059ca18: move $s2, $a1
    s1 = a2;                                                    // 0x0059ca1c: move $s1, $a2
    a0 = 0;                                                     // 0x0059ca20: move $a0, $zero
    func_00597420();  // 597420                                 // 0x0059ca24: jal 0x597420
    *(vec128_t*)(sp) = s0;                                      // 0x0059ca28: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0059ca2c: move $s0, $v0
    if (s0 != 0) goto label_0x59ca40;                           // 0x0059ca30: bnez $s0, 0x59ca40
    /* nop */                                                   // 0x0059ca34: nop 
    goto label_0x59ca8c;                                        // 0x0059ca38: b 0x59ca8c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059ca3c: ld $ra, 0x40($sp)
label_0x59ca40:
    v0 = 0x86;                                                  // 0x0059ca40: addiu $v0, $zero, 0x86
    a1 = s3;                                                    // 0x0059ca44: move $a1, $s3
    *(uint8_t*)((s0) + 0x30) = v0;                              // 0x0059ca48: sb $v0, 0x30($s0)
    a0 = s0;                                                    // 0x0059ca4c: move $a0, $s0
    *(uint8_t*)((s0) + 0x31) = 0;                               // 0x0059ca50: sb $zero, 0x31($s0)
    a2 = 0x20;                                                  // 0x0059ca54: addiu $a2, $zero, 0x20
    *(uint8_t*)((s0) + 0x3d) = 0;                               // 0x0059ca58: sb $zero, 0x3d($s0)
    func_00107ab8();  // 107ab8                                 // 0x0059ca5c: jal 0x107ab8
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0059ca60: sb $zero, 0x32($s0)
    *(uint32_t*)((s0) + 0x20) = s2;                             // 0x0059ca64: sw $s2, 0x20($s0)
    a0 = s0 + 0x40;                                             // 0x0059ca68: addiu $a0, $s0, 0x40
    a1 = 0;                                                     // 0x0059ca6c: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059ca70: addiu $a2, $zero, 0x80
    func_00107c70();  // 107c70                                 // 0x0059ca74: jal 0x107c70
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0059ca78: sw $s1, 0x24($s0)
    v1 = 1;                                                     // 0x0059ca7c: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x0059ca80: move $v0, $s0
    *(uint8_t*)((s0) + 0x3c) = v1;                              // 0x0059ca84: sb $v1, 0x3c($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059ca88: ld $ra, 0x40($sp)
label_0x59ca8c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059ca8c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059ca90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059ca94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ca98: lq $s0, 0($sp)
    return;                                                     // 0x0059ca9c: jr $ra
    sp = sp + 0x50;                                             // 0x0059caa0: addiu $sp, $sp, 0x50
}