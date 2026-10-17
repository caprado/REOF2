void func_0055bab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055bab0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055bab4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055bab8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055babc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055bac0: move $s2, $a0
    s1 = a1;                                                    // 0x0055bac4: move $s1, $a1
    a0 = 1;                                                     // 0x0055bac8: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055bacc: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055bad0: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055bad4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055bad8: move $s0, $v0
    v0 = -1;                                                    // 0x0055badc: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55bb10;                          // 0x0055bae0: beq $s0, $v0, 0x55bb10
    a0 = s2;                                                    // 0x0055bae4: move $a0, $s2
    func_0055e000();  // 55e000                                 // 0x0055bae8: jal 0x55e000
    a1 = s1;                                                    // 0x0055baec: move $a1, $s1
    a0 = s0 << 3;                                               // 0x0055baf0: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055baf4: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055baf8: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055bafc: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055bb00: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055bb04: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055bb08: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055bb0c: move $v0, $s0
label_0x55bb10:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055bb10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055bb14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bb18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bb1c: lq $s0, 0($sp)
    return;                                                     // 0x0055bb20: jr $ra
    sp = sp + 0x40;                                             // 0x0055bb24: addiu $sp, $sp, 0x40
}