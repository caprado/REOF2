void func_006b4920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4920: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4924: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4928: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006b492c: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6b4954;                           // 0x006b4930: bnez $v1, 0x6b4954
    s0 = a0;                                                    // 0x006b4934: move $s0, $a0
    a0 = 0x7a;                                                  // 0x006b4938: addiu $a0, $zero, 0x7a
    func_005433f0();  // 5433f0                                 // 0x006b493c: jal 0x5433f0
    a1 = 1;                                                     // 0x006b4940: addiu $a1, $zero, 1
    func_006b4740();  // 6b4740                                 // 0x006b4944: jal 0x6b4740
    a0 = s0;                                                    // 0x006b4948: move $a0, $s0
    func_006b4970();  // 6b4970                                 // 0x006b494c: jal 0x6b4970
    /* nop */                                                   // 0x006b4950: nop 
label_0x6b4954:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4954: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4958: lq $s0, 0($sp)
    return;                                                     // 0x006b495c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4960: addiu $sp, $sp, 0x20
}