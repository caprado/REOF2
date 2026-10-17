void func_0055bb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055bb30: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055bb34: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055bb38: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bb3c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055bb40: move $s2, $a0
    s1 = a1;                                                    // 0x0055bb44: move $s1, $a1
    a0 = 1;                                                     // 0x0055bb48: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055bb4c: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055bb50: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055bb54: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055bb58: move $s0, $v0
    v0 = -1;                                                    // 0x0055bb5c: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55bb90;                          // 0x0055bb60: beq $s0, $v0, 0x55bb90
    a0 = s2;                                                    // 0x0055bb64: move $a0, $s2
    func_0055e090();  // 55e090                                 // 0x0055bb68: jal 0x55e090
    a1 = s1;                                                    // 0x0055bb6c: move $a1, $s1
    a0 = s0 << 3;                                               // 0x0055bb70: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055bb74: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055bb78: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055bb7c: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055bb80: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055bb84: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055bb88: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055bb8c: move $v0, $s0
label_0x55bb90:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055bb90: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055bb94: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bb98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bb9c: lq $s0, 0($sp)
    return;                                                     // 0x0055bba0: jr $ra
    sp = sp + 0x40;                                             // 0x0055bba4: addiu $sp, $sp, 0x40
}