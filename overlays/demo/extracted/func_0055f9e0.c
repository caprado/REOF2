void func_0055f9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x0055f9e0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0055f9e4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0055f9e8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055f9ec: sq $s7, 0x70($sp)
    fp = sp + 0xb8;                                             // 0x0055f9f0: addiu $fp, $sp, 0xb8
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055f9f4: sq $s6, 0x60($sp)
    s7 = sp + 0xb6;                                             // 0x0055f9f8: addiu $s7, $sp, 0xb6
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055f9fc: sq $s5, 0x50($sp)
    s6 = sp + 0xb4;                                             // 0x0055fa00: addiu $s6, $sp, 0xb4
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055fa04: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055fa08: sq $s3, 0x30($sp)
    s4 = 0x60;                                                  // 0x0055fa0c: addiu $s4, $zero, 0x60
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055fa10: sq $s2, 0x20($sp)
    s3 = 0x57 << 16;                                            // 0x0055fa14: lui $s3, 0x57
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055fa18: sq $s1, 0x10($sp)
    s3 = 0x0056b890;  // s3 + -0x4770                           // 0x0055fa1c: addiu $s3, $s3, -0x4770
    *(vec128_t*)(sp) = s0;                                      // 0x0055fa20: sq $s0, 0($sp)
    s2 = 0;                                                     // 0x0055fa24: move $s2, $zero
    s0 = sp + 0xb2;                                             // 0x0055fa28: addiu $s0, $sp, 0xb2
label_0x55fa2c:
    s5 = 0;                                                     // 0x0055fa2c: move $s5, $zero
    s1 = 0;                                                     // 0x0055fa30: move $s1, $zero
label_0x55fa34:
    *(uint16_t*)((sp) + 0xb0) = s5;                             // 0x0055fa34: sh $s5, 0xb0($sp)
    a0 = sp + 0xb0;                                             // 0x0055fa38: addiu $a0, $sp, 0xb0
    *(uint16_t*)(s0) = s4;                                      // 0x0055fa3c: sh $s4, 0($s0)
    v0 = *(int16_t*)((sp) + 0xb0);                              // 0x0055fa40: lh $v0, 0xb0($sp)
    v0 = v0 + 0x5c;                                             // 0x0055fa44: addiu $v0, $v0, 0x5c
    *(uint16_t*)(s6) = v0;                                      // 0x0055fa48: sh $v0, 0($s6)
    v0 = *(int16_t*)(s0);                                       // 0x0055fa4c: lh $v0, 0($s0)
    v0 = v0 + 0x10;                                             // 0x0055fa50: addiu $v0, $v0, 0x10
    *(uint16_t*)(s7) = v0;                                      // 0x0055fa54: sh $v0, 0($s7)
    v0 = *(int32_t*)(s3);                                       // 0x0055fa58: lw $v0, 0($s3)
    *(uint32_t*)(fp) = v0;                                      // 0x0055fa5c: sw $v0, 0($fp)
    func_001ab530();  // 1ab530                                 // 0x0055fa60: jal 0x1ab530
    s3 = s3 + 4;                                                // 0x0055fa64: addiu $s3, $s3, 4
    v0 = s5 + 0x5c;                                             // 0x0055fa68: addiu $v0, $s5, 0x5c
    s1 = s1 + 1;                                                // 0x0055fa6c: addiu $s1, $s1, 1
    s5 = (int64_t)v0 << 0x30;                                   // 0x0055fa70: dsll32 $s5, $v0, 0x10
    v0 = (s1 < 7) ? 1 : 0;                                      // 0x0055fa74: slti $v0, $s1, 7
    if (v0 != 0) goto label_0x55fa34;                           // 0x0055fa78: bnez $v0, 0x55fa34
    s5 = (int64_t)s5 >> 0x30;                                   // 0x0055fa7c: dsra32 $s5, $s5, 0x10
    v0 = s4 + 0x10;                                             // 0x0055fa80: addiu $v0, $s4, 0x10
    s2 = s2 + 1;                                                // 0x0055fa84: addiu $s2, $s2, 1
    s4 = (int64_t)v0 << 0x30;                                   // 0x0055fa88: dsll32 $s4, $v0, 0x10
    v0 = (s2 < 8) ? 1 : 0;                                      // 0x0055fa8c: slti $v0, $s2, 8
    if (v0 != 0) goto label_0x55fa2c;                           // 0x0055fa90: bnez $v0, 0x55fa2c
    s4 = (int64_t)s4 >> 0x30;                                   // 0x0055fa94: dsra32 $s4, $s4, 0x10
    v0 = 0xffff << 16;                                          // 0x0055fa98: lui $v0, 0xffff
    *(uint16_t*)((sp) + 0xa0) = 0;                              // 0x0055fa9c: sh $zero, 0xa0($sp)
    *(uint32_t*)((sp) + 0xa8) = v0;                             // 0x0055faa0: sw $v0, 0xa8($sp)
    s1 = sp + 0xa2;                                             // 0x0055faa4: addiu $s1, $sp, 0xa2
    v1 = 0xc0;                                                  // 0x0055faa8: addiu $v1, $zero, 0xc0
    v0 = 0x280;                                                 // 0x0055faac: addiu $v0, $zero, 0x280
    *(uint16_t*)(s1) = v1;                                      // 0x0055fab0: sh $v1, 0($s1)
    s0 = sp + 0xa6;                                             // 0x0055fab4: addiu $s0, $sp, 0xa6
    *(uint16_t*)((sp) + 0xa4) = v0;                             // 0x0055fab8: sh $v0, 0xa4($sp)
    a0 = sp + 0xa0;                                             // 0x0055fabc: addiu $a0, $sp, 0xa0
    func_00194000();  // 194000                                 // 0x0055fac0: jal 0x194000
    *(uint16_t*)(s0) = v1;                                      // 0x0055fac4: sh $v1, 0($s0)
    v0 = 0xc1;                                                  // 0x0055fac8: addiu $v0, $zero, 0xc1
    a0 = sp + 0xa0;                                             // 0x0055facc: addiu $a0, $sp, 0xa0
    *(uint16_t*)(s1) = v0;                                      // 0x0055fad0: sh $v0, 0($s1)
    func_00194000();  // 194000                                 // 0x0055fad4: jal 0x194000
    *(uint16_t*)(s0) = v0;                                      // 0x0055fad8: sh $v0, 0($s0)
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0055fadc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0055fae0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0055fae4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055fae8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055faec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055faf0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055faf4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055faf8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055fafc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055fb00: lq $s0, 0($sp)
    return;                                                     // 0x0055fb04: jr $ra
    sp = sp + 0xc0;                                             // 0x0055fb08: addiu $sp, $sp, 0xc0
}