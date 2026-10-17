void func_0055dd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055dd90: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055dd94: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055dd98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dd9c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055dda0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055dda4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055dda8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055ddac: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0055ddb0: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0055ddb4: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0055ddb8: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055ddbc: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055ddc0: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055ddc4: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055ddc8: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055ddcc: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055ddd0: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55dde0;                           // 0x0055ddd4: beqz $v0, 0x55dde0
    /* nop */                                                   // 0x0055ddd8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055dddc: sb $zero, 0xa($s0)
label_0x55dde0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055dde0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055dde4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55deac;                          // 0x0055dde8: beq $a0, $v1, 0x55deac
    v1 = 2;                                                     // 0x0055ddec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55de80;                          // 0x0055ddf0: beq $a0, $v1, 0x55de80
    /* nop */                                                   // 0x0055ddf4: nop 
    v1 = 1;                                                     // 0x0055ddf8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55de40;                          // 0x0055ddfc: beq $a0, $v1, 0x55de40
    /* nop */                                                   // 0x0055de00: nop 
    if (a0 == 0) goto label_0x55de14;                           // 0x0055de04: beqz $a0, 0x55de14
    /* nop */                                                   // 0x0055de08: nop 
    goto label_0x55df14;                                        // 0x0055de0c: b 0x55df14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055de10: ld $ra, 0x10($sp)
label_0x55de14:
    v0 = 0x30;                                                  // 0x0055de14: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055de18: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055de1c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055de20: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055de24: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055de28: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055de2c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055de30: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055de34: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055de38: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055de3c: sw $zero, 0x4ec($s0)
label_0x55de40:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055de40: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055de44: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055de48: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055de4c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055de50: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055de54: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055de58: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055de5c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055de60: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055de64: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055de68: jal 0x5a4ff0
    a1 = 0x007179c0;  // a1 + 0x79c0                            // 0x0055de6c: addiu $a1, $a1, 0x79c0
    func_0055efb0();  // 55efb0                                 // 0x0055de70: jal 0x55efb0
    a0 = s0;                                                    // 0x0055de74: move $a0, $s0
    goto label_0x55df10;                                        // 0x0055de78: b 0x55df10
    /* nop */                                                   // 0x0055de7c: nop 
label_0x55de80:
    v0 = 0x3f80 << 16;                                          // 0x0055de80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055de84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055de88: jal 0x55eb00
    a0 = s0;                                                    // 0x0055de8c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055de90: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055de94: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055de98: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55df10;                          // 0x0055de9c: bne $a0, $v1, 0x55df10
    v1 = 0xff;                                                  // 0x0055dea0: addiu $v1, $zero, 0xff
    goto label_0x55df10;                                        // 0x0055dea4: b 0x55df10
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055dea8: sb $v1, 0xa($s0)
label_0x55deac:
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055deac: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x0055deb0: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055deb4: sw $zero, 0x4e8($s0)
    func_00590380();  // 590380                                 // 0x0055deb8: jal 0x590380
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055debc: sw $zero, 0x4ec($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055dec0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055dec4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055dec8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055decc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055ded0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055ded4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055ded8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055dedc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055dee0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055dee4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055dee8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055deec: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055def0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055def4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055def8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055defc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055df00: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055df04: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055df08: jal 0x55efb0
    a0 = s0;                                                    // 0x0055df0c: move $a0, $s0
label_0x55df10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055df10: ld $ra, 0x10($sp)
label_0x55df14:
    s0 = *(vec128_t*)(sp);                                      // 0x0055df14: lq $s0, 0($sp)
    return;                                                     // 0x0055df18: jr $ra
    sp = sp + 0x20;                                             // 0x0055df1c: addiu $sp, $sp, 0x20
}