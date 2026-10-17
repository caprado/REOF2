void func_00167fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00167fa0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00167fa4: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x00167fa8: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00167fac: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00167fb0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00167fb4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00167fb8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00167fbc: sd $ra, 0x18($sp)
    func_00168038();  // 168038                                 // 0x00167fc0: jal 0x168038
    a0 = s0;                                                    // 0x00167fc4: move $a0, $s0
    a0 = s1;                                                    // 0x00167fc8: move $a0, $s1
    a1 = s2;                                                    // 0x00167fcc: move $a1, $s2
    func_00168098();  // 168098                                 // 0x00167fd0: jal 0x168098
    a2 = s0;                                                    // 0x00167fd4: move $a2, $s0
    a0 = s1;                                                    // 0x00167fd8: move $a0, $s1
    a1 = s2;                                                    // 0x00167fdc: move $a1, $s2
    if (v0 != 0) goto label_0x168020;                           // 0x00167fe0: bnez $v0, 0x168020
    a2 = s0;                                                    // 0x00167fe4: move $a2, $s0
    func_00168a80();  // 168a80                                 // 0x00167fe8: jal 0x168a80
    /* nop */                                                   // 0x00167fec: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x168024; } // 0x00167ff0: bnezl $v0, 0x168024
    /* (delay slot executed only when the branch above is taken) */  // 0x00167ff4: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x00167ff8: move $a0, $s1
    a1 = s2;                                                    // 0x00167ffc: move $a1, $s2
    func_001685c8();  // 1685c8                                 // 0x00168000: jal 0x1685c8
    a2 = s0;                                                    // 0x00168004: move $a2, $s0
    a0 = s1;                                                    // 0x00168008: move $a0, $s1
    a1 = s2;                                                    // 0x0016800c: move $a1, $s2
    if (v0 != 0) goto label_0x168020;                           // 0x00168010: bnez $v0, 0x168020
    a2 = s0;                                                    // 0x00168014: move $a2, $s0
    func_00168868();  // 168868                                 // 0x00168018: jal 0x168868
    /* nop */                                                   // 0x0016801c: nop 
label_0x168020:
    s0 = *(int64_t*)(sp);                                       // 0x00168020: ld $s0, 0($sp)
label_0x168024:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00168024: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00168028: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016802c: ld $ra, 0x18($sp)
    return;                                                     // 0x00168030: jr $ra
    sp = sp + 0x20;                                             // 0x00168034: addiu $sp, $sp, 0x20
}