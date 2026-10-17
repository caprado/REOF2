void func_0059cc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059cc80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059cc84: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059cc88: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059cc8c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0059cc90: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059cc94: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059cc98: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059cc9c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059cca0: move $s1, $a1
    if (s3 == 0) goto label_0x59ccbc;                           // 0x0059cca4: beqz $s3, 0x59ccbc
    s0 = a3;                                                    // 0x0059cca8: move $s0, $a3
    v0 = *(uint8_t*)(s3);                                       // 0x0059ccac: lbu $v0, 0($s3)
    v0 = v0 & 0x80;                                             // 0x0059ccb0: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x59ccd8;                           // 0x0059ccb4: beqz $v0, 0x59ccd8
    a0 = s3;                                                    // 0x0059ccb8: move $a0, $s3
label_0x59ccbc:
    a0 = s2;                                                    // 0x0059ccbc: move $a0, $s2
    a1 = s1;                                                    // 0x0059ccc0: move $a1, $s1
    a2 = s0;                                                    // 0x0059ccc4: move $a2, $s0
    func_005952e0();  // 5952e0                                 // 0x0059ccc8: jal 0x5952e0
    a3 = 0;                                                     // 0x0059cccc: move $a3, $zero
    goto label_0x59cd10;                                        // 0x0059ccd0: b 0x59cd10
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059ccd4: ld $ra, 0x40($sp)
label_0x59ccd8:
    func_0059cd30();  // 59cd30                                 // 0x0059ccd8: jal 0x59cd30
    a1 = s0;                                                    // 0x0059ccdc: move $a1, $s0
    v1 = *(uint8_t*)((s3) + 6);                                 // 0x0059cce0: lbu $v1, 6($s3)
    a3 = 0;                                                     // 0x0059cce4: move $a3, $zero
    s3 = v0;                                                    // 0x0059cce8: move $s3, $v0
    a0 = s2 + v1;                                               // 0x0059ccec: addu $a0, $s2, $v1
    v0 = v0 << 1;                                               // 0x0059ccf0: sll $v0, $v0, 1
    a1 = s1 - v1;                                               // 0x0059ccf4: subu $a1, $s1, $v1
    s0 = s0 + v0;                                               // 0x0059ccf8: addu $s0, $s0, $v0
    func_005952e0();  // 5952e0                                 // 0x0059ccfc: jal 0x5952e0
    a2 = s0;                                                    // 0x0059cd00: move $a2, $s0
    s3 = s3 + v0;                                               // 0x0059cd04: addu $s3, $s3, $v0
    v0 = s3;                                                    // 0x0059cd08: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059cd0c: ld $ra, 0x40($sp)
label_0x59cd10:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059cd10: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cd14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cd18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059cd1c: lq $s0, 0($sp)
    return;                                                     // 0x0059cd20: jr $ra
    sp = sp + 0x50;                                             // 0x0059cd24: addiu $sp, $sp, 0x50
}