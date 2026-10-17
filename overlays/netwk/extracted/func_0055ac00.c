void func_0055ac00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055ac00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055ac04: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055ac08: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ac0c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055ac10: move $s2, $a0
    s1 = a1;                                                    // 0x0055ac14: move $s1, $a1
    a0 = 1;                                                     // 0x0055ac18: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055ac1c: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055ac20: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055ac24: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055ac28: move $s0, $v0
    v0 = -1;                                                    // 0x0055ac2c: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55ac70;                          // 0x0055ac30: beq $s0, $v0, 0x55ac70
    a1 = s1;                                                    // 0x0055ac34: move $a1, $s1
    func_0055ddd0();  // 55ddd0                                 // 0x0055ac38: jal 0x55ddd0
    a0 = s2;                                                    // 0x0055ac3c: move $a0, $s2
    a1 = s2;                                                    // 0x0055ac40: move $a1, $s2
    a0 = 2;                                                     // 0x0055ac44: addiu $a0, $zero, 2
    func_00559110();  // 559110                                 // 0x0055ac48: jal 0x559110
    a2 = v0 & 0xffff;                                           // 0x0055ac4c: andi $a2, $v0, 0xffff
    v0 = s0 << 3;                                               // 0x0055ac50: sll $v0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055ac54: lui $v1, 0x63
    a0 = v0 - s0;                                               // 0x0055ac58: subu $a0, $v0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055ac5c: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055ac60: sll $a0, $a0, 2
    v0 = s0;                                                    // 0x0055ac64: move $v0, $s0
    v1 = v1 + a0;                                               // 0x0055ac68: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x0055ac6c: sh $a2, 0($v1)
label_0x55ac70:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055ac70: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055ac74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ac78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ac7c: lq $s0, 0($sp)
    return;                                                     // 0x0055ac80: jr $ra
    sp = sp + 0x40;                                             // 0x0055ac84: addiu $sp, $sp, 0x40
}