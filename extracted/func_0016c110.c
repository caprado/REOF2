void func_0016c110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016c110: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016c114: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016c118: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016c11c: sd $s3, 0x18($sp)
    s3 = 1;                                                     // 0x0016c120: addiu $s3, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x0016c124: sd $s0, 0($sp)
    v0 = s1 + 0x1b28;                                           // 0x0016c128: addiu $v0, $s1, 0x1b28
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016c12c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016c130: sd $ra, 0x20($sp)
    s2 = *(int32_t*)((v0) + 0x14);                              // 0x0016c134: lw $s2, 0x14($v0)
    s0 = *(int32_t*)((v0) + 0x10);                              // 0x0016c138: lw $s0, 0x10($v0)
    func_00167980();  // 167980                                 // 0x0016c13c: jal 0x167980
    a1 = s2;                                                    // 0x0016c140: move $a1, $s2
    a0 = s1;                                                    // 0x0016c144: move $a0, $s1
    if (v0 == s3) goto label_0x16c1a0;                          // 0x0016c148: beq $v0, $s3, 0x16c1a0
    a1 = s0;                                                    // 0x0016c14c: move $a1, $s0
    func_00167980();  // 167980                                 // 0x0016c150: jal 0x167980
    /* nop */                                                   // 0x0016c154: nop 
    if (v0 != s3) { s0 = *(int64_t*)(sp); goto label_0x16c1a4; }  // 0x0016c158: bnel $v0, $s3, 0x16c1a4
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c15c: ld $s0, 0($sp)
    func_0016c1c0();  // 16c1c0                                 // 0x0016c160: jal 0x16c1c0
    a0 = s1;                                                    // 0x0016c164: move $a0, $s1
    if (v0 == 0) goto label_0x16c1a0;                           // 0x0016c168: beqz $v0, 0x16c1a0
    a0 = s1;                                                    // 0x0016c16c: move $a0, $s1
    a1 = s2;                                                    // 0x0016c170: move $a1, $s2
    func_00167960();  // 167960                                 // 0x0016c174: jal 0x167960
    a2 = 1;                                                     // 0x0016c178: addiu $a2, $zero, 1
    a0 = s1;                                                    // 0x0016c17c: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0016c180: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016c184: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016c188: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016c18c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016c190: ld $ra, 0x20($sp)
    return func_0016c350();  // Tail call                       // 0x0016c194: j 0x16c350
    sp = sp + 0x30;                                             // 0x0016c198: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0016c19c: nop 
label_0x16c1a0:
    s0 = *(int64_t*)(sp);                                       // 0x0016c1a0: ld $s0, 0($sp)
label_0x16c1a4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016c1a4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016c1a8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016c1ac: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016c1b0: ld $ra, 0x20($sp)
    return;                                                     // 0x0016c1b4: jr $ra
    sp = sp + 0x30;                                             // 0x0016c1b8: addiu $sp, $sp, 0x30
}