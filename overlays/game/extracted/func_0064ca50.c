/** @category game/entity @status complete @author caprado */
void func_0064ca50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064ca50: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064ca54: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064ca58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064ca5c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0064ca60: lw $v0, 0xbb8($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x0064ca64: lbu $s0, 0xbb2($a0)
    v0 = v0 & 8;                                                // 0x0064ca68: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x64ca78;                           // 0x0064ca6c: beqz $v0, 0x64ca78
    s1 = a0;                                                    // 0x0064ca70: move $s1, $a0
    s0 = 3;                                                     // 0x0064ca74: daddiu $s0, $zero, 3
label_0x64ca78:
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0064ca78: lhu $v0, 0x546($s1)
    a0 = s1;                                                    // 0x0064ca7c: move $a0, $s1
    v0 = v0 | 0x18;                                             // 0x0064ca80: ori $v0, $v0, 0x18
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0064ca84: sh $v0, 0x546($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0064ca88: lw $v0, 0xbb8($s1)
    v0 = v0 | 0x8000;                                           // 0x0064ca8c: ori $v0, $v0, 0x8000
    func_0063b190();  // 63b190                                 // 0x0064ca90: jal 0x63b190
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x0064ca94: sw $v0, 0xbb8($s1)
    if (v0 == 0) goto label_0x64caa4;                           // 0x0064ca98: beqz $v0, 0x64caa4
    /* nop */                                                   // 0x0064ca9c: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064caa0: sb $zero, 0xa($s1)
label_0x64caa4:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064caa4: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x0064caa8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64cbe8;                          // 0x0064caac: beq $a0, $v1, 0x64cbe8
    v1 = 2;                                                     // 0x0064cab0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64cbc0;                          // 0x0064cab4: beq $a0, $v1, 0x64cbc0
    /* nop */                                                   // 0x0064cab8: nop 
    v1 = 1;                                                     // 0x0064cabc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64cb04;                          // 0x0064cac0: beq $a0, $v1, 0x64cb04
    /* nop */                                                   // 0x0064cac4: nop 
    if (a0 == 0) goto label_0x64cad8;                           // 0x0064cac8: beqz $a0, 0x64cad8
    /* nop */                                                   // 0x0064cacc: nop 
    goto label_0x64cc3c;                                        // 0x0064cad0: b 0x64cc3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064cad4: ld $ra, 0x20($sp)
label_0x64cad8:
    v0 = 0x29;                                                  // 0x0064cad8: addiu $v0, $zero, 0x29
    a0 = s1;                                                    // 0x0064cadc: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064cae0: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0064cae4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x0064cae8: sb $v1, 0xd14($s1)
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064caec: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x0064caf0: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064caf4: sb $v0, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0064caf8: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0064cafc: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0064cb00: sw $zero, 0x4ec($s1)
label_0x64cb04:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064cb04: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0064cb08: move $a0, $s1
    v0 = v0 + 1;                                                // 0x0064cb0c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0064cb10: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064cb14: sb $v0, 0xa($s1)
    a1 = *(uint8_t*)((s1) + 0xbb3);                             // 0x0064cb18: lbu $a1, 0xbb3($s1)
    a0 = 0x73 << 16;                                            // 0x0064cb1c: lui $a0, 0x73
    v0 = s0 & 0xff;                                             // 0x0064cb20: andi $v0, $s0, 0xff
    a0 = 0x00728f40;  // a0 + -0x70c0                           // 0x0064cb24: addiu $a0, $a0, -0x70c0
    v1 = v0 << 1;                                               // 0x0064cb28: sll $v1, $v0, 1
    v0 = 0x2050;                                                // 0x0064cb2c: addiu $v0, $zero, 0x2050
    a1 = a1 << 3;                                               // 0x0064cb30: sll $a1, $a1, 3
    a0 = a0 + a1;                                               // 0x0064cb34: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x0064cb38: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0064cb3c: lhu $v1, 0($v1)
    if (v1 != v0) goto label_0x64cba0;                          // 0x0064cb40: bne $v1, $v0, 0x64cba0
    v0 = 0x41a0 << 16;                                          // 0x0064cb44: lui $v0, 0x41a0
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064cb48: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064cb4c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064cb50: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064cb54: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064cb58: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064cb5c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064cb60: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064cb64: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064cb68: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064cb6c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064cb70: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064cb74: sb $zero, 0xb($s1)
    v0 = 0x4180 << 16;                                          // 0x0064cb78: lui $v0, 0x4180
    a0 = s1;                                                    // 0x0064cb7c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064cb80: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064cb84: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064cb88: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064cb8c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064cb90: jal 0x55efb0
    a0 = s1;                                                    // 0x0064cb94: move $a0, $s1
    goto label_0x64cc38;                                        // 0x0064cb98: b 0x64cc38
    /* nop */                                                   // 0x0064cb9c: nop 
label_0x64cba0:
    a1 = (int64_t)v1 << 0x30;                                   // 0x0064cba0: dsll32 $a1, $v1, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064cba4: mtc1 $zero, $f12
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0064cba8: dsra32 $a1, $a1, 0x10
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064cbac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064cbb0: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064cbb4: move $a0, $s1
    goto label_0x64cc38;                                        // 0x0064cbb8: b 0x64cc38
    /* nop */                                                   // 0x0064cbbc: nop 
label_0x64cbc0:
    v0 = 0x3f80 << 16;                                          // 0x0064cbc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064cbc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064cbc8: jal 0x55eb00
    a0 = s1;                                                    // 0x0064cbcc: move $a0, $s1
    if (v0 == 0) goto label_0x64cc38;                           // 0x0064cbd0: beqz $v0, 0x64cc38
    /* nop */                                                   // 0x0064cbd4: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064cbd8: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064cbdc: addiu $v1, $v1, 1
    goto label_0x64cc38;                                        // 0x0064cbe0: b 0x64cc38
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064cbe4: sb $v1, 0xa($s1)
label_0x64cbe8:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064cbe8: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064cbec: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064cbf0: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064cbf4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064cbf8: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064cbfc: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064cc00: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064cc04: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064cc08: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064cc0c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064cc10: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064cc14: sb $zero, 0xb($s1)
    v0 = 0x4180 << 16;                                          // 0x0064cc18: lui $v0, 0x4180
    a0 = s1;                                                    // 0x0064cc1c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064cc20: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064cc24: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064cc28: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064cc2c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064cc30: jal 0x55efb0
    a0 = s1;                                                    // 0x0064cc34: move $a0, $s1
label_0x64cc38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064cc38: ld $ra, 0x20($sp)
label_0x64cc3c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064cc3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064cc40: lq $s0, 0($sp)
    return;                                                     // 0x0064cc44: jr $ra
    sp = sp + 0x30;                                             // 0x0064cc48: addiu $sp, $sp, 0x30
}