void func_0065fd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0065fd20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065fd24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065fd28: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0065fd2c: move $s0, $zero
label_0x65fd30:
    a1 = 0x49 << 16;                                            // 0x0065fd30: lui $a1, 0x49
    at = 0x49 << 16;                                            // 0x0065fd34: lui $at, 0x49
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x0065fd38: addiu $a1, $a1, -0x190
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065fd3c: lbu $v1, 0x12bd($at)
    a0 = a1 + s0;                                               // 0x0065fd40: addu $a0, $a1, $s0
    a0 = *(uint8_t*)((a0) + 0x210);                             // 0x0065fd44: lbu $a0, 0x210($a0)
    if (a0 == v1) goto label_0x65fd88;                          // 0x0065fd48: beq $a0, $v1, 0x65fd88
    v1 = s0 << 1;                                               // 0x0065fd4c: sll $v1, $s0, 1
    v1 = a1 + v1;                                               // 0x0065fd50: addu $v1, $a1, $v1
    a0 = v1 + 0x220;                                            // 0x0065fd54: addiu $a0, $v1, 0x220
    v1 = *(int16_t*)((v1) + 0x220);                             // 0x0065fd58: lh $v1, 0x220($v1)
    if (v1 == 0) goto label_0x65fd88;                           // 0x0065fd5c: beqz $v1, 0x65fd88
    /* nop */                                                   // 0x0065fd60: nop 
    v1 = v1 + -1;                                               // 0x0065fd64: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v1;                                      // 0x0065fd68: sh $v1, 0($a0)
    v1 = *(int16_t*)(a0);                                       // 0x0065fd6c: lh $v1, 0($a0)
    if (v1 != 0) goto label_0x65fd88;                           // 0x0065fd70: bnez $v1, 0x65fd88
    /* nop */                                                   // 0x0065fd74: nop 
    a0 = s0;                                                    // 0x0065fd78: move $a0, $s0
    a1 = 0;                                                     // 0x0065fd7c: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0065fd80: jal 0x65f600
    a2 = 0;                                                     // 0x0065fd84: move $a2, $zero
label_0x65fd88:
    s0 = s0 + 1;                                                // 0x0065fd88: addiu $s0, $s0, 1
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x0065fd8c: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x65fd30;                           // 0x0065fd90: bnez $v1, 0x65fd30
    /* nop */                                                   // 0x0065fd94: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065fd98: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065fd9c: lq $s0, 0($sp)
    return;                                                     // 0x0065fda0: jr $ra
    sp = sp + 0x20;                                             // 0x0065fda4: addiu $sp, $sp, 0x20
}