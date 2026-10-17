void func_006c67b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c67b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c67b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c67b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c67bc: sq $s0, 0($sp)
    v0 = g_0024b224;  // Global at 0x0024b224 (gp-0x5ecc)       // 0x006c67c0: lw $v0, -0x5ecc($gp)
    if (v0 != 0) goto label_0x6c67d4;                           // 0x006c67c4: bnez $v0, 0x6c67d4
    /* nop */                                                   // 0x006c67c8: nop 
    goto label_0x6c6834;                                        // 0x006c67cc: b 0x6c6834
    v0 = 0;                                                     // 0x006c67d0: move $v0, $zero
label_0x6c67d4:
    v1 = *(uint8_t*)(v0);                                       // 0x006c67d4: lbu $v1, 0($v0)
    s0 = 0;                                                     // 0x006c67d8: move $s0, $zero
    s1 = 0;                                                     // 0x006c67dc: move $s1, $zero
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c67e0: lw $v0, -0x5ec4($gp)
    goto label_0x6c6820;                                        // 0x006c67e4: b 0x6c6820
    *(uint16_t*)((v0) + 0x3078) = v1;                           // 0x006c67e8: sh $v1, 0x3078($v0)
label_0x6c67ec:
    func_001b7a70();  // 1b7a70                                 // 0x006c67ec: jal 0x1b7a70
    a0 = 0x5b;                                                  // 0x006c67f0: addiu $a0, $zero, 0x5b
    if (v0 != 0) goto label_0x6c6818;                           // 0x006c67f4: bnez $v0, 0x6c6818
    a0 = s0;                                                    // 0x006c67f8: move $a0, $s0
    func_005439e0();  // 5439e0                                 // 0x006c67fc: jal 0x5439e0
    /* nop */                                                   // 0x006c6800: nop 
    v1 = 1;                                                     // 0x006c6804: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c681c;                          // 0x006c6808: bne $v0, $v1, 0x6c681c
    /* nop */                                                   // 0x006c680c: nop 
    goto label_0x6c681c;                                        // 0x006c6810: b 0x6c681c
    s1 = s1 + 1;                                                // 0x006c6814: addiu $s1, $s1, 1
label_0x6c6818:
    s1 = s1 + 1;                                                // 0x006c6818: addiu $s1, $s1, 1
label_0x6c681c:
    s0 = s0 + 1;                                                // 0x006c681c: addiu $s0, $s0, 1
label_0x6c6820:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6820: lw $v0, -0x5ec4($gp)
    v0 = *(int16_t*)((v0) + 0x3078);                            // 0x006c6824: lh $v0, 0x3078($v0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006c6828: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6c67ec;                           // 0x006c682c: bnez $v0, 0x6c67ec
    v0 = s1;                                                    // 0x006c6830: move $v0, $s1
label_0x6c6834:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c6834: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6838: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006c683c: lq $s0, 0($sp)
    return;                                                     // 0x006c6840: jr $ra
    sp = sp + 0x30;                                             // 0x006c6844: addiu $sp, $sp, 0x30
}