void func_0015fda8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015fda8: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0015fdac: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0015fdb0: sd $ra, 0($sp)
    if (a1 != 0) goto label_0x15fdd0;                           // 0x0015fdb4: bnez $a1, 0x15fdd0
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x0015fdb8: lw $a0, 0x40($v0)
    ra = *(int64_t*)(sp);                                       // 0x0015fdbc: ld $ra, 0($sp)
    a1 = 0xf;                                                   // 0x0015fdc0: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x0015fdc4: move $a2, $zero
    return func_00174ff8();  // Tail call                       // 0x0015fdc8: j 0x174ff8
    sp = sp + 0x10;                                             // 0x0015fdcc: addiu $sp, $sp, 0x10
label_0x15fdd0:
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x0015fdd0: lw $v1, 0xc($v0)
    v0 = 1;                                                     // 0x0015fdd4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x15fdf0;                          // 0x0015fdd8: bne $v1, $v0, 0x15fdf0
    ra = *(int64_t*)(sp);                                       // 0x0015fddc: ld $ra, 0($sp)
    a1 = 0xf;                                                   // 0x0015fde0: addiu $a1, $zero, 0xf
    a2 = 2;                                                     // 0x0015fde4: addiu $a2, $zero, 2
    return func_00174ff8();  // Tail call                       // 0x0015fde8: j 0x174ff8
    sp = sp + 0x10;                                             // 0x0015fdec: addiu $sp, $sp, 0x10
label_0x15fdf0:
    a1 = 0xf;                                                   // 0x0015fdf0: addiu $a1, $zero, 0xf
    a2 = 1;                                                     // 0x0015fdf4: addiu $a2, $zero, 1
    return func_00174ff8();  // Tail call                       // 0x0015fdf8: j 0x174ff8
    sp = sp + 0x10;                                             // 0x0015fdfc: addiu $sp, $sp, 0x10
}