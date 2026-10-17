void func_0011e838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011e838: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0011e83c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011e840: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011e844: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x0011e848: jal 0x11d320
    s0 = a0;                                                    // 0x0011e84c: move $s0, $a0
    a0 = s0;                                                    // 0x0011e850: move $a0, $s0
    func_0011e788();  // 11e788                                 // 0x0011e854: jal 0x11e788
    s1 = v0;                                                    // 0x0011e858: move $s1, $v0
    if (s1 == 0) goto label_0x11e86c;                           // 0x0011e85c: beqz $s1, 0x11e86c
    s0 = v0;                                                    // 0x0011e860: move $s0, $v0
    func_0011d378();  // 11d378                                 // 0x0011e864: jal 0x11d378
    /* nop */                                                   // 0x0011e868: nop 
label_0x11e86c:
    v0 = s0;                                                    // 0x0011e86c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011e870: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011e874: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011e878: ld $s0, 0($sp)
    return;                                                     // 0x0011e87c: jr $ra
    sp = sp + 0x30;                                             // 0x0011e880: addiu $sp, $sp, 0x30
}