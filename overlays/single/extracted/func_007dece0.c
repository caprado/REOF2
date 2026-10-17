void func_007dece0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dece0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007dece4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dece8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007decec: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007decf0: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7dedd8;                          // 0x007decf4: beq $v1, $v0, 0x7dedd8
    s0 = a0;                                                    // 0x007decf8: move $s0, $a0
    v0 = 1;                                                     // 0x007decfc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7ded7c;                          // 0x007ded00: beq $v1, $v0, 0x7ded7c
    /* nop */                                                   // 0x007ded04: nop 
    if (v1 == 0) goto label_0x7ded18;                           // 0x007ded08: beqz $v1, 0x7ded18
    /* nop */                                                   // 0x007ded0c: nop 
    goto label_0x7dedf0;                                        // 0x007ded10: b 0x7dedf0
    /* nop */                                                   // 0x007ded14: nop 
label_0x7ded18:
    func_007e2800();  // 7e2800                                 // 0x007ded18: jal 0x7e2800
    /* nop */                                                   // 0x007ded1c: nop 
    if (v0 != 0) goto label_0x7ded38;                           // 0x007ded20: bnez $v0, 0x7ded38
    v1 = 2;                                                     // 0x007ded24: addiu $v1, $zero, 2
    v0 = 0xc8;                                                  // 0x007ded28: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007ded2c: sb $v1, 0x1057($s0)
    goto label_0x7dedf8;                                        // 0x007ded30: b 0x7dedf8
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007ded34: sb $v0, 0x1019($s0)
label_0x7ded38:
    a2 = *(uint8_t*)((s0) + 0x101a);                            // 0x007ded38: lbu $a2, 0x101a($s0)
    at = 0x31 << 16;                                            // 0x007ded3c: lui $at, 0x31
    a1 = 0x5a;                                                  // 0x007ded40: addiu $a1, $zero, 0x5a
    a0 = 0xb4;                                                  // 0x007ded44: addiu $a0, $zero, 0xb4
    v1 = 0x384;                                                 // 0x007ded48: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007ded4c: addiu $v0, $zero, 0x708
    a2 = a2 + 1;                                                // 0x007ded50: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0x101a) = a2;                            // 0x007ded54: sb $a2, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007ded58: sb $zero, 0x101b($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007ded5c: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007ded60: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007ded64: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007ded68: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007ded6c: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007ded70: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007ded74: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007ded78: sh $zero, 0x1060($s0)
label_0x7ded7c:
    a0 = s0;                                                    // 0x007ded7c: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007ded80: jal 0x7e2120
    a1 = 6;                                                     // 0x007ded84: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7ded98;                           // 0x007ded88: beqz $v0, 0x7ded98
    a0 = s0;                                                    // 0x007ded8c: move $a0, $s0
    goto label_0x7dedfc;                                        // 0x007ded90: b 0x7dedfc
    v0 = 1;                                                     // 0x007ded94: addiu $v0, $zero, 1
label_0x7ded98:
    func_007e3080();  // 7e3080                                 // 0x007ded98: jal 0x7e3080
    a1 = 0;                                                     // 0x007ded9c: move $a1, $zero
    if (v0 == 0) goto label_0x7dedf8;                           // 0x007deda0: beqz $v0, 0x7dedf8
    /* nop */                                                   // 0x007deda4: nop 
    v0 = 0xeff << 16;                                           // 0x007deda8: lui $v0, 0xeff
    a0 = s0;                                                    // 0x007dedac: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dedb0: jal 0x7e1bf0
    a1 = 0x0efff004;  // v0 | 0xf004                            // 0x007dedb4: ori $a1, $v0, 0xf004
    if (v0 == 0) goto label_0x7dedf8;                           // 0x007dedb8: beqz $v0, 0x7dedf8
    /* nop */                                                   // 0x007dedbc: nop 
    v1 = *(uint8_t*)((s0) + 0x101a);                            // 0x007dedc0: lbu $v1, 0x101a($s0)
    v0 = 0x64;                                                  // 0x007dedc4: addiu $v0, $zero, 0x64
    v1 = v1 + 1;                                                // 0x007dedc8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x101a) = v1;                            // 0x007dedcc: sb $v1, 0x101a($s0)
    goto label_0x7dedf8;                                        // 0x007dedd0: b 0x7dedf8
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007dedd4: sb $v0, 0x101b($s0)
label_0x7dedd8:
    func_007e2120();  // 7e2120                                 // 0x007dedd8: jal 0x7e2120
    a1 = 6;                                                     // 0x007deddc: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7dedf8;                           // 0x007dede0: beqz $v0, 0x7dedf8
    /* nop */                                                   // 0x007dede4: nop 
    goto label_0x7dedfc;                                        // 0x007dede8: b 0x7dedfc
    v0 = 1;                                                     // 0x007dedec: addiu $v0, $zero, 1
label_0x7dedf0:
    goto label_0x7dee00;                                        // 0x007dedf0: b 0x7dee00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dedf4: ld $ra, 0x10($sp)
label_0x7dedf8:
    v0 = 0;                                                     // 0x007dedf8: move $v0, $zero
label_0x7dedfc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dedfc: ld $ra, 0x10($sp)
label_0x7dee00:
    s0 = *(vec128_t*)(sp);                                      // 0x007dee00: lq $s0, 0($sp)
    return;                                                     // 0x007dee04: jr $ra
    sp = sp + 0x20;                                             // 0x007dee08: addiu $sp, $sp, 0x20
}