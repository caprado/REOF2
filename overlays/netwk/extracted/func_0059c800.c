void func_0059c800() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059c800: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059c804: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c808: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c80c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059c810: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c814: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059c818: move $s2, $a1
    s1 = 0x68 << 16;                                            // 0x0059c81c: lui $s1, 0x68
    *(vec128_t*)(sp) = s0;                                      // 0x0059c820: sq $s0, 0($sp)
    goto label_0x59c85c;                                        // 0x0059c824: b 0x59c85c
    s1 = 0x00683080;  // s1 + 0x3080                            // 0x0059c828: addiu $s1, $s1, 0x3080
label_0x59c82c:
    s0 = *(uint8_t*)(s1);                                       // 0x0059c82c: lbu $s0, 0($s1)
    if (s0 != s2) goto label_0x59c858;                          // 0x0059c830: bne $s0, $s2, 0x59c858
    s1 = s1 + 1;                                                // 0x0059c834: addiu $s1, $s1, 1
    a0 = s1;                                                    // 0x0059c838: move $a0, $s1
    a1 = s3;                                                    // 0x0059c83c: move $a1, $s3
    func_005987a0();  // 5987a0                                 // 0x0059c840: jal 0x5987a0
    a2 = s0;                                                    // 0x0059c844: move $a2, $s0
    if (v0 != 0) goto label_0x59c858;                           // 0x0059c848: bnez $v0, 0x59c858
    /* nop */                                                   // 0x0059c84c: nop 
    goto label_0x59c86c;                                        // 0x0059c850: b 0x59c86c
    v0 = 1;                                                     // 0x0059c854: addiu $v0, $zero, 1
label_0x59c858:
    s1 = s1 + s0;                                               // 0x0059c858: addu $s1, $s1, $s0
label_0x59c85c:
    v0 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c85c: lw $v0, -0x5ccc($gp)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x0059c860: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x59c82c;                           // 0x0059c864: bnez $v0, 0x59c82c
    v0 = 0;                                                     // 0x0059c868: move $v0, $zero
label_0x59c86c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059c86c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c870: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c874: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c878: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c87c: lq $s0, 0($sp)
    return;                                                     // 0x0059c880: jr $ra
    sp = sp + 0x50;                                             // 0x0059c884: addiu $sp, $sp, 0x50
}