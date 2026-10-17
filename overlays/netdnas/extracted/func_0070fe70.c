void func_0070fe70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070fe70: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0070fe74: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0070fe78: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070fe7c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070fe80: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070fe84: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0070fe88: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070fe8c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070fe90: sd $ra, 0x20($sp)
    func_0070bcb8();  // 70bcb8                                 // 0x0070fe94: jal 0x70bcb8
    s3 = a3;                                                    // 0x0070fe98: move $s3, $a3
    a0 = s1;                                                    // 0x0070fe9c: move $a0, $s1
    a1 = s0;                                                    // 0x0070fea0: move $a1, $s0
    if (v0 < 0) goto label_0x70fed0;                            // 0x0070fea4: bltz $v0, 0x70fed0
    a2 = s3;                                                    // 0x0070fea8: move $a2, $s3
    v0 = 1;                                                     // 0x0070feac: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x0070feb0: ld $s0, 0($sp)
    *(uint32_t*)(s2) = v0;                                      // 0x0070feb4: sw $v0, 0($s2)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070feb8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070febc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070fec0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070fec4: ld $ra, 0x20($sp)
    return func_0070bfc0();  // Tail call                       // 0x0070fec8: j 0x70bfc0
    sp = sp + 0x30;                                             // 0x0070fecc: addiu $sp, $sp, 0x30
label_0x70fed0:
    v0 = -1;                                                    // 0x0070fed0: addiu $v0, $zero, -1
    a0 = s0;                                                    // 0x0070fed4: move $a0, $s0
    *(uint32_t*)(s2) = v0;                                      // 0x0070fed8: sw $v0, 0($s2)
    a1 = s1;                                                    // 0x0070fedc: move $a1, $s1
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070fee0: ld $s3, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070fee4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070fee8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070feec: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070fef0: ld $ra, 0x20($sp)
    return func_0070bfc0();  // Tail call                       // 0x0070fef4: j 0x70bfc0
    sp = sp + 0x30;                                             // 0x0070fef8: addiu $sp, $sp, 0x30
}