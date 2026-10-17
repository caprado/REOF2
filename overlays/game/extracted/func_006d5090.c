void func_006d5090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0xd6a);                             // 0x006d5090: lh $v1, 0xd6a($a0)
    v1 = v1 + -1;                                               // 0x006d5094: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xd6a) = v1;                            // 0x006d5098: sh $v1, 0xd6a($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d509c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d50a0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d5128;                            // 0x006d50a4: bgtz $v1, 0x6d5128
    /* nop */                                                   // 0x006d50a8: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d50ac: lbu $v1, -0x5f20($gp)
    a1 = 0x12c;                                                 // 0x006d50b0: addiu $a1, $zero, 0x12c
    a3 = 0;                                                     // 0x006d50b4: move $a3, $zero
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006d50b8: div $zero, $a1, $v1
    /* nop */                                                   // 0x006d50bc: nop 
    /* nop */                                                   // 0x006d50c0: nop 
    v1 = lo;                                                    // 0x006d50c4: mflo $v1
    *(uint16_t*)((a0) + 0xd6a) = v1;                            // 0x006d50c8: sh $v1, 0xd6a($a0)
    a2 = 1;                                                     // 0x006d50cc: addiu $a2, $zero, 1
label_0x6d50d0:
    a1 = (int64_t)a3 << 0x30;                                   // 0x006d50d0: dsll32 $a1, $a3, 0x10
    v1 = a3 + 1;                                                // 0x006d50d4: addiu $v1, $a3, 1
    a3 = (int64_t)v1 << 0x30;                                   // 0x006d50d8: dsll32 $a3, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006d50dc: dsra32 $a1, $a1, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006d50e0: dsra32 $a3, $a3, 0x10
    a1 = a0 + a1;                                               // 0x006d50e4: addu $a1, $a0, $a1
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x006d50e8: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x6d50d0;                           // 0x006d50ec: bnez $v1, 0x6d50d0
    *(uint8_t*)((a1) + 0xf4) = a2;                              // 0x006d50f0: sb $a2, 0xf4($a1)
    at = 0x49 << 16;                                            // 0x006d50f4: lui $at, 0x49
    v1 = 0x80 << 16;                                            // 0x006d50f8: lui $v1, 0x80
    a1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006d50fc: lw $a1, -4($at)
    v1 = a1 & v1;                                               // 0x006d5100: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6d5110;                           // 0x006d5104: beqz $v1, 0x6d5110
    at = 0x49 << 16;                                            // 0x006d5108: lui $at, 0x49
    *(uint8_t*)((a0) + 0xf7) = 0;                               // 0x006d510c: sb $zero, 0xf7($a0)
label_0x6d5110:
    v1 = 0x100 << 16;                                           // 0x006d5110: lui $v1, 0x100
    a1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006d5114: lw $a1, -4($at)
    v1 = a1 & v1;                                               // 0x006d5118: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6d5128;                           // 0x006d511c: beqz $v1, 0x6d5128
    /* nop */                                                   // 0x006d5120: nop 
    *(uint8_t*)((a0) + 0xf7) = 0;                               // 0x006d5124: sb $zero, 0xf7($a0)
label_0x6d5128:
    return;                                                     // 0x006d5128: jr $ra
}