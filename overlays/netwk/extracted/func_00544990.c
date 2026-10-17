void func_00544990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00544990: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x00544994: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00544998: sd $ra, 0($sp)
    a1 = 6;                                                     // 0x0054499c: addiu $a1, $zero, 6
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005449a0: lb $v1, -0x2210($at)
    if (v1 == a1) goto label_0x544a0c;                          // 0x005449a4: beq $v1, $a1, 0x544a0c
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005449a8: sd $a0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005449ac: lui $at, 0x63
    v1 = 1;                                                     // 0x005449b0: addiu $v1, $zero, 1
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005449b4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x544a0c;                          // 0x005449b8: bne $a0, $v1, 0x544a0c
    /* nop */                                                   // 0x005449bc: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005449c0: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005449c4: lui $at, 0x63
    if (v0 != 0) goto label_0x5449e0;                           // 0x005449c8: bnez $v0, 0x5449e0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005449cc: sb $zero, -0x1de5($at)
    func_005a5740();  // 5a5740                                 // 0x005449d0: jal 0x5a5740
    /* nop */                                                   // 0x005449d4: nop 
    goto label_0x544a10;                                        // 0x005449d8: b 0x544a10
    ra = *(int64_t*)(sp);                                       // 0x005449dc: ld $ra, 0($sp)
label_0x5449e0:
    at = 0x63 << 16;                                            // 0x005449e0: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005449e4: lui $a0, 0x63
    g_0062ddff = a1;  // Global at 0x0062ddff                   // 0x005449e8: sb $a1, -0x2201($at)
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x005449ec: addiu $a0, $a0, -0x1c2c
    at = 0x63 << 16;                                            // 0x005449f0: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005449f4: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005449f8: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005449fc: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x00544a00: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x00544a04: jal 0x5581a0
    g_0062de02 = 0;  // Global at 0x0062de02                    // 0x00544a08: sb $zero, -0x21fe($at)
label_0x544a0c:
    ra = *(int64_t*)(sp);                                       // 0x00544a0c: ld $ra, 0($sp)
label_0x544a10:
    return;                                                     // 0x00544a10: jr $ra
    sp = sp + 0x20;                                             // 0x00544a14: addiu $sp, $sp, 0x20
}