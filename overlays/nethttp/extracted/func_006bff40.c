void func_006bff40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bff40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bff44: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bff48: move $s0, $a0
    if (s0 == 0) goto label_0x6bff78;                           // 0x006bff4c: beqz $s0, 0x6bff78
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bff50: sd $ra, 0x10($sp)
    func_006be7e8();  // 6be7e8                                 // 0x006bff54: jal 0x6be7e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bff58: lw $a0, 4($s0)
    func_006bf540();  // 6bf540                                 // 0x006bff5c: jal 0x6bf540
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bff60: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x006bff64: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bff68: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bff6c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006bff70: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006bff74: addiu $sp, $sp, 0x20
label_0x6bff78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bff78: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bff7c: ld $s0, 0($sp)
    return;                                                     // 0x006bff80: jr $ra
    sp = sp + 0x20;                                             // 0x006bff84: addiu $sp, $sp, 0x20
}