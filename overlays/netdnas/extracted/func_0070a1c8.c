void func_0070a1c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070a1c8: addiu $sp, $sp, -0x20
    a2 = 0x18;                                                  // 0x0070a1cc: addiu $a2, $zero, 0x18
    *(uint64_t*)(sp) = s0;                                      // 0x0070a1d0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070a1d4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070a1d8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070a1dc: move $s1, $a1
    a0 = s0 + 4;                                                // 0x0070a1e0: addiu $a0, $s0, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070a1e4: sd $ra, 0x10($sp)
    func_00714288();  // 714288                                 // 0x0070a1e8: jal 0x714288
    a1 = 0;                                                     // 0x0070a1ec: move $a1, $zero
    func_00713280();  // 713280                                 // 0x0070a1f0: jal 0x713280
    a0 = s0;                                                    // 0x0070a1f4: move $a0, $s0
    if (v0 == 0) { *(uint32_t*)((s0) + 0x1c) = s1; goto label_0x70a200; }  // 0x0070a1f8: beqzl $v0, 0x70a200
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a1fc: sw $s1, 0x1c($s0)
label_0x70a200:
    s0 = *(int64_t*)(sp);                                       // 0x0070a200: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070a204: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070a208: ld $ra, 0x10($sp)
    return;                                                     // 0x0070a20c: jr $ra
    sp = sp + 0x20;                                             // 0x0070a210: addiu $sp, $sp, 0x20
}