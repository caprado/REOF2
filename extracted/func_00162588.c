void func_00162588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162588: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016258c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162590: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162594: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00162598: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016259c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001625a0: sd $ra, 0x18($sp)
    func_0015fc80();  // 15fc80                                 // 0x001625a4: jal 0x15fc80
    s2 = a2;                                                    // 0x001625a8: move $s2, $a2
    if (v0 != 0) goto label_0x1625d0;                           // 0x001625ac: bnez $v0, 0x1625d0
    ra = *(int64_t*)((sp) + 0x18);                              // 0x001625b0: ld $ra, 0x18($sp)
    a0 = 0x23 << 16;                                            // 0x001625b4: lui $a0, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x001625b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001625bc: ld $s1, 8($sp)
    a0 = 0x00228bb0;  // a0 + -0x7450                           // 0x001625c0: addiu $a0, $a0, -0x7450
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001625c4: ld $s2, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x001625c8: j 0x163410
    sp = sp + 0x20;                                             // 0x001625cc: addiu $sp, $sp, 0x20
label_0x1625d0:
    func_0013cc38();  // 13cc38                                 // 0x001625d0: jal 0x13cc38
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x001625d4: lw $a0, 0x4c($s0)
    a0 = s0;                                                    // 0x001625d8: move $a0, $s0
    a2 = s2;                                                    // 0x001625dc: move $a2, $s2
    func_001624c8();  // 1624c8                                 // 0x001625e0: jal 0x1624c8
    a1 = s1;                                                    // 0x001625e4: move $a1, $s1
    a0 = s0;                                                    // 0x001625e8: move $a0, $s0
    func_00162320();  // 162320                                 // 0x001625ec: jal 0x162320
    a1 = 1;                                                     // 0x001625f0: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x001625f4: move $a0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001625f8: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001625fc: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00162600: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00162604: ld $ra, 0x18($sp)
    return func_00162290();  // Tail call                       // 0x00162608: j 0x162290
    sp = sp + 0x20;                                             // 0x0016260c: addiu $sp, $sp, 0x20
}