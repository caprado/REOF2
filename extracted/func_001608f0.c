void func_001608f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001608f0: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x001608f4: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x001608f8: sd $ra, 0($sp)
    a1 = ((unsigned)a0 < (unsigned)3) ? 1 : 0;                  // 0x001608fc: sltiu $a1, $a0, 3
    if (a0 == v0) goto label_0x16093c;                          // 0x00160900: beq $a0, $v0, 0x16093c
    v1 = 2;                                                     // 0x00160904: addiu $v1, $zero, 2
    if (a1 == 0) { v0 = 3; goto label_0x160920; }               // 0x00160908: beqzl $a1, 0x160920
    /* (delay slot executed only when the branch above is taken) */  // 0x0016090c: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x00160910: addiu $v0, $zero, 1
    goto label_0x160924;                                        // 0x00160914: b 0x160924
    v1 = 1;                                                     // 0x00160918: addiu $v1, $zero, 1
    /* nop */                                                   // 0x0016091c: nop 
label_0x160920:
    v1 = 3;                                                     // 0x00160920: addiu $v1, $zero, 3
label_0x160924:
    if (a0 == v0) goto label_0x160940;                          // 0x00160924: beq $a0, $v0, 0x160940
    ra = *(int64_t*)(sp);                                       // 0x00160928: ld $ra, 0($sp)
    a0 = 0x23 << 16;                                            // 0x0016092c: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x00160930: jal 0x163410
    a0 = 0x00228128;  // a0 + -0x7ed8                           // 0x00160934: addiu $a0, $a0, -0x7ed8
    v1 = 3;                                                     // 0x00160938: addiu $v1, $zero, 3
label_0x16093c:
    ra = *(int64_t*)(sp);                                       // 0x0016093c: ld $ra, 0($sp)
label_0x160940:
    v0 = v1;                                                    // 0x00160940: move $v0, $v1
    return;                                                     // 0x00160944: jr $ra
    sp = sp + 0x10;                                             // 0x00160948: addiu $sp, $sp, 0x10
}