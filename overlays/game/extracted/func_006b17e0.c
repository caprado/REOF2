void func_006b17e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b17e0: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006b17e4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b17e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b17ec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006b17f0: lbu $v1, 0xbbb($a0)
    if (v1 != 0) goto label_0x6b1894;                           // 0x006b17f4: bnez $v1, 0x6b1894
    s0 = a0;                                                    // 0x006b17f8: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xce3);                             // 0x006b17fc: lbu $v1, 0xce3($s0)
    if (v1 != 0) goto label_0x6b1894;                           // 0x006b1800: bnez $v1, 0x6b1894
    /* nop */                                                   // 0x006b1804: nop 
    a0 = *(uint8_t*)((s0) + 0xcda);                             // 0x006b1808: lbu $a0, 0xcda($s0)
    v1 = 1;                                                     // 0x006b180c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6b1894;                          // 0x006b1810: bne $a0, $v1, 0x6b1894
    /* nop */                                                   // 0x006b1814: nop 
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x006b1818: lbu $v1, 0xcdb($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x006b181c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x6b1894;                           // 0x006b1820: beqz $at, 0x6b1894
    a0 = 0x75 << 16;                                            // 0x006b1824: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006b1828: sll $v1, $v1, 2
    a0 = 0x00753e00;  // a0 + 0x3e00                            // 0x006b182c: addiu $a0, $a0, 0x3e00
    v1 = v1 + a0;                                               // 0x006b1830: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006b1834: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b1838: jr $v1
    /* nop */                                                   // 0x006b183c: nop 
label_0x6b1840:
    a0 = s0 + 0xcc8;                                            // 0x006b1840: addiu $a0, $s0, 0xcc8
    a1 = s0 + 0xcbc;                                            // 0x006b1844: addiu $a1, $s0, 0xcbc
    func_00343560();  // 343560                                 // 0x006b1848: jal 0x343560
    a2 = s0 + 0x38;                                             // 0x006b184c: addiu $a2, $s0, 0x38
    func_00191a70();  // 191a70                                 // 0x006b1850: jal 0x191a70
    a0 = s0 + 0xcc8;                                            // 0x006b1854: addiu $a0, $s0, 0xcc8
    v0 = 0x4120 << 16;                                          // 0x006b1858: lui $v0, 0x4120
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006b185c: lh $v1, 0xcd6($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b1860: mtc1 $v0, $f1
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006b1864: lh $v0, 0x92($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006b1868: c.le.s $f0, $f1
    v0 = v1 - v0;                                               // 0x006b186c: subu $v0, $v1, $v0
    if (FPU_cond) goto label_0x6b1890;                          // 0x006b1870: bc1t 0x6b1890
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006b1874: sh $v0, 0xcd8($s0)
    v0 = 0x43fa << 16;                                          // 0x006b1878: lui $v0, 0x43fa
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006b187c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006b1880: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006b1884: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6b1894;                          // 0x006b1888: bc1t 0x6b1894
    v0 = 1;                                                     // 0x006b188c: addiu $v0, $zero, 1
label_0x6b1890:
    v0 = 0;                                                     // 0x006b1890: move $v0, $zero
label_0x6b1894:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1894: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b1898: lq $s0, 0($sp)
    return;                                                     // 0x006b189c: jr $ra
    sp = sp + 0x20;                                             // 0x006b18a0: addiu $sp, $sp, 0x20
}