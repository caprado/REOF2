void func_0069ca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069ca20: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x0069ca24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069ca28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069ca2c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069ca30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69cb70;                          // 0x0069ca34: beq $a1, $v1, 0x69cb70
    s0 = a0;                                                    // 0x0069ca38: move $s0, $a0
    v1 = 1;                                                     // 0x0069ca3c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69cac0;                          // 0x0069ca40: beq $a1, $v1, 0x69cac0
    /* nop */                                                   // 0x0069ca44: nop 
    if (a1 == 0) goto label_0x69ca60;                           // 0x0069ca48: beqz $a1, 0x69ca60
    v1 = 0xff;                                                  // 0x0069ca4c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69ca60;                          // 0x0069ca50: beq $a1, $v1, 0x69ca60
    /* nop */                                                   // 0x0069ca54: nop 
    goto label_0x69cbb4;                                        // 0x0069ca58: b 0x69cbb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069ca5c: ld $ra, 0x10($sp)
label_0x69ca60:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069ca60: lbu $v1, 0x115($s0)
    v0 = 0x4120 << 16;                                          // 0x0069ca64: lui $v0, 0x4120
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069ca68: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0069ca6c: move $a0, $s0
    a2 = 0;                                                     // 0x0069ca70: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x0069ca74: mov.s $f13, $f12
    v0 = v1 | 1;                                                // 0x0069ca78: ori $v0, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069ca7c: sb $v0, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0069ca80: lbu $v1, 9($s0)
    v0 = v1 << 2;                                               // 0x0069ca84: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0069ca88: addu $v0, $v0, $v1
    func_0069f480();  // 69f480                                 // 0x0069ca8c: jal 0x69f480
    a1 = v0 + 0xd;                                              // 0x0069ca90: addiu $a1, $v0, 0xd
    func_0055ef80();  // 55ef80                                 // 0x0069ca94: jal 0x55ef80
    a0 = s0;                                                    // 0x0069ca98: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069ca9c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0069caa0: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x69cab8;                          // 0x0069caa4: bne $a0, $v1, 0x69cab8
    v1 = 1;                                                     // 0x0069caa8: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x0069caac: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069cab0: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069cab4: addiu $v1, $zero, 1
label_0x69cab8:
    goto label_0x69cbb0;                                        // 0x0069cab8: b 0x69cbb0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069cabc: sb $v1, 0xa($s0)
label_0x69cac0:
    v0 = 0x3f80 << 16;                                          // 0x0069cac0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cac4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069cac8: jal 0x55eb00
    /* nop */                                                   // 0x0069cacc: nop 
    if (v0 != 0) goto label_0x69caf0;                           // 0x0069cad0: bnez $v0, 0x69caf0
    /* nop */                                                   // 0x0069cad4: nop 
    v0 = 0x4260 << 16;                                          // 0x0069cad8: lui $v0, 0x4260
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cadc: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069cae0: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069cae4: move $a0, $s0
    if (v0 == 0) goto label_0x69cbb0;                           // 0x0069cae8: beqz $v0, 0x69cbb0
    /* nop */                                                   // 0x0069caec: nop 
label_0x69caf0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069caf0: lbu $v1, 0xa($s0)
    v0 = 0x4260 << 16;                                          // 0x0069caf4: lui $v0, 0x4260
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069caf8: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0069cafc: move $a0, $s0
    v0 = v1 + 1;                                                // 0x0069cb00: addiu $v0, $v1, 1
    func_0069f7a0();  // 69f7a0                                 // 0x0069cb04: jal 0x69f7a0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069cb08: sb $v0, 0xa($s0)
    if (v0 == 0) goto label_0x69cb30;                           // 0x0069cb0c: beqz $v0, 0x69cb30
    /* nop */                                                   // 0x0069cb10: nop 
    v0 = 0x3c;                                                  // 0x0069cb14: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x0069cb18: move $a0, $s0
    *(uint16_t*)((s0) + 0xd80) = v0;                            // 0x0069cb1c: sh $v0, 0xd80($s0)
    func_0069e9e0();  // 69e9e0                                 // 0x0069cb20: jal 0x69e9e0
    a1 = 1;                                                     // 0x0069cb24: addiu $a1, $zero, 1
    goto label_0x69cbb0;                                        // 0x0069cb28: b 0x69cbb0
    /* nop */                                                   // 0x0069cb2c: nop 
label_0x69cb30:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069cb30: lbu $v1, -0x5f20($gp)
    a3 = 0x3c;                                                  // 0x0069cb34: addiu $a3, $zero, 0x3c
    v0 = 0x4120 << 16;                                          // 0x0069cb38: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069cb3c: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069cb40: mtc1 $v0, $f13
    a1 = 0;                                                     // 0x0069cb44: move $a1, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069cb48: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x0069cb4c: move $a2, $zero
    lo = a3 / v1; hi = a3 % v1;                                 // 0x0069cb50: div $zero, $a3, $v1
    /* nop */                                                   // 0x0069cb54: nop 
    /* nop */                                                   // 0x0069cb58: nop 
    v0 = lo;                                                    // 0x0069cb5c: mflo $v0
    func_0069f480();  // 69f480                                 // 0x0069cb60: jal 0x69f480
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0069cb64: sh $v0, 0xe($s0)
    goto label_0x69cbb0;                                        // 0x0069cb68: b 0x69cbb0
    /* nop */                                                   // 0x0069cb6c: nop 
label_0x69cb70:
    v0 = 0x3f80 << 16;                                          // 0x0069cb70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069cb74: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069cb78: jal 0x55eb00
    /* nop */                                                   // 0x0069cb7c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0069cb80: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0069cb84: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0069cb88: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069cb8c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069cb90: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69cbb0;                            // 0x0069cb94: bgtz $v1, 0x69cbb0
    /* nop */                                                   // 0x0069cb98: nop 
    v0 = 0x3c;                                                  // 0x0069cb9c: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x0069cba0: move $a0, $s0
    *(uint16_t*)((s0) + 0xd80) = v0;                            // 0x0069cba4: sh $v0, 0xd80($s0)
    func_0069e9e0();  // 69e9e0                                 // 0x0069cba8: jal 0x69e9e0
    a1 = 1;                                                     // 0x0069cbac: addiu $a1, $zero, 1
label_0x69cbb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069cbb0: ld $ra, 0x10($sp)
label_0x69cbb4:
    s0 = *(vec128_t*)(sp);                                      // 0x0069cbb4: lq $s0, 0($sp)
    return;                                                     // 0x0069cbb8: jr $ra
    sp = sp + 0x20;                                             // 0x0069cbbc: addiu $sp, $sp, 0x20
}