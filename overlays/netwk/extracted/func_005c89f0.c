void func_005c89f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c89f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c89f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c89f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c89fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005c8a00: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8a04: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c8a08: move $s2, $a1
    s1 = a2;                                                    // 0x005c8a0c: move $s1, $a2
    a0 = 1;                                                     // 0x005c8a10: addiu $a0, $zero, 1
    a2 = a3;                                                    // 0x005c8a14: move $a2, $a3
    a1 = 0;                                                     // 0x005c8a18: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x005c8a1c: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x005c8a20: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005c8a24: move $s0, $v0
    v0 = -1;                                                    // 0x005c8a28: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5c8a60;                          // 0x005c8a2c: beq $s0, $v0, 0x5c8a60
    a0 = s3;                                                    // 0x005c8a30: move $a0, $s3
    a1 = s2;                                                    // 0x005c8a34: move $a1, $s2
    func_005c8b50();  // 5c8b50                                 // 0x005c8a38: jal 0x5c8b50
    a2 = s1;                                                    // 0x005c8a3c: move $a2, $s1
    a0 = s0 << 3;                                               // 0x005c8a40: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x005c8a44: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x005c8a48: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x005c8a4c: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x005c8a50: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c8a54: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x005c8a58: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x005c8a5c: move $v0, $s0
label_0x5c8a60:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c8a60: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c8a64: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8a68: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8a6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8a70: lq $s0, 0($sp)
    return;                                                     // 0x005c8a74: jr $ra
    sp = sp + 0x50;                                             // 0x005c8a78: addiu $sp, $sp, 0x50
}