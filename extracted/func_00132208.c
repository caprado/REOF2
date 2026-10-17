void func_00132208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00132208: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x132228;                           // 0x0013220c: bnez $a0, 0x132228
    *(uint64_t*)(sp) = ra;                                      // 0x00132210: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x00132214: lui $a0, 0x22
    func_00127d90();  // 127d90                                 // 0x00132218: jal 0x127d90
    a0 = 0x00223878;  // a0 + 0x3878                            // 0x0013221c: addiu $a0, $a0, 0x3878
    goto label_0x132248;                                        // 0x00132220: b 0x132248
    v0 = -1;                                                    // 0x00132224: addiu $v0, $zero, -1
label_0x132228:
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00132228: lb $v0, 1($a0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x0013222c: slti $v0, $v0, 2
    if (v0 != 0) { v0 = 0; goto label_0x132248; }               // 0x00132230: bnezl $v0, 0x132248
    /* (delay slot executed only when the branch above is taken) */  // 0x00132234: move $v0, $zero
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00132238: lw $a0, 4($a0)
    ra = *(int64_t*)(sp);                                       // 0x0013223c: ld $ra, 0($sp)
    return func_0012d468();  // Tail call                       // 0x00132240: j 0x12d468
    sp = sp + 0x10;                                             // 0x00132244: addiu $sp, $sp, 0x10
label_0x132248:
    ra = *(int64_t*)(sp);                                       // 0x00132248: ld $ra, 0($sp)
    return;                                                     // 0x0013224c: jr $ra
    sp = sp + 0x10;                                             // 0x00132250: addiu $sp, $sp, 0x10
}