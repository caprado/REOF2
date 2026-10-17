void func_005a14f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a14f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a14f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a14f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a14fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a1500: move $s1, $a0
    func_0010ae00();  // 10ae00                                 // 0x005a1504: jal 0x10ae00
    s0 = a1;                                                    // 0x005a1508: move $s0, $a1
    at = (s0 < v0) ? 1 : 0;                                     // 0x005a150c: slt $at, $s0, $v0
    if (at == 0) goto label_0x5a1524;                           // 0x005a1510: beqz $at, 0x5a1524
    v1 = s1 + s0;                                               // 0x005a1514: addu $v1, $s1, $s0
    *(uint8_t*)(v1) = 0;                                        // 0x005a1518: sb $zero, 0($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a151c: lw $v1, -0x5ddc($gp)
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005a1520: sb $zero, 0x2c($v1)
label_0x5a1524:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a1524: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1528: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a152c: lq $s0, 0($sp)
    return;                                                     // 0x005a1530: jr $ra
    sp = sp + 0x30;                                             // 0x005a1534: addiu $sp, $sp, 0x30
}