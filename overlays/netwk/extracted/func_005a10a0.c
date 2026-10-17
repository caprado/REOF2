void func_005a10a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a10a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a10a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a10a8: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a10ac: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a10b0: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a1120;                           // 0x005a10b4: bnez $v0, 0x5a1120
    s0 = 5;                                                     // 0x005a10b8: addiu $s0, $zero, 5
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x005a10bc: lw $v0, 0x10($v1)
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x005a10c0: lw $v0, 0x28($v0)
    if (v0 == 0) goto label_0x5a1124;                           // 0x005a10c4: beqz $v0, 0x5a1124
    a0 = s0;                                                    // 0x005a10c8: move $a0, $s0
    a0 = s0;                                                    // 0x005a10cc: move $a0, $s0
    a1 = v1 + 0x23;                                             // 0x005a10d0: addiu $a1, $v1, 0x23
    func_00555080();  // 555080                                 // 0x005a10d4: jal 0x555080
    a2 = v1 + 0x22;                                             // 0x005a10d8: addiu $a2, $v1, 0x22
    if (v0 != 0) goto label_0x5a1118;                           // 0x005a10dc: bnez $v0, 0x5a1118
    /* nop */                                                   // 0x005a10e0: nop 
    func_005a23e0();  // 5a23e0                                 // 0x005a10e4: jal 0x5a23e0
    /* nop */                                                   // 0x005a10e8: nop 
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a10ec: lw $v0, -0x5ddc($gp)
    func_00555350();  // 555350                                 // 0x005a10f0: jal 0x555350
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x005a10f4: sb $zero, 0x39($v0)
    func_00555480();  // 555480                                 // 0x005a10f8: jal 0x555480
    /* nop */                                                   // 0x005a10fc: nop 
    func_00554ee0();  // 554ee0                                 // 0x005a1100: jal 0x554ee0
    /* nop */                                                   // 0x005a1104: nop 
    func_005a25d0();  // 5a25d0                                 // 0x005a1108: jal 0x5a25d0
    /* nop */                                                   // 0x005a110c: nop 
    goto label_0x5a1120;                                        // 0x005a1110: b 0x5a1120
    s0 = 1;                                                     // 0x005a1114: addiu $s0, $zero, 1
label_0x5a1118:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1118: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x39) = 0;                               // 0x005a111c: sb $zero, 0x39($v0)
label_0x5a1120:
    a0 = s0;                                                    // 0x005a1120: move $a0, $s0
label_0x5a1124:
    func_001b8010();  // 1b8010                                 // 0x005a1124: jal 0x1b8010
    /* nop */                                                   // 0x005a1128: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a112c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1130: lq $s0, 0($sp)
    return;                                                     // 0x005a1134: jr $ra
    sp = sp + 0x20;                                             // 0x005a1138: addiu $sp, $sp, 0x20
}