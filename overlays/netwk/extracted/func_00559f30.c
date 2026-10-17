void func_00559f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559f30: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x00559f34: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559f38: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x00559f3c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559f40: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559f44: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559f48: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x00559f4c: jal 0x5579b0
    a0 = 1;                                                     // 0x00559f50: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559f54: move $s0, $v0
    v0 = -1;                                                    // 0x00559f58: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x559f8c;                          // 0x00559f5c: beq $s0, $v0, 0x559f8c
    a1 = s1;                                                    // 0x00559f60: move $a1, $s1
    func_0055dc50();  // 55dc50                                 // 0x00559f64: jal 0x55dc50
    a0 = 1;                                                     // 0x00559f68: addiu $a0, $zero, 1
    a0 = s0 << 3;                                               // 0x00559f6c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559f70: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00559f74: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559f78: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00559f7c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559f80: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559f84: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559f88: move $v0, $s0
label_0x559f8c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00559f8c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559f90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559f94: lq $s0, 0($sp)
    return;                                                     // 0x00559f98: jr $ra
    sp = sp + 0x30;                                             // 0x00559f9c: addiu $sp, $sp, 0x30
}