void func_0060dbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060dbb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060dbb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060dbb8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0060dbbc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0060dbc0: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0060dbc4: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0060dbc8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0060dbcc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x60dc30;                           // 0x0060dbd0: beqz $v0, 0x60dc30
    /* nop */                                                   // 0x0060dbd4: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060dbd8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060dbdc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060dbe0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060dbe4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060dbe8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060dbec: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060dbf0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060dbf4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060dbf8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060dbfc: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060dc00: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060dc04: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060dc08: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060dc0c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dc10: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060dc14: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060dc18: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060dc1c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060dc20: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dc24: move $a0, $s0
    goto label_0x60dd6c;                                        // 0x0060dc28: b 0x60dd6c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060dc2c: ld $ra, 0x10($sp)
label_0x60dc30:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060dc30: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060dc34: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60dd18;                          // 0x0060dc38: beq $a0, $v1, 0x60dd18
    v1 = 2;                                                     // 0x0060dc3c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60dcec;                          // 0x0060dc40: beq $a0, $v1, 0x60dcec
    /* nop */                                                   // 0x0060dc44: nop 
    v1 = 1;                                                     // 0x0060dc48: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60dcac;                          // 0x0060dc4c: beq $a0, $v1, 0x60dcac
    /* nop */                                                   // 0x0060dc50: nop 
    if (a0 == 0) goto label_0x60dc64;                           // 0x0060dc54: beqz $a0, 0x60dc64
    /* nop */                                                   // 0x0060dc58: nop 
    goto label_0x60dd68;                                        // 0x0060dc5c: b 0x60dd68
    /* nop */                                                   // 0x0060dc60: nop 
label_0x60dc64:
    v0 = 0x41;                                                  // 0x0060dc64: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060dc68: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060dc6c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060dc70: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060dc74: sb $v1, 0xd14($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060dc78: lbu $a0, 0xa($s0)
    at = 0x31 << 16;                                            // 0x0060dc7c: lui $at, 0x31
    v1 = 0xc;                                                   // 0x0060dc80: addiu $v1, $zero, 0xc
    v0 = 0x18;                                                  // 0x0060dc84: addiu $v0, $zero, 0x18
    a0 = a0 + 1;                                                // 0x0060dc88: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060dc8c: sb $a0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060dc90: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060dc94: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060dc98: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060dc9c: sh $zero, 0xbe0($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060dca0: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x0060dca4: movz $v1, $v0, $a0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060dca8: sb $v1, 0x32($s0)
label_0x60dcac:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060dcac: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060dcb0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060dcb4: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060dcb8: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060dcbc: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060dcc0: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060dcc4: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dcc8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060dccc: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060dcd0: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060dcd4: jal 0x5a4ff0
    a1 = 0x0071e060;  // a1 + -0x1fa0                           // 0x0060dcd8: addiu $a1, $a1, -0x1fa0
    func_0055efb0();  // 55efb0                                 // 0x0060dcdc: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dce0: move $a0, $s0
    goto label_0x60dd68;                                        // 0x0060dce4: b 0x60dd68
    /* nop */                                                   // 0x0060dce8: nop 
label_0x60dcec:
    v0 = 0x3f80 << 16;                                          // 0x0060dcec: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060dcf0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060dcf4: jal 0x55eb00
    a0 = s0;                                                    // 0x0060dcf8: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060dcfc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060dd00: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060dd04: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60dd68;                          // 0x0060dd08: bne $a0, $v1, 0x60dd68
    v1 = 0xff;                                                  // 0x0060dd0c: addiu $v1, $zero, 0xff
    goto label_0x60dd68;                                        // 0x0060dd10: b 0x60dd68
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060dd14: sb $v1, 0xa($s0)
label_0x60dd18:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060dd18: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060dd1c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060dd20: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060dd24: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060dd28: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060dd2c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060dd30: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060dd34: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060dd38: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060dd3c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060dd40: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060dd44: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060dd48: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060dd4c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060dd50: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060dd54: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060dd58: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060dd5c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060dd60: jal 0x55efb0
    a0 = s0;                                                    // 0x0060dd64: move $a0, $s0
label_0x60dd68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060dd68: ld $ra, 0x10($sp)
label_0x60dd6c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060dd6c: lq $s0, 0($sp)
    return;                                                     // 0x0060dd70: jr $ra
    sp = sp + 0x20;                                             // 0x0060dd74: addiu $sp, $sp, 0x20
}