void func_0055c870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055c870: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055c874: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055c878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055c87c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055c880: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055c884: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055c888: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055c88c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0055c890: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055c894: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x55c8f8;                           // 0x0055c898: beqz $v0, 0x55c8f8
    /* nop */                                                   // 0x0055c89c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055c8a0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055c8a4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055c8a8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055c8ac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055c8b0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055c8b4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055c8b8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055c8bc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055c8c0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c8c4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c8c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c8cc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c8d0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055c8d4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c8d8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c8dc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055c8e0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055c8e4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055c8e8: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c8ec: move $a0, $s0
    goto label_0x55ca20;                                        // 0x0055c8f0: b 0x55ca20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055c8f4: ld $ra, 0x10($sp)
label_0x55c8f8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c8f8: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055c8fc: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55c9c4;                          // 0x0055c900: beq $a0, $v1, 0x55c9c4
    v1 = 2;                                                     // 0x0055c904: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55c998;                          // 0x0055c908: beq $a0, $v1, 0x55c998
    /* nop */                                                   // 0x0055c90c: nop 
    v1 = 1;                                                     // 0x0055c910: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55c958;                          // 0x0055c914: beq $a0, $v1, 0x55c958
    /* nop */                                                   // 0x0055c918: nop 
    if (a0 == 0) goto label_0x55c92c;                           // 0x0055c91c: beqz $a0, 0x55c92c
    /* nop */                                                   // 0x0055c920: nop 
    goto label_0x55ca1c;                                        // 0x0055c924: b 0x55ca1c
    /* nop */                                                   // 0x0055c928: nop 
label_0x55c92c:
    v0 = 0x30;                                                  // 0x0055c92c: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055c930: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055c934: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055c938: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055c93c: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c940: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055c944: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c948: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055c94c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055c950: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055c954: sw $zero, 0x4ec($s0)
label_0x55c958:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055c958: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055c95c: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055c960: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055c964: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c968: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c96c: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055c970: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055c974: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055c978: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055c97c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055c980: jal 0x5a4ff0
    a1 = 0x00717968;  // a1 + 0x7968                            // 0x0055c984: addiu $a1, $a1, 0x7968
    func_0055efb0();  // 55efb0                                 // 0x0055c988: jal 0x55efb0
    a0 = s0;                                                    // 0x0055c98c: move $a0, $s0
    goto label_0x55ca1c;                                        // 0x0055c990: b 0x55ca1c
    /* nop */                                                   // 0x0055c994: nop 
label_0x55c998:
    v0 = 0x3f80 << 16;                                          // 0x0055c998: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055c99c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055c9a0: jal 0x55eb00
    a0 = s0;                                                    // 0x0055c9a4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055c9a8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055c9ac: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055c9b0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55ca1c;                          // 0x0055c9b4: bne $a0, $v1, 0x55ca1c
    v1 = 0xff;                                                  // 0x0055c9b8: addiu $v1, $zero, 0xff
    goto label_0x55ca1c;                                        // 0x0055c9bc: b 0x55ca1c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055c9c0: sb $v1, 0xa($s0)
label_0x55c9c4:
    func_00590380();  // 590380                                 // 0x0055c9c4: jal 0x590380
    a0 = s0;                                                    // 0x0055c9c8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055c9cc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055c9d0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055c9d4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055c9d8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055c9dc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055c9e0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055c9e4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055c9e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055c9ec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055c9f0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055c9f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055c9f8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055c9fc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055ca00: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055ca04: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055ca08: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055ca0c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055ca10: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055ca14: jal 0x55efb0
    a0 = s0;                                                    // 0x0055ca18: move $a0, $s0
label_0x55ca1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055ca1c: ld $ra, 0x10($sp)
label_0x55ca20:
    s0 = *(vec128_t*)(sp);                                      // 0x0055ca20: lq $s0, 0($sp)
    return;                                                     // 0x0055ca24: jr $ra
    sp = sp + 0x20;                                             // 0x0055ca28: addiu $sp, $sp, 0x20
}