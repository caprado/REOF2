void func_00168ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00168ff0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00168ff4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00168ff8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00168ffc: sd $s1, 8($sp)
    a0 = s0 + 0x94;                                             // 0x00169000: addiu $a0, $s0, 0x94
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00169004: sd $ra, 0x10($sp)
    func_00178db0();  // 178db0                                 // 0x00169008: jal 0x178db0
    a1 = *(int32_t*)((s0) + 0x90);                              // 0x0016900c: lw $a1, 0x90($s0)
    a1 = s0;                                                    // 0x00169010: move $a1, $s0
    s1 = v0;                                                    // 0x00169014: move $s1, $v0
    if (s1 == 0) goto label_0x169040;                           // 0x00169018: beqz $s1, 0x169040
    a0 = s1;                                                    // 0x0016901c: move $a0, $s1
    func_00169058();  // 169058                                 // 0x00169020: jal 0x169058
    /* nop */                                                   // 0x00169024: nop 
    a0 = s1;                                                    // 0x00169028: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0016902c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00169030: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00169034: ld $ra, 0x10($sp)
    return func_00178e78();  // Tail call                       // 0x00169038: j 0x178e78
    sp = sp + 0x20;                                             // 0x0016903c: addiu $sp, $sp, 0x20
label_0x169040:
    s0 = *(int64_t*)(sp);                                       // 0x00169040: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00169044: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00169048: ld $ra, 0x10($sp)
    return;                                                     // 0x0016904c: jr $ra
    sp = sp + 0x20;                                             // 0x00169050: addiu $sp, $sp, 0x20
}