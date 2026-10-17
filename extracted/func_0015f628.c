void func_0015f628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f628: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f62c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015f630: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015f634: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0015f638: move $s2, $a0
    a0 = 9;                                                     // 0x0015f63c: addiu $a0, $zero, 9
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f640: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0015f644: sd $ra, 0x18($sp)
    func_00103080();  // 103080                                 // 0x0015f648: jal 0x103080
    s1 = a2;                                                    // 0x0015f64c: move $s1, $a2
    a0 = s0 + 0xf;                                              // 0x0015f650: addiu $a0, $s0, 0xf
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x0015f654: slti $v1, $s0, 0
    *(uint32_t*)((v0) + 0x80) = s1;                             // 0x0015f658: sw $s1, 0x80($v0)
    if (v1 != 0) s0 = a0;                                       // 0x0015f65c: movn $s0, $a0, $v1
    a0 = v0;                                                    // 0x0015f660: move $a0, $v0
    a1 = s2;                                                    // 0x0015f664: move $a1, $s2
    func_00103418();  // 103418                                 // 0x0015f668: jal 0x103418
    a2 = s0 >> 4;                                               // 0x0015f66c: sra $a2, $s0, 4
    v0 = 0;                                                     // 0x0015f670: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0015f674: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f678: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015f67c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0015f680: ld $ra, 0x18($sp)
    return;                                                     // 0x0015f684: jr $ra
    sp = sp + 0x20;                                             // 0x0015f688: addiu $sp, $sp, 0x20
}