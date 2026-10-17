void func_001c1640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c1640: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x001c1644: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c1648: sd $ra, 0x40($sp)
    v0 = a0 << 3;                                               // 0x001c164c: sll $v0, $a0, 3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c1650: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c1654: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c1658: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c165c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x001c1660: move $s1, $zero
    s3 = g_0031382c;  // Global at 0x0031382c                   // 0x001c1664: lw $s3, 0x382c($at)
    v1 = s3 + 4;                                                // 0x001c1668: addiu $v1, $s3, 4
    v1 = v1 + v0;                                               // 0x001c166c: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x001c1670: lw $v0, 0($v1)
    s0 = *(int32_t*)((v1) + 4);                                 // 0x001c1674: lw $s0, 4($v1)
    goto label_0x1c16b4;                                        // 0x001c1678: b 0x1c16b4
    s2 = s3 + v0;                                               // 0x001c167c: addu $s2, $s3, $v0
label_0x1c1680:
    v1 = s1 << 3;                                               // 0x001c1680: sll $v1, $s1, 3
    v0 = s2 + v0;                                               // 0x001c1684: addu $v0, $s2, $v0
    v1 = v1 - s1;                                               // 0x001c1688: subu $v1, $v1, $s1
    v0 = *(int32_t*)(v0);                                       // 0x001c168c: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x001c1690: sll $v1, $v1, 2
    a2 = v1 + 0x17c;                                            // 0x001c1694: addiu $a2, $v1, 0x17c
    a0 = 0;                                                     // 0x001c1698: move $a0, $zero
    a1 = 0x50;                                                  // 0x001c169c: addiu $a1, $zero, 0x50
    a3 = 1;                                                     // 0x001c16a0: addiu $a3, $zero, 1
    t0 = 0x18;                                                  // 0x001c16a4: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x001c16a8: jal 0x1b42c0
    t1 = s3 + v0;                                               // 0x001c16ac: addu $t1, $s3, $v0
    s1 = s1 + 1;                                                // 0x001c16b0: addiu $s1, $s1, 1
label_0x1c16b4:
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x001c16b4: slt $v0, $s1, $s0
    if (v0 != 0) goto label_0x1c1680;                           // 0x001c16b8: bnez $v0, 0x1c1680
    v0 = s1 << 2;                                               // 0x001c16bc: sll $v0, $s1, 2
    v0 = s2;                                                    // 0x001c16c0: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c16c4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c16c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c16cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c16d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c16d4: lq $s0, 0($sp)
    return;                                                     // 0x001c16d8: jr $ra
    sp = sp + 0x50;                                             // 0x001c16dc: addiu $sp, $sp, 0x50
}