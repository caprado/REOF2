void func_005e4060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a2 << 0x30;                                   // 0x005e4060: dsll32 $v0, $a2, 0x10
    sp = sp + -0x20;                                            // 0x005e4064: addiu $sp, $sp, -0x20
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e4068: dsra32 $v0, $v0, 0x10
    a3 = 0x78;                                                  // 0x005e406c: addiu $a3, $zero, 0x78
    lo = v0 / a3; hi = v0 % a3;                                 // 0x005e4070: div $zero, $v0, $a3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e4074: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e4078: sq $s0, 0($sp)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e407c: lbu $v1, -0x5f20($gp)
    s0 = a0;                                                    // 0x005e4080: move $s0, $a0
    v0 = *(int16_t*)((a0) + 0x10);                              // 0x005e4084: lh $v0, 0x10($a0)
    a2 = lo;                                                    // 0x005e4088: mflo $a2
    v1 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x005e408c: mult $v1, $a2, $v1
    v0 = v0 + -1;                                               // 0x005e4090: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x005e4094: sh $v0, 0x10($a0)
    v1 = v1 + -1;                                               // 0x005e4098: addiu $v1, $v1, -1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e409c: dsll32 $v0, $v0, 0x10
    a2 = (int64_t)v1 << 0x30;                                   // 0x005e40a0: dsll32 $a2, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e40a4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e40d4;                           // 0x005e40a8: bgez $v0, 0x5e40d4
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005e40ac: dsra32 $a2, $a2, 0x10
    v0 = *(uint8_t*)((s0) + 0xc55);                             // 0x005e40b0: lbu $v0, 0xc55($s0)
    v0 = v0 ^ 1;                                                // 0x005e40b4: xori $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x005e40b8: sb $v0, 0xc55($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e40bc: lbu $v0, -0x5f20($gp)
    lo = a3 / v0; hi = a3 % v0;                                 // 0x005e40c0: div $zero, $a3, $v0
    /* nop */                                                   // 0x005e40c4: nop 
    /* nop */                                                   // 0x005e40c8: nop 
    v0 = lo;                                                    // 0x005e40cc: mflo $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e40d0: sh $v0, 0x10($s0)
label_0x5e40d4:
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005e40d4: lh $a0, 0x92($s0)
    v1 = (int64_t)a1 << 0x30;                                   // 0x005e40d8: dsll32 $v1, $a1, 0x10
    v0 = *(uint8_t*)((s0) + 0xc55);                             // 0x005e40dc: lbu $v0, 0xc55($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e40e0: dsra32 $v1, $v1, 0x10
    v1 = v1 + a0;                                               // 0x005e40e4: addu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e40e8: dsll32 $v1, $v1, 0x10
    v0 = v0 & 1;                                                // 0x005e40ec: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5e4104;                           // 0x005e40f0: beqz $v0, 0x5e4104
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e40f4: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)a2 << 0x30;                                   // 0x005e40f8: dsll32 $v0, $a2, 0x10
    goto label_0x5e4110;                                        // 0x005e40fc: b 0x5e4110
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e4100: dsra32 $v0, $v0, 0x10
label_0x5e4104:
    v0 = (int64_t)a2 << 0x30;                                   // 0x005e4104: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e4108: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x005e410c: negu $v0, $v0
label_0x5e4110:
    a0 = (int64_t)v0 << 0x30;                                   // 0x005e4110: dsll32 $a0, $v0, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e4114: dsll32 $v1, $v1, 0x10
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005e4118: lh $v0, 0x9a($s0)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e411c: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e4120: dsra32 $v1, $v1, 0x10
    a1 = a2;                                                    // 0x005e4124: move $a1, $a2
    v0 = v0 + a0;                                               // 0x005e4128: addu $v0, $v0, $a0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005e412c: sh $v0, 0x9a($s0)
    a0 = *(int16_t*)((s0) + 0x9a);                              // 0x005e4130: lh $a0, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e4134: lh $v0, 0x92($s0)
    v1 = v1 + a0;                                               // 0x005e4138: addu $v1, $v1, $a0
    v0 = v1 - v0;                                               // 0x005e413c: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005e4140: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005e4144: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005e4148: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005e414c: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005e4150: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e4154: sh $v1, 0x92($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e4158: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e415c: lq $s0, 0($sp)
    return;                                                     // 0x005e4160: jr $ra
    sp = sp + 0x20;                                             // 0x005e4164: addiu $sp, $sp, 0x20
}