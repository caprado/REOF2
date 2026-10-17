void func_005bf7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005bf7d0: addiu $sp, $sp, -0x10
    v0 = a0 << 3;                                               // 0x005bf7d4: sll $v0, $a0, 3
    v1 = v0 - a0;                                               // 0x005bf7d8: subu $v1, $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x005bf7dc: sd $ra, 0($sp)
    a0 = g_0024ae90;  // Global at 0x0024ae90 (gp-0x6260)       // 0x005bf7e0: lw $a0, -0x6260($gp)
    v0 = 0x33 << 16;                                            // 0x005bf7e4: lui $v0, 0x33
    v0 = 0x0032d4b0;  // v0 + -0x2b50                           // 0x005bf7e8: addiu $v0, $v0, -0x2b50
    v1 = v1 << 2;                                               // 0x005bf7ec: sll $v1, $v1, 2
    if (a0 == 0) goto label_0x5bf808;                           // 0x005bf7f0: beqz $a0, 0x5bf808
    a1 = v0 + v1;                                               // 0x005bf7f4: addu $a1, $v0, $v1
    v0 = a0 ^ a1;                                               // 0x005bf7f8: xor $v0, $a0, $a1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005bf7fc: sltu $v0, $zero, $v0
    goto label_0x5bf834;                                        // 0x005bf800: b 0x5bf834
    v0 = -v0;                                                   // 0x005bf804: negu $v0, $v0
label_0x5bf808:
    v1 = *(int32_t*)(a1);                                       // 0x005bf808: lw $v1, 0($a1)
    v0 = 1;                                                     // 0x005bf80c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5bf820;                          // 0x005bf810: beq $v1, $v0, 0x5bf820
    v0 = -2;                                                    // 0x005bf814: addiu $v0, $zero, -2
    goto label_0x5bf838;                                        // 0x005bf818: b 0x5bf838
    ra = *(int64_t*)(sp);                                       // 0x005bf81c: ld $ra, 0($sp)
label_0x5bf820:
    func_001cf190();  // 1cf190                                 // 0x005bf820: jal 0x1cf190
    g_0024ae90 = a1;  // Global at 0x0024ae90 (gp-0x6260)       // 0x005bf824: sw $a1, -0x6260($gp)
    func_001cf080();  // 1cf080                                 // 0x005bf828: jal 0x1cf080
    /* nop */                                                   // 0x005bf82c: nop 
    v0 = 1;                                                     // 0x005bf830: addiu $v0, $zero, 1
label_0x5bf834:
    ra = *(int64_t*)(sp);                                       // 0x005bf834: ld $ra, 0($sp)
label_0x5bf838:
    return;                                                     // 0x005bf838: jr $ra
    sp = sp + 0x10;                                             // 0x005bf83c: addiu $sp, $sp, 0x10
}