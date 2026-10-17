void func_0017b4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017b4c0: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x0017b4c4: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0017b4c8: sd $ra, 0($sp)
    v0 = 0x41;                                                  // 0x0017b4cc: addiu $v0, $zero, 0x41
    v1 = *(int32_t*)((a3) + 4);                                 // 0x0017b4d0: lw $v1, 4($a3)
    if (v1 == v0) goto label_0x17b520;                          // 0x0017b4d4: beq $v1, $v0, 0x17b520
    t0 = a1;                                                    // 0x0017b4d8: move $t0, $a1
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017b4dc: slti $v0, $v1, 0x42
    if (v0 == 0) { a2 = 0x23 << 16; goto label_0x17b524; }      // 0x0017b4e0: beqzl $v0, 0x17b524
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b4e4: lui $a2, 0x23
    v0 = 0x21;                                                  // 0x0017b4e8: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17b510;                          // 0x0017b4ec: beq $v1, $v0, 0x17b510
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017b4f0: slti $v0, $v1, 0x22
    if (v0 == 0) goto label_0x17b524;                           // 0x0017b4f4: beqz $v0, 0x17b524
    a2 = 0x23 << 16;                                            // 0x0017b4f8: lui $a2, 0x23
    v0 = 0x11;                                                  // 0x0017b4fc: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17b540;                          // 0x0017b500: beq $v1, $v0, 0x17b540
    ra = *(int64_t*)(sp);                                       // 0x0017b504: ld $ra, 0($sp)
    goto label_0x17b528;                                        // 0x0017b508: b 0x17b528
    /* nop */                                                   // 0x0017b50c: nop 
label_0x17b510:
    ra = *(int64_t*)(sp);                                       // 0x0017b510: ld $ra, 0($sp)
    return func_0017b1a8();  // Tail call                       // 0x0017b514: j 0x17b1a8
    sp = sp + 0x10;                                             // 0x0017b518: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0017b51c: nop 
label_0x17b520:
    a2 = 0x23 << 16;                                            // 0x0017b520: lui $a2, 0x23
label_0x17b524:
    ra = *(int64_t*)(sp);                                       // 0x0017b524: ld $ra, 0($sp)
label_0x17b528:
    a0 = a3;                                                    // 0x0017b528: move $a0, $a3
    a1 = t0;                                                    // 0x0017b52c: move $a1, $t0
    a2 = 0x002297d0;  // a2 + -0x6830                           // 0x0017b530: addiu $a2, $a2, -0x6830
    return func_0017ce88();  // Tail call                       // 0x0017b534: j 0x17ce88
    sp = sp + 0x10;                                             // 0x0017b538: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0017b53c: nop 
label_0x17b540:
    return;                                                     // 0x0017b540: jr $ra
    sp = sp + 0x10;                                             // 0x0017b544: addiu $sp, $sp, 0x10
}