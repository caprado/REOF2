void func_001786f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001786f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001786f4: sd $s1, 8($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x001786f8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001786fc: sd $ra, 0x10($sp)
    func_00178738();  // 178738                                 // 0x00178700: jal 0x178738
    s1 = a0;                                                    // 0x00178704: move $s1, $a0
    func_00178848();  // 178848                                 // 0x00178708: jal 0x178848
    a0 = s1;                                                    // 0x0017870c: move $a0, $s1
    a0 = s1;                                                    // 0x00178710: move $a0, $s1
    func_001787c0();  // 1787c0                                 // 0x00178714: jal 0x1787c0
    s0 = v0;                                                    // 0x00178718: move $s0, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017871c: ld $s1, 8($sp)
    v0 = s0;                                                    // 0x00178720: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00178724: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00178728: ld $s0, 0($sp)
    return;                                                     // 0x0017872c: jr $ra
    sp = sp + 0x20;                                             // 0x00178730: addiu $sp, $sp, 0x20
}