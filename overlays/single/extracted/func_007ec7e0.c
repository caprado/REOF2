void func_007ec7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ec7e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ec7e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ec7e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ec7ec: lbu $v0, 0x1018($a0)
    if (v0 != 0) goto label_0x7ec808;                           // 0x007ec7f0: bnez $v0, 0x7ec808
    s0 = a0;                                                    // 0x007ec7f4: move $s0, $a0
    v0 = v0 + 1;                                                // 0x007ec7f8: addiu $v0, $v0, 1
    a1 = 5;                                                     // 0x007ec7fc: addiu $a1, $zero, 5
    func_007da650();  // 7da650                                 // 0x007ec800: jal 0x7da650
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007ec804: sb $v0, 0x1018($s0)
label_0x7ec808:
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007ec808: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7ec848;                           // 0x007ec80c: bnez $v0, 0x7ec848
    v0 = 0;                                                     // 0x007ec810: move $v0, $zero
    v0 = *(uint16_t*)((s0) + 0x10b0);                           // 0x007ec814: lhu $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7ec83c;                           // 0x007ec818: beqz $v0, 0x7ec83c
    a0 = s0;                                                    // 0x007ec81c: move $a0, $s0
    func_007eb0c0();  // 7eb0c0                                 // 0x007ec820: jal 0x7eb0c0
    a0 = s0;                                                    // 0x007ec824: move $a0, $s0
    if (v0 == 0) goto label_0x7ec838;                           // 0x007ec828: beqz $v0, 0x7ec838
    /* nop */                                                   // 0x007ec82c: nop 
    goto label_0x7ec848;                                        // 0x007ec830: b 0x7ec848
    v0 = 1;                                                     // 0x007ec834: addiu $v0, $zero, 1
label_0x7ec838:
    a0 = s0;                                                    // 0x007ec838: move $a0, $s0
label_0x7ec83c:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec83c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec840: move $a1, $zero
    v0 = 0;                                                     // 0x007ec844: move $v0, $zero
label_0x7ec848:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ec848: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ec84c: lq $s0, 0($sp)
    return;                                                     // 0x007ec850: jr $ra
    sp = sp + 0x20;                                             // 0x007ec854: addiu $sp, $sp, 0x20
}