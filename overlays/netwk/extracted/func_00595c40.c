void func_00595c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00595c40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00595c44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00595c48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595c4c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00595c50: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595c54: sq $s1, 0x10($sp)
    s2 = 0x69 << 16;                                            // 0x00595c58: lui $s2, 0x69
    *(vec128_t*)(sp) = s0;                                      // 0x00595c5c: sq $s0, 0($sp)
    s2 = 0x006950a0;  // s2 + 0x50a0                            // 0x00595c60: addiu $s2, $s2, 0x50a0
    goto label_0x595ca8;                                        // 0x00595c64: b 0x595ca8
    s0 = a0 + a1;                                               // 0x00595c68: addu $s0, $a0, $a1
label_0x595c6c:
    v0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x00595c6c: lw $v0, -0x5d14($gp)
    if (s3 != v0) goto label_0x595c90;                          // 0x00595c70: bne $s3, $v0, 0x595c90
    a0 = s3;                                                    // 0x00595c74: move $a0, $s3
    a0 = s3;                                                    // 0x00595c78: move $a0, $s3
    a1 = s1;                                                    // 0x00595c7c: move $a1, $s1
    func_00595a60();  // 595a60                                 // 0x00595c80: jal 0x595a60
    a2 = s2;                                                    // 0x00595c84: move $a2, $s2
    goto label_0x595ca0;                                        // 0x00595c88: b 0x595ca0
    v0 = v0 << 1;                                               // 0x00595c8c: sll $v0, $v0, 1
label_0x595c90:
    a1 = s1;                                                    // 0x00595c90: move $a1, $s1
    func_00595b00();  // 595b00                                 // 0x00595c94: jal 0x595b00
    a2 = s2;                                                    // 0x00595c98: move $a2, $s2
    v0 = v0 << 1;                                               // 0x00595c9c: sll $v0, $v0, 1
label_0x595ca0:
    s3 = s3 + s1;                                               // 0x00595ca0: addu $s3, $s3, $s1
    s2 = s2 + v0;                                               // 0x00595ca4: addu $s2, $s2, $v0
label_0x595ca8:
    at = (s3 < s0) ? 1 : 0;                                     // 0x00595ca8: slt $at, $s3, $s0
    if (at == 0) goto label_0x595cc4;                           // 0x00595cac: beqz $at, 0x595cc4
    /* nop */                                                   // 0x00595cb0: nop 
    func_0059b5f0();  // 59b5f0                                 // 0x00595cb4: jal 0x59b5f0
    a0 = s3;                                                    // 0x00595cb8: move $a0, $s3
    if (v0 != 0) goto label_0x595c6c;                           // 0x00595cbc: bnez $v0, 0x595c6c
    s1 = v0;                                                    // 0x00595cc0: move $s1, $v0
label_0x595cc4:
    v0 = 0x69 << 16;                                            // 0x00595cc4: lui $v0, 0x69
    v0 = 0x006950a0;  // v0 + 0x50a0                            // 0x00595cc8: addiu $v0, $v0, 0x50a0
    v0 = s2 - v0;                                               // 0x00595ccc: subu $v0, $s2, $v0
    if (v0 >= 0) goto label_0x595ce0;                           // 0x00595cd0: bgez $v0, 0x595ce0
    a2 = v0 >> 1;                                               // 0x00595cd4: sra $a2, $v0, 1
    v0 = v0 + 1;                                                // 0x00595cd8: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x00595cdc: sra $a2, $v0, 1
label_0x595ce0:
    a0 = 0x69 << 16;                                            // 0x00595ce0: lui $a0, 0x69
    a1 = 0x69 << 16;                                            // 0x00595ce4: lui $a1, 0x69
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x00595ce8: addiu $a0, $a0, 0x50a0
    func_0059d4a0();  // 59d4a0                                 // 0x00595cec: jal 0x59d4a0
    a1 = 0x00695000;  // a1 + 0x5000                            // 0x00595cf0: addiu $a1, $a1, 0x5000
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00595cf4: ld $ra, 0x40($sp)
    v0 = 0x69 << 16;                                            // 0x00595cf8: lui $v0, 0x69
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595cfc: lq $s3, 0x30($sp)
    v0 = 0x00695000;  // v0 + 0x5000                            // 0x00595d00: addiu $v0, $v0, 0x5000
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595d04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595d08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595d0c: lq $s0, 0($sp)
    return;                                                     // 0x00595d10: jr $ra
    sp = sp + 0x50;                                             // 0x00595d14: addiu $sp, $sp, 0x50
}