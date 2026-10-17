void func_005a4c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a4c80: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005a4c84: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a4c88: sd $ra, 0x10($sp)
    v0 = 6;                                                     // 0x005a4c8c: addiu $v0, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005a4c90: sq $s0, 0($sp)
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005a4c94: sb $zero, -0x2202($at)
    s0 = a0;                                                    // 0x005a4c98: move $s0, $a0
    at = 0x63 << 16;                                            // 0x005a4c9c: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005a4ca0: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005a4ca4: lui $at, 0x63
    g_0062de00 = a0;  // Global at 0x0062de00                   // 0x005a4ca8: sb $a0, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005a4cac: lui $at, 0x63
    g_0062ddf0 = v0;  // Global at 0x0062ddf0                   // 0x005a4cb0: sb $v0, -0x2210($at)
    at = 0x63 << 16;                                            // 0x005a4cb4: lui $at, 0x63
    v0 = -1;                                                    // 0x005a4cb8: addiu $v0, $zero, -1
    g_0062e763 = a0;  // Global at 0x0062e763                   // 0x005a4cbc: sb $a0, -0x189d($at)
    at = 0x63 << 16;                                            // 0x005a4cc0: lui $at, 0x63
    g_0062e350 = v0;  // Global at 0x0062e350                   // 0x005a4cc4: sh $v0, -0x1cb0($at)
    at = 0x63 << 16;                                            // 0x005a4cc8: lui $at, 0x63
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005a4ccc: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005a4cd0: lui $at, 0x63
    func_00554fa0();  // 554fa0                                 // 0x005a4cd4: jal 0x554fa0
    g_0062de02 = 0;  // Global at 0x0062de02                    // 0x005a4cd8: sb $zero, -0x21fe($at)
    a0 = 0x63 << 16;                                            // 0x005a4cdc: lui $a0, 0x63
    func_00548b00();  // 548b00                                 // 0x005a4ce0: jal 0x548b00
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005a4ce4: addiu $a0, $a0, -0x2210
    v1 = s0 & 0xff;                                             // 0x005a4ce8: andi $v1, $s0, 0xff
    v0 = 7;                                                     // 0x005a4cec: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x5a4d0c;                          // 0x005a4cf0: bne $v1, $v0, 0x5a4d0c
    v0 = 1;                                                     // 0x005a4cf4: addiu $v0, $zero, 1
    at = 0x87 << 16;                                            // 0x005a4cf8: lui $at, 0x87
    func_005b4950();  // 5b4950                                 // 0x005a4cfc: jal 0x5b4950
    g_0086bd56 = v0;  // Global at 0x0086bd56                   // 0x005a4d00: sb $v0, -0x42aa($at)
    goto label_0x5a4d18;                                        // 0x005a4d04: b 0x5a4d18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a4d08: ld $ra, 0x10($sp)
label_0x5a4d0c:
    func_005b4910();  // 5b4910                                 // 0x005a4d0c: jal 0x5b4910
    /* nop */                                                   // 0x005a4d10: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a4d14: ld $ra, 0x10($sp)
label_0x5a4d18:
    s0 = *(vec128_t*)(sp);                                      // 0x005a4d18: lq $s0, 0($sp)
    return;                                                     // 0x005a4d1c: jr $ra
    sp = sp + 0x20;                                             // 0x005a4d20: addiu $sp, $sp, 0x20
}