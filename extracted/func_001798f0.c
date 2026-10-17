void func_001798f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001798f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001798f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001798f8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001798fc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00179900: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00179904: lw $v0, 4($a0)
    func_00178f58();  // 178f58                                 // 0x00179908: jal 0x178f58
    s0 = v0 + 0xb0;                                             // 0x0017990c: addiu $s0, $v0, 0xb0
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x179928; } // 0x00179910: beqzl $v0, 0x179928
    /* (delay slot executed only when the branch above is taken) */  // 0x00179914: ld $s0, 0($sp)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00179918: lw $v1, 0x10($s0)
    v0 = 1;                                                     // 0x0017991c: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = v1;                                      // 0x00179920: sw $v1, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00179924: ld $s0, 0($sp)
label_0x179928:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179928: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017992c: ld $ra, 0x10($sp)
    return;                                                     // 0x00179930: jr $ra
    sp = sp + 0x20;                                             // 0x00179934: addiu $sp, $sp, 0x20
}