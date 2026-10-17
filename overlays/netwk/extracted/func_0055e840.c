void func_0055e840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055e840: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x0055e844: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055e848: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x0055e84c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055e850: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055e854: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055e858: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055e85c: move $s0, $v0
    v0 = -1;                                                    // 0x0055e860: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55e894;                          // 0x0055e864: beq $s0, $v0, 0x55e894
    /* nop */                                                   // 0x0055e868: nop 
    func_0055e8b0();  // 55e8b0                                 // 0x0055e86c: jal 0x55e8b0
    /* nop */                                                   // 0x0055e870: nop 
    a0 = s0 << 3;                                               // 0x0055e874: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055e878: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055e87c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055e880: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055e884: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055e888: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055e88c: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055e890: move $v0, $s0
label_0x55e894:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055e894: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e898: lq $s0, 0($sp)
    return;                                                     // 0x0055e89c: jr $ra
    sp = sp + 0x20;                                             // 0x0055e8a0: addiu $sp, $sp, 0x20
}