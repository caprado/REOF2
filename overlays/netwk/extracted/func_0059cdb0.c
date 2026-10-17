void func_0059cdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059cdb0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059cdb4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059cdb8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059cdbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059cdc0: sq $s1, 0x10($sp)
    if (a0 != 0) goto label_0x59cdd4;                           // 0x0059cdc4: bnez $a0, 0x59cdd4
    *(vec128_t*)(sp) = s0;                                      // 0x0059cdc8: sq $s0, 0($sp)
    goto label_0x59ce38;                                        // 0x0059cdcc: b 0x59ce38
    v0 = 0;                                                     // 0x0059cdd0: move $v0, $zero
label_0x59cdd4:
    v0 = g_0024b434;  // Global at 0x0024b434 (gp-0x5cbc)       // 0x0059cdd4: lw $v0, -0x5cbc($gp)
    s0 = a0;                                                    // 0x0059cdd8: move $s0, $a0
    s2 = 0;                                                     // 0x0059cddc: move $s2, $zero
    s3 = 0;                                                     // 0x0059cde0: move $s3, $zero
    goto label_0x59ce14;                                        // 0x0059cde4: b 0x59ce14
    s1 = v0 + -0xa;                                             // 0x0059cde8: addiu $s1, $v0, -0xa
label_0x59cdec:
    func_0059c980();  // 59c980                                 // 0x0059cdec: jal 0x59c980
    a0 = s0;                                                    // 0x0059cdf0: move $a0, $s0
    v0 = v0 + 4;                                                // 0x0059cdf4: addiu $v0, $v0, 4
    s2 = s2 + v0;                                               // 0x0059cdf8: addu $s2, $s2, $v0
    at = (s1 < s2) ? 1 : 0;                                     // 0x0059cdfc: slt $at, $s1, $s2
    if (at != 0) goto label_0x59ce28;                           // 0x0059ce00: bnez $at, 0x59ce28
    a0 = s0;                                                    // 0x0059ce04: move $a0, $s0
    func_0059c8c0();  // 59c8c0                                 // 0x0059ce08: jal 0x59c8c0
    s3 = s3 + 1;                                                // 0x0059ce0c: addiu $s3, $s3, 1
    s0 = v0;                                                    // 0x0059ce10: move $s0, $v0
label_0x59ce14:
    at = (s3 < 9) ? 1 : 0;                                      // 0x0059ce14: slti $at, $s3, 9
    if (at == 0) goto label_0x59ce28;                           // 0x0059ce18: beqz $at, 0x59ce28
    /* nop */                                                   // 0x0059ce1c: nop 
    if (s0 != 0) goto label_0x59cdec;                           // 0x0059ce20: bnez $s0, 0x59cdec
    /* nop */                                                   // 0x0059ce24: nop 
label_0x59ce28:
    if (s3 != 0) goto label_0x59ce34;                           // 0x0059ce28: bnez $s3, 0x59ce34
    /* nop */                                                   // 0x0059ce2c: nop 
    s3 = 1;                                                     // 0x0059ce30: addiu $s3, $zero, 1
label_0x59ce34:
    v0 = s3;                                                    // 0x0059ce34: move $v0, $s3
label_0x59ce38:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059ce38: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059ce3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059ce40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059ce44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ce48: lq $s0, 0($sp)
    return;                                                     // 0x0059ce4c: jr $ra
    sp = sp + 0x50;                                             // 0x0059ce50: addiu $sp, $sp, 0x50
}