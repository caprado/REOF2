void func_005a64e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a64e0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005a64e4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a64e8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005a64ec: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005a64f0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005a64f4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5a6558;                          // 0x005a64f8: beq $a0, $v1, 0x5a6558
    at = 0x63 << 16;                                            // 0x005a64fc: lui $at, 0x63
    v1 = 5;                                                     // 0x005a6500: addiu $v1, $zero, 5
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005a6504: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5a6558;                          // 0x005a6508: bne $a0, $v1, 0x5a6558
    /* nop */                                                   // 0x005a650c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005a6510: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005a6514: lui $at, 0x63
    if (v0 != 0) goto label_0x5a6530;                           // 0x005a6518: bnez $v0, 0x5a6530
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005a651c: sb $zero, -0x1de5($at)
    func_005a6d70();  // 5a6d70                                 // 0x005a6520: jal 0x5a6d70
    a0 = 0;                                                     // 0x005a6524: move $a0, $zero
    goto label_0x5a655c;                                        // 0x005a6528: b 0x5a655c
    ra = *(int64_t*)(sp);                                       // 0x005a652c: ld $ra, 0($sp)
label_0x5a6530:
    at = 0x63 << 16;                                            // 0x005a6530: lui $at, 0x63
    a0 = 0x4c;                                                  // 0x005a6534: addiu $a0, $zero, 0x4c
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a6538: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005a653c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a6540: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a6544: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005a6548: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a654c: lui $at, 0x63
    func_00550570();  // 550570                                 // 0x005a6550: jal 0x550570
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a6554: sb $zero, -0x21ff($at)
label_0x5a6558:
    ra = *(int64_t*)(sp);                                       // 0x005a6558: ld $ra, 0($sp)
label_0x5a655c:
    return;                                                     // 0x005a655c: jr $ra
    sp = sp + 0x20;                                             // 0x005a6560: addiu $sp, $sp, 0x20
}