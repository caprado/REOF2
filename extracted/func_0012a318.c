void func_0012a318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012a318: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012a31c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0012a320: move $s0, $a1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012a324: sd $ra, 8($sp)
    if (a0 != 0) goto label_0x12a348;                           // 0x0012a328: bnez $a0, 0x12a348
    v0 = *(int32_t*)((a0) + 0x94);                              // 0x0012a32c: lw $v0, 0x94($a0)
    a0 = 0x22 << 16;                                            // 0x0012a330: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0012a334: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012a338: ld $ra, 8($sp)
    a0 = 0x00222b70;  // a0 + 0x2b70                            // 0x0012a33c: addiu $a0, $a0, 0x2b70
    return func_00127d90();  // Tail call                       // 0x0012a340: j 0x127d90
    sp = sp + 0x10;                                             // 0x0012a344: addiu $sp, $sp, 0x10
label_0x12a348:
    func_0013c9d0();  // 13c9d0                                 // 0x0012a348: jal 0x13c9d0
    a0 = v0;                                                    // 0x0012a34c: move $a0, $v0
    a0 = 0x22 << 16;                                            // 0x0012a350: lui $a0, 0x22
    a0 = 0x00222ba0;  // a0 + 0x2ba0                            // 0x0012a354: addiu $a0, $a0, 0x2ba0
    if (v0 >= 0) goto label_0x12a368;                           // 0x0012a358: bgez $v0, 0x12a368
    a1 = s0;                                                    // 0x0012a35c: move $a1, $s0
    func_00127de8();  // 127de8                                 // 0x0012a360: jal 0x127de8
    /* nop */                                                   // 0x0012a364: nop 
label_0x12a368:
    s0 = *(int64_t*)(sp);                                       // 0x0012a368: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012a36c: ld $ra, 8($sp)
    return;                                                     // 0x0012a370: jr $ra
    sp = sp + 0x10;                                             // 0x0012a374: addiu $sp, $sp, 0x10
}