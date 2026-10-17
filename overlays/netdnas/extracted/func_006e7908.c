void func_006e7908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e7908: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x006e790c: addiu $v0, $zero, 2
    if (a0 != v0) goto label_0x6e7928;                          // 0x006e7910: bne $a0, $v0, 0x6e7928
    *(uint64_t*)(sp) = ra;                                      // 0x006e7914: sd $ra, 0($sp)
    func_006e7938();  // 6e7938                                 // 0x006e7918: jal 0x6e7938
    /* nop */                                                   // 0x006e791c: nop 
    goto label_0x6e7930;                                        // 0x006e7920: b 0x6e7930
    ra = *(int64_t*)(sp);                                       // 0x006e7924: ld $ra, 0($sp)
label_0x6e7928:
    v0 = 0;                                                     // 0x006e7928: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006e792c: ld $ra, 0($sp)
label_0x6e7930:
    return;                                                     // 0x006e7930: jr $ra
    sp = sp + 0x10;                                             // 0x006e7934: addiu $sp, $sp, 0x10
}