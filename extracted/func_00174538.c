void func_00174538() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00174538: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0017453c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00174540: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00174544: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 0x2ab0);                            // 0x00174548: lw $v0, 0x2ab0($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x174570; } // 0x0017454c: beqzl $v0, 0x174570
    /* (delay slot executed only when the branch above is taken) */  // 0x00174550: ld $s0, 0($sp)
    func_00174580();  // 174580                                 // 0x00174554: jal 0x174580
    /* nop */                                                   // 0x00174558: nop 
    a0 = s0;                                                    // 0x0017455c: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00174560: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00174564: ld $s0, 0($sp)
    return func_00174de0();  // Tail call                       // 0x00174568: j 0x174de0
    sp = sp + 0x10;                                             // 0x0017456c: addiu $sp, $sp, 0x10
label_0x174570:
    ra = *(int64_t*)((sp) + 8);                                 // 0x00174570: ld $ra, 8($sp)
    return;                                                     // 0x00174574: jr $ra
    sp = sp + 0x10;                                             // 0x00174578: addiu $sp, $sp, 0x10
}