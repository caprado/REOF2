void func_00127360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00127360: addiu $sp, $sp, -0x10
    t4 = t3 >> 0x10;                                            // 0x00127364: sra $t4, $t3, 0x10
    v0 = t2 >> 0x10;                                            // 0x00127368: sra $v0, $t2, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0012736c: sd $ra, 0($sp)
    t2 = v0;                                                    // 0x00127370: move $t2, $v0
    if (v1 != 0) goto label_0x127388;                           // 0x00127374: bnez $v1, 0x127388
    t3 = t4;                                                    // 0x00127378: move $t3, $t4
    ra = *(int64_t*)(sp);                                       // 0x0012737c: ld $ra, 0($sp)
    return func_00126e18();  // Tail call                       // 0x00127380: j 0x126e18
    sp = sp + 0x10;                                             // 0x00127384: addiu $sp, $sp, 0x10
label_0x127388:
    ra = *(int64_t*)(sp);                                       // 0x00127388: ld $ra, 0($sp)
    t2 = v0;                                                    // 0x0012738c: move $t2, $v0
    return func_001270b0();  // Tail call                       // 0x00127390: j 0x1270b0
    sp = sp + 0x10;                                             // 0x00127394: addiu $sp, $sp, 0x10
}