void func_00160360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00160360: addiu $sp, $sp, -0x10
    a2 = a1;                                                    // 0x00160364: move $a2, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00160368: sd $ra, 0($sp)
    a1 = 0x24;                                                  // 0x0016036c: addiu $a1, $zero, 0x24
    if (a0 == 0) goto label_0x160388;                           // 0x00160370: beqz $a0, 0x160388
    v0 = *(int32_t*)((a0) + 0x40);                              // 0x00160374: lw $v0, 0x40($a0)
    ra = *(int64_t*)(sp);                                       // 0x00160378: ld $ra, 0($sp)
    a0 = v0;                                                    // 0x0016037c: move $a0, $v0
    return func_00174ff8();  // Tail call                       // 0x00160380: j 0x174ff8
    sp = sp + 0x10;                                             // 0x00160384: addiu $sp, $sp, 0x10
label_0x160388:
    ra = *(int64_t*)(sp);                                       // 0x00160388: ld $ra, 0($sp)
    return;                                                     // 0x0016038c: jr $ra
    sp = sp + 0x10;                                             // 0x00160390: addiu $sp, $sp, 0x10
}