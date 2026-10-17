void func_0013a6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0013a6c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013a6c4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0013a6c8: move $s1, $a0
    a0 = 0x22 << 16;                                            // 0x0013a6cc: lui $a0, 0x22
    *(uint64_t*)(sp) = s0;                                      // 0x0013a6d0: sd $s0, 0($sp)
    a0 = 0x00225580;  // a0 + 0x5580                            // 0x0013a6d4: addiu $a0, $a0, 0x5580
    s0 = a1;                                                    // 0x0013a6d8: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0013a6dc: sd $ra, 0x10($sp)
    func_0010ab20();  // 10ab20                                 // 0x0013a6e0: jal 0x10ab20
    a1 = s1;                                                    // 0x0013a6e4: move $a1, $s1
    v1 = 0x20 << 16;                                            // 0x0013a6e8: lui $v1, 0x20
    v1 = 0x00203ed0;  // v1 + 0x3ed0                            // 0x0013a6ec: addiu $v1, $v1, 0x3ed0
    if (v0 != 0) goto label_0x13a730;                           // 0x0013a6f0: bnez $v0, 0x13a730
    a0 = 2;                                                     // 0x0013a6f4: addiu $a0, $zero, 2
    v0 = -1;                                                    // 0x0013a6f8: addiu $v0, $zero, -1
    *(uint32_t*)(s0) = 0;                                       // 0x0013a6fc: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0013a700: sw $v0, 4($s0)
    v0 = 0x20 << 16;                                            // 0x0013a704: lui $v0, 0x20
    v1 = g_00203ee8;  // Global at 0x00203ee8                   // 0x0013a708: lw $v1, 0x3ee8($v0)
    if (v1 == a0) { v0 = 1; goto label_0x13a758; }              // 0x0013a70c: beql $v1, $a0, 0x13a758
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a710: addiu $v0, $zero, 1
    a0 = 0x22 << 16;                                            // 0x0013a714: lui $a0, 0x22
    a1 = 0x2e;                                                  // 0x0013a718: addiu $a1, $zero, 0x2e
    func_00116508();  // 116508                                 // 0x0013a71c: jal 0x116508
    a0 = 0x00225588;  // a0 + 0x5588                            // 0x0013a720: addiu $a0, $a0, 0x5588
    goto label_0x13a758;                                        // 0x0013a724: b 0x13a758
    v0 = 1;                                                     // 0x0013a728: addiu $v0, $zero, 1
    /* nop */                                                   // 0x0013a72c: nop 
label_0x13a730:
    *(uint32_t*)(s0) = 0;                                       // 0x0013a730: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0013a734: sw $zero, 4($s0)
    v0 = *(int32_t*)(v1);                                       // 0x0013a738: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x13a754;                           // 0x0013a73c: beqz $v0, 0x13a754
    a2 = v0;                                                    // 0x0013a740: move $a2, $v0
    a3 = *(int32_t*)((v1) + 4);                                 // 0x0013a744: lw $a3, 4($v1)
    a0 = s0;                                                    // 0x0013a748: move $a0, $s0
    func_0013a5d0();  // 13a5d0                                 // 0x0013a74c: jal 0x13a5d0
    a1 = s1;                                                    // 0x0013a750: move $a1, $s1
label_0x13a754:
    v0 = 0;                                                     // 0x0013a754: move $v0, $zero
label_0x13a758:
    s0 = *(int64_t*)(sp);                                       // 0x0013a758: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013a75c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0013a760: ld $ra, 0x10($sp)
    return;                                                     // 0x0013a764: jr $ra
    sp = sp + 0x20;                                             // 0x0013a768: addiu $sp, $sp, 0x20
}