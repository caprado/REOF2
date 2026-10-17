void func_0065cc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0065cc40: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0065cc44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0065cc48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065cc4c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0065cc50: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065cc54: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0065cc58: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0065cc5c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0065cc60: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0065cc64: jal 0x1afb50
    s0 = a3;                                                    // 0x0065cc68: move $s0, $a3
    if (v0 == 0) goto label_0x65cca8;                           // 0x0065cc6c: beqz $v0, 0x65cca8
    /* nop */                                                   // 0x0065cc70: nop 
    v0 = 1;                                                     // 0x0065cc74: addiu $v0, $zero, 1
    a0 = 5;                                                     // 0x0065cc78: addiu $a0, $zero, 5
    *(uint8_t*)((sp) + 0x50) = v0;                              // 0x0065cc7c: sb $v0, 0x50($sp)
    a1 = sp + 0x50;                                             // 0x0065cc80: addiu $a1, $sp, 0x50
    v0 = 8;                                                     // 0x0065cc84: addiu $v0, $zero, 8
    a2 = 0;                                                     // 0x0065cc88: move $a2, $zero
    *(uint8_t*)((sp) + 0x51) = v0;                              // 0x0065cc8c: sb $v0, 0x51($sp)
    a3 = 4;                                                     // 0x0065cc90: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x54) = s3;                              // 0x0065cc94: sb $s3, 0x54($sp)
    *(uint8_t*)((sp) + 0x55) = s2;                              // 0x0065cc98: sb $s2, 0x55($sp)
    *(uint8_t*)((sp) + 0x56) = s1;                              // 0x0065cc9c: sb $s1, 0x56($sp)
    func_001af640();  // 1af640                                 // 0x0065cca0: jal 0x1af640
    *(uint8_t*)((sp) + 0x57) = s0;                              // 0x0065cca4: sb $s0, 0x57($sp)
label_0x65cca8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0065cca8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065ccac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065ccb0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065ccb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065ccb8: lq $s0, 0($sp)
    return;                                                     // 0x0065ccbc: jr $ra
    sp = sp + 0x80;                                             // 0x0065ccc0: addiu $sp, $sp, 0x80
}