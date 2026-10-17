void func_005a1e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1e80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1e84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1e88: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005a1e8c: move $s0, $a1
    if (s0 != 0) goto label_0x5a1ea0;                           // 0x005a1e90: bnez $s0, 0x5a1ea0
    v0 = 0;                                                     // 0x005a1e94: move $v0, $zero
    goto label_0x5a1ebc;                                        // 0x005a1e98: b 0x5a1ebc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1e9c: ld $ra, 0x10($sp)
label_0x5a1ea0:
    *(uint8_t*)(a0) = 0;                                        // 0x005a1ea0: sb $zero, 0($a0)
    func_0010a860();  // 10a860                                 // 0x005a1ea4: jal 0x10a860
    a1 = a0 + s0;                                               // 0x005a1ea8: addu $a1, $a0, $s0
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1eac: lw $v1, -0x5ddc($gp)
    v0 = s0;                                                    // 0x005a1eb0: move $v0, $s0
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005a1eb4: sb $zero, 0x2c($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1eb8: ld $ra, 0x10($sp)
label_0x5a1ebc:
    s0 = *(vec128_t*)(sp);                                      // 0x005a1ebc: lq $s0, 0($sp)
    return;                                                     // 0x005a1ec0: jr $ra
    sp = sp + 0x20;                                             // 0x005a1ec4: addiu $sp, $sp, 0x20
}