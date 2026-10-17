void func_0055b840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055b840: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055b844: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055b848: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055b84c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0055b850: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b854: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055b858: move $s2, $a1
    s1 = a2;                                                    // 0x0055b85c: move $s1, $a2
    a0 = 1;                                                     // 0x0055b860: addiu $a0, $zero, 1
    a2 = a3;                                                    // 0x0055b864: move $a2, $a3
    a1 = 0;                                                     // 0x0055b868: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055b86c: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055b870: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055b874: move $s0, $v0
    v0 = -1;                                                    // 0x0055b878: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55b8d4;                          // 0x0055b87c: beq $s0, $v0, 0x55b8d4
    a0 = 0;                                                     // 0x0055b880: move $a0, $zero
    func_00559110();  // 559110                                 // 0x0055b884: jal 0x559110
    a1 = s3;                                                    // 0x0055b888: move $a1, $s3
    a0 = 1;                                                     // 0x0055b88c: addiu $a0, $zero, 1
    func_00559110();  // 559110                                 // 0x0055b890: jal 0x559110
    a1 = s2;                                                    // 0x0055b894: move $a1, $s2
    a0 = 2;                                                     // 0x0055b898: addiu $a0, $zero, 2
    func_00559110();  // 559110                                 // 0x0055b89c: jal 0x559110
    a1 = s1;                                                    // 0x0055b8a0: move $a1, $s1
    a0 = s3;                                                    // 0x0055b8a4: move $a0, $s3
    a1 = s2;                                                    // 0x0055b8a8: move $a1, $s2
    func_0055b940();  // 55b940                                 // 0x0055b8ac: jal 0x55b940
    a2 = s1;                                                    // 0x0055b8b0: move $a2, $s1
    a0 = s0 << 3;                                               // 0x0055b8b4: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055b8b8: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055b8bc: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055b8c0: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055b8c4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055b8c8: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055b8cc: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055b8d0: move $v0, $s0
label_0x55b8d4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055b8d4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055b8d8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055b8dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b8e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b8e4: lq $s0, 0($sp)
    return;                                                     // 0x0055b8e8: jr $ra
    sp = sp + 0x50;                                             // 0x0055b8ec: addiu $sp, $sp, 0x50
}