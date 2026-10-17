void func_00709488() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00709488: addiu $sp, $sp, -0x20
    t0 = a1;                                                    // 0x0070948c: move $t0, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00709490: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00709494: move $s0, $a0
    t1 = a2;                                                    // 0x00709498: move $t1, $a2
    a2 = sp + 8;                                                // 0x0070949c: addiu $a2, $sp, 8
    a1 = sp + 4;                                                // 0x007094a0: addiu $a1, $sp, 4
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007094a4: sd $ra, 0x18($sp)
    func_00709cf8();  // 709cf8                                 // 0x007094a8: jal 0x709cf8
    a0 = sp;                                                    // 0x007094ac: move $a0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x7094d8; }  // 0x007094b0: bnezl $v0, 0x7094d8
    /* (delay slot executed only when the branch above is taken) */  // 0x007094b4: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x007094b8: lw $v1, 4($sp)
    if (v1 != s0) { v0 = 0x801; goto label_0x7094d4; }          // 0x007094bc: bnel $v1, $s0, 0x7094d4
    /* (delay slot executed only when the branch above is taken) */  // 0x007094c0: addiu $v0, $zero, 0x801
    v1 = *(int32_t*)(sp);                                       // 0x007094c4: lw $v1, 0($sp)
    if (v1 != 0) goto label_0x7094d8;                           // 0x007094c8: bnez $v1, 0x7094d8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007094cc: ld $s0, 0x10($sp)
    v0 = 0x801;                                                 // 0x007094d0: addiu $v0, $zero, 0x801
label_0x7094d4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007094d4: ld $s0, 0x10($sp)
label_0x7094d8:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x007094d8: ld $ra, 0x18($sp)
    return;                                                     // 0x007094dc: jr $ra
    sp = sp + 0x20;                                             // 0x007094e0: addiu $sp, $sp, 0x20
}