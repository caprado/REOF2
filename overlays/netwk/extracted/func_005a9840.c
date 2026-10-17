void func_005a9840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a9840: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a9844: sd $ra, 0($sp)
    func_00544be0();  // 544be0                                 // 0x005a9848: jal 0x544be0
    a0 = 2;                                                     // 0x005a984c: addiu $a0, $zero, 2
    v1 = v0 + -1;                                               // 0x005a9850: addiu $v1, $v0, -1
    v0 = 0x15c;                                                 // 0x005a9854: addiu $v0, $zero, 0x15c
    a0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005a9858: mult $a0, $v1, $v0
    v1 = 0x63 << 16;                                            // 0x005a985c: lui $v1, 0x63
    v0 = 4;                                                     // 0x005a9860: addiu $v0, $zero, 4
    v1 = 0x00628dae;  // v1 + -0x7252                           // 0x005a9864: addiu $v1, $v1, -0x7252
    v1 = v1 + a0;                                               // 0x005a9868: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005a986c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x5a988c;                          // 0x005a9870: beq $v1, $v0, 0x5a988c
    /* nop */                                                   // 0x005a9874: nop 
    v0 = 3;                                                     // 0x005a9878: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5a9890;                          // 0x005a987c: beq $v1, $v0, 0x5a9890
    v0 = 0;                                                     // 0x005a9880: move $v0, $zero
    goto label_0x5a9898;                                        // 0x005a9884: b 0x5a9898
    a0 = 0x63 << 16;                                            // 0x005a9888: lui $a0, 0x63
label_0x5a988c:
    v0 = 0;                                                     // 0x005a988c: move $v0, $zero
label_0x5a9890:
    goto label_0x5a98d4;                                        // 0x005a9890: b 0x5a98d4
    ra = *(int64_t*)(sp);                                       // 0x005a9894: ld $ra, 0($sp)
label_0x5a9898:
    v0 = 1;                                                     // 0x005a9898: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005a989c: lui $at, 0x63
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a98a0: addiu $a0, $a0, -0x2210
    func_00548b00();  // 548b00                                 // 0x005a98a4: jal 0x548b00
    g_0062e233 = v0;  // Global at 0x0062e233                   // 0x005a98a8: sb $v0, -0x1dcd($at)
    at = 0x63 << 16;                                            // 0x005a98ac: lui $at, 0x63
    v0 = 0x4c;                                                  // 0x005a98b0: addiu $v0, $zero, 0x4c
    g_0062e22e = 0;  // Global at 0x0062e22e                    // 0x005a98b4: sb $zero, -0x1dd2($at)
    at = 0x63 << 16;                                            // 0x005a98b8: lui $at, 0x63
    func_00554fa0();  // 554fa0                                 // 0x005a98bc: jal 0x554fa0
    g_0062e22d = v0;  // Global at 0x0062e22d                   // 0x005a98c0: sb $v0, -0x1dd3($at)
    func_00550570();  // 550570                                 // 0x005a98c4: jal 0x550570
    a0 = 0x4c;                                                  // 0x005a98c8: addiu $a0, $zero, 0x4c
    v0 = 1;                                                     // 0x005a98cc: addiu $v0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005a98d0: ld $ra, 0($sp)
label_0x5a98d4:
    return;                                                     // 0x005a98d4: jr $ra
    sp = sp + 0x10;                                             // 0x005a98d8: addiu $sp, $sp, 0x10
}