void func_0015d218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015d218: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015d21c: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0015d220: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015d224: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015d228: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015d22c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0015d230: sd $ra, 0x18($sp)
    func_0015e338();  // 15e338                                 // 0x0015d234: jal 0x15e338
    s2 = a1;                                                    // 0x0015d238: move $s2, $a1
    *(uint32_t*)((v0) + 0x30) = s0;                             // 0x0015d23c: sw $s0, 0x30($v0)
    *(uint32_t*)((v0) + 0x28) = s1;                             // 0x0015d240: sw $s1, 0x28($v0)
    *(uint32_t*)((v0) + 0x2c) = s2;                             // 0x0015d244: sw $s2, 0x2c($v0)
    s0 = *(int64_t*)(sp);                                       // 0x0015d248: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015d24c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015d250: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0015d254: ld $ra, 0x18($sp)
    return;                                                     // 0x0015d258: jr $ra
    sp = sp + 0x20;                                             // 0x0015d25c: addiu $sp, $sp, 0x20
}