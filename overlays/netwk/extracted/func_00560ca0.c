void func_00560ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00560ca0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00560ca4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00560ca8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00560cac: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00560cb0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00560cb4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00560cb8: move $s2, $a1
    s1 = a2;                                                    // 0x00560cbc: move $s1, $a2
    a0 = 1;                                                     // 0x00560cc0: addiu $a0, $zero, 1
    a2 = a3;                                                    // 0x00560cc4: move $a2, $a3
    a1 = 0;                                                     // 0x00560cc8: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x00560ccc: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x00560cd0: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00560cd4: move $s0, $v0
    v0 = -1;                                                    // 0x00560cd8: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x560d10;                          // 0x00560cdc: beq $s0, $v0, 0x560d10
    a0 = s3;                                                    // 0x00560ce0: move $a0, $s3
    a1 = s2;                                                    // 0x00560ce4: move $a1, $s2
    func_00560d30();  // 560d30                                 // 0x00560ce8: jal 0x560d30
    a2 = s1;                                                    // 0x00560cec: move $a2, $s1
    a0 = s0 << 3;                                               // 0x00560cf0: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00560cf4: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00560cf8: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00560cfc: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00560d00: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00560d04: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00560d08: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00560d0c: move $v0, $s0
label_0x560d10:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00560d10: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00560d14: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00560d18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560d1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560d20: lq $s0, 0($sp)
    return;                                                     // 0x00560d24: jr $ra
    sp = sp + 0x50;                                             // 0x00560d28: addiu $sp, $sp, 0x50
}