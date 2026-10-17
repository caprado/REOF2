void func_00163fe8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163fe8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00163fec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00163ff0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163ff4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00163ff8: sd $ra, 0x10($sp)
    func_0015e338();  // 15e338                                 // 0x00163ffc: jal 0x15e338
    s1 = a1;                                                    // 0x00164000: move $s1, $a1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00164004: ld $ra, 0x10($sp)
    *(uint32_t*)((s0) + 0x5c) = s1;                             // 0x00164008: sw $s1, 0x5c($s0)
    *(uint32_t*)((v0) + 0x24) = s1;                             // 0x0016400c: sw $s1, 0x24($v0)
    s0 = *(int64_t*)(sp);                                       // 0x00164010: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00164014: ld $s1, 8($sp)
    return;                                                     // 0x00164018: jr $ra
    sp = sp + 0x20;                                             // 0x0016401c: addiu $sp, $sp, 0x20
}