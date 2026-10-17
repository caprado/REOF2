void func_00676710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676710: addiu $sp, $sp, -0x20
    v1 = 0x76 << 16;                                            // 0x00676714: lui $v1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676718: sd $ra, 0x10($sp)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067671c: addiu $v1, $v1, 0x671
    *(vec128_t*)(sp) = s0;                                      // 0x00676720: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x00676724: move $a2, $zero
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00676728: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x0067672c: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x00676730: sb $v0, 0xa($a0)
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00676734: lbu $a3, 0xbb0($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00676738: lbu $v0, -0x5f20($gp)
    a1 = a3 << 1;                                               // 0x0067673c: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x00676740: addu $a1, $a1, $a3
    a1 = a1 << 5;                                               // 0x00676744: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x00676748: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x0067674c: lbu $v1, 0($v1)
    a1 = (int64_t)v1 << 0x30;                                   // 0x00676750: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00676754: dsra32 $a1, $a1, 0x10
    v1 = a1 << 4;                                               // 0x00676758: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x0067675c: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00676760: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00676764: div $zero, $v1, $v0
    /* nop */                                                   // 0x00676768: nop 
    /* nop */                                                   // 0x0067676c: nop 
    v0 = lo;                                                    // 0x00676770: mflo $v0
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x00676774: sh $v0, 0xe($a0)
    a1 = *(uint8_t*)((a0) + 0xb);                               // 0x00676778: lbu $a1, 0xb($a0)
    func_00686670();  // 686670                                 // 0x0067677c: jal 0x686670
    s0 = a0;                                                    // 0x00676780: move $s0, $a0
    func_0055efb0();  // 55efb0                                 // 0x00676784: jal 0x55efb0
    a0 = s0;                                                    // 0x00676788: move $a0, $s0
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x0067678c: sb $zero, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676790: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676794: lq $s0, 0($sp)
    return;                                                     // 0x00676798: jr $ra
    sp = sp + 0x20;                                             // 0x0067679c: addiu $sp, $sp, 0x20
}