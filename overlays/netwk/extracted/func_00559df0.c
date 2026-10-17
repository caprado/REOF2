void func_00559df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559df0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x00559df4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559df8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x00559dfc: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559e00: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559e04: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559e08: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x00559e0c: jal 0x5579b0
    a0 = 1;                                                     // 0x00559e10: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559e14: move $s0, $v0
    v0 = -1;                                                    // 0x00559e18: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x559e4c;                          // 0x00559e1c: beq $s0, $v0, 0x559e4c
    a1 = s1;                                                    // 0x00559e20: move $a1, $s1
    func_0055db90();  // 55db90                                 // 0x00559e24: jal 0x55db90
    a0 = 1;                                                     // 0x00559e28: addiu $a0, $zero, 1
    a0 = s0 << 3;                                               // 0x00559e2c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559e30: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00559e34: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559e38: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00559e3c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559e40: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559e44: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559e48: move $v0, $s0
label_0x559e4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00559e4c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559e50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559e54: lq $s0, 0($sp)
    return;                                                     // 0x00559e58: jr $ra
    sp = sp + 0x30;                                             // 0x00559e5c: addiu $sp, $sp, 0x30
}