void func_0016c440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016c440: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016c444: sd $ra, 0x18($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016c448: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0016c44c: move $s0, $a0
    a0 = s0;                                                    // 0x0016c450: move $a0, $s0
    /* nop */                                                   // 0x0016c454: nop 
label_0x16c458:
    a1 = sp;                                                    // 0x0016c458: move $a1, $sp
    func_0016c4b0();  // 16c4b0                                 // 0x0016c45c: jal 0x16c4b0
    a2 = sp + 4;                                                // 0x0016c460: addiu $a2, $sp, 4
    a0 = s0;                                                    // 0x0016c464: move $a0, $s0
    v1 = v0;                                                    // 0x0016c468: move $v1, $v0
    if (v1 != 0) goto label_0x16c498;                           // 0x0016c46c: bnez $v1, 0x16c498
    a3 = sp + 8;                                                // 0x0016c470: addiu $a3, $sp, 8
    a1 = *(int32_t*)(sp);                                       // 0x0016c474: lw $a1, 0($sp)
    func_0016cc18();  // 16cc18                                 // 0x0016c478: jal 0x16cc18
    a2 = *(int32_t*)((sp) + 4);                                 // 0x0016c47c: lw $a2, 4($sp)
    v1 = v0;                                                    // 0x0016c480: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x16c49c; }  // 0x0016c484: bnezl $v1, 0x16c49c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c488: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0016c48c: lw $v0, 8($sp)
    if (v0 != 0) goto label_0x16c458;                           // 0x0016c490: bnez $v0, 0x16c458
    a0 = s0;                                                    // 0x0016c494: move $a0, $s0
label_0x16c498:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016c498: ld $s0, 0x10($sp)
label_0x16c49c:
    v0 = v1;                                                    // 0x0016c49c: move $v0, $v1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016c4a0: ld $ra, 0x18($sp)
    return;                                                     // 0x0016c4a4: jr $ra
    sp = sp + 0x20;                                             // 0x0016c4a8: addiu $sp, $sp, 0x20
}