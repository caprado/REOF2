void func_00160428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00160428: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016042c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00160430: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00160434: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00160438: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0016043c: jal 0x15fc80
    s1 = a1;                                                    // 0x00160440: move $s1, $a1
    if (v0 != 0) goto label_0x160468;                           // 0x00160444: bnez $v0, 0x160468
    a0 = s0;                                                    // 0x00160448: move $a0, $s0
    a0 = 0x23 << 16;                                            // 0x0016044c: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x00160450: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00160454: ld $s1, 8($sp)
    a0 = 0x00228030;  // a0 + -0x7fd0                           // 0x00160458: addiu $a0, $a0, -0x7fd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0016045c: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x00160460: j 0x163410
    sp = sp + 0x20;                                             // 0x00160464: addiu $sp, $sp, 0x20
label_0x160468:
    func_0015f7e0();  // 15f7e0                                 // 0x00160468: jal 0x15f7e0
    /* nop */                                                   // 0x0016046c: nop 
    a2 = s1 ^ 1;                                                // 0x00160470: xori $a2, $s1, 1
    s0 = *(int64_t*)(sp);                                       // 0x00160474: ld $s0, 0($sp)
    a1 = 7;                                                     // 0x00160478: addiu $a1, $zero, 7
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016047c: ld $s1, 8($sp)
    a0 = v0;                                                    // 0x00160480: move $a0, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00160484: ld $ra, 0x10($sp)
    a2 = ((unsigned)0 < (unsigned)a2) ? 1 : 0;                  // 0x00160488: sltu $a2, $zero, $a2
    return func_00174ff8();  // Tail call                       // 0x0016048c: j 0x174ff8
    sp = sp + 0x20;                                             // 0x00160490: addiu $sp, $sp, 0x20
}