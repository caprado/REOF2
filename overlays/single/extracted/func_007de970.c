void func_007de970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de970: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x007de974: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de978: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de97c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007de980: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7dea68;                          // 0x007de984: beq $v1, $v0, 0x7dea68
    s0 = a0;                                                    // 0x007de988: move $s0, $a0
    v0 = 1;                                                     // 0x007de98c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7dea0c;                          // 0x007de990: beq $v1, $v0, 0x7dea0c
    /* nop */                                                   // 0x007de994: nop 
    if (v1 == 0) goto label_0x7de9a8;                           // 0x007de998: beqz $v1, 0x7de9a8
    /* nop */                                                   // 0x007de99c: nop 
    goto label_0x7dea80;                                        // 0x007de9a0: b 0x7dea80
    /* nop */                                                   // 0x007de9a4: nop 
label_0x7de9a8:
    func_007e2800();  // 7e2800                                 // 0x007de9a8: jal 0x7e2800
    /* nop */                                                   // 0x007de9ac: nop 
    if (v0 != 0) goto label_0x7de9c8;                           // 0x007de9b0: bnez $v0, 0x7de9c8
    v1 = 2;                                                     // 0x007de9b4: addiu $v1, $zero, 2
    v0 = 0xc8;                                                  // 0x007de9b8: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007de9bc: sb $v1, 0x1057($s0)
    goto label_0x7dea88;                                        // 0x007de9c0: b 0x7dea88
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007de9c4: sb $v0, 0x1019($s0)
label_0x7de9c8:
    a2 = *(uint8_t*)((s0) + 0x101a);                            // 0x007de9c8: lbu $a2, 0x101a($s0)
    at = 0x31 << 16;                                            // 0x007de9cc: lui $at, 0x31
    a1 = 0x5a;                                                  // 0x007de9d0: addiu $a1, $zero, 0x5a
    a0 = 0xb4;                                                  // 0x007de9d4: addiu $a0, $zero, 0xb4
    v1 = 0x384;                                                 // 0x007de9d8: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007de9dc: addiu $v0, $zero, 0x708
    a2 = a2 + 1;                                                // 0x007de9e0: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0x101a) = a2;                            // 0x007de9e4: sb $a2, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de9e8: sb $zero, 0x101b($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007de9ec: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007de9f0: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007de9f4: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007de9f8: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de9fc: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007dea00: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dea04: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dea08: sh $zero, 0x1060($s0)
label_0x7dea0c:
    a0 = s0;                                                    // 0x007dea0c: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007dea10: jal 0x7e2120
    a1 = 6;                                                     // 0x007dea14: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7dea28;                           // 0x007dea18: beqz $v0, 0x7dea28
    a0 = s0;                                                    // 0x007dea1c: move $a0, $s0
    goto label_0x7dea8c;                                        // 0x007dea20: b 0x7dea8c
    v0 = 1;                                                     // 0x007dea24: addiu $v0, $zero, 1
label_0x7dea28:
    func_007e3080();  // 7e3080                                 // 0x007dea28: jal 0x7e3080
    a1 = 0;                                                     // 0x007dea2c: move $a1, $zero
    if (v0 == 0) goto label_0x7dea88;                           // 0x007dea30: beqz $v0, 0x7dea88
    /* nop */                                                   // 0x007dea34: nop 
    v0 = 0xefb << 16;                                           // 0x007dea38: lui $v0, 0xefb
    a0 = s0;                                                    // 0x007dea3c: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dea40: jal 0x7e1bf0
    a1 = 0x0efbd004;  // v0 | 0xd004                            // 0x007dea44: ori $a1, $v0, 0xd004
    if (v0 == 0) goto label_0x7dea88;                           // 0x007dea48: beqz $v0, 0x7dea88
    /* nop */                                                   // 0x007dea4c: nop 
    v1 = *(uint8_t*)((s0) + 0x101a);                            // 0x007dea50: lbu $v1, 0x101a($s0)
    v0 = 0x64;                                                  // 0x007dea54: addiu $v0, $zero, 0x64
    v1 = v1 + 1;                                                // 0x007dea58: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x101a) = v1;                            // 0x007dea5c: sb $v1, 0x101a($s0)
    goto label_0x7dea88;                                        // 0x007dea60: b 0x7dea88
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007dea64: sb $v0, 0x101b($s0)
label_0x7dea68:
    func_007e2120();  // 7e2120                                 // 0x007dea68: jal 0x7e2120
    a1 = 6;                                                     // 0x007dea6c: addiu $a1, $zero, 6
    if (v0 == 0) goto label_0x7dea88;                           // 0x007dea70: beqz $v0, 0x7dea88
    /* nop */                                                   // 0x007dea74: nop 
    goto label_0x7dea8c;                                        // 0x007dea78: b 0x7dea8c
    v0 = 1;                                                     // 0x007dea7c: addiu $v0, $zero, 1
label_0x7dea80:
    goto label_0x7dea90;                                        // 0x007dea80: b 0x7dea90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dea84: ld $ra, 0x10($sp)
label_0x7dea88:
    v0 = 0;                                                     // 0x007dea88: move $v0, $zero
label_0x7dea8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dea8c: ld $ra, 0x10($sp)
label_0x7dea90:
    s0 = *(vec128_t*)(sp);                                      // 0x007dea90: lq $s0, 0($sp)
    return;                                                     // 0x007dea94: jr $ra
    sp = sp + 0x20;                                             // 0x007dea98: addiu $sp, $sp, 0x20
}