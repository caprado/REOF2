void func_0054da80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054da80: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0054da84: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054da88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054da8c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0054da90: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0054da94: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0054da98: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0054da9c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0054daa0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0054daa4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x54dab4;                           // 0x0054daa8: beqz $v0, 0x54dab4
    /* nop */                                                   // 0x0054daac: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054dab0: sb $zero, 0xa($s0)
label_0x54dab4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054dab4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0054dab8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54db88;                          // 0x0054dabc: beq $a0, $v1, 0x54db88
    v1 = 2;                                                     // 0x0054dac0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54db54;                          // 0x0054dac4: beq $a0, $v1, 0x54db54
    /* nop */                                                   // 0x0054dac8: nop 
    v1 = 1;                                                     // 0x0054dacc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54db14;                          // 0x0054dad0: beq $a0, $v1, 0x54db14
    /* nop */                                                   // 0x0054dad4: nop 
    if (a0 == 0) goto label_0x54dae8;                           // 0x0054dad8: beqz $a0, 0x54dae8
    /* nop */                                                   // 0x0054dadc: nop 
    goto label_0x54dbdc;                                        // 0x0054dae0: b 0x54dbdc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054dae4: ld $ra, 0x10($sp)
label_0x54dae8:
    v0 = 0x25;                                                  // 0x0054dae8: addiu $v0, $zero, 0x25
    a0 = s0;                                                    // 0x0054daec: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0054daf0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0054daf4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0054daf8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054dafc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0054db00: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054db04: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0054db08: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0054db0c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0054db10: sw $zero, 0x4ec($s0)
label_0x54db14:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0054db14: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0054db18: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054db1c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0054db20: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054db24: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0054db28: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0054db2c: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054db30: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0054db34: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054db38: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0054db3c: jal 0x5a4ff0
    a1 = 0x007173a0;  // a1 + 0x73a0                            // 0x0054db40: addiu $a1, $a1, 0x73a0
    func_0055efb0();  // 55efb0                                 // 0x0054db44: jal 0x55efb0
    a0 = s0;                                                    // 0x0054db48: move $a0, $s0
    goto label_0x54dbd8;                                        // 0x0054db4c: b 0x54dbd8
    /* nop */                                                   // 0x0054db50: nop 
label_0x54db54:
    v0 = 0x3f80 << 16;                                          // 0x0054db54: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054db58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0054db5c: jal 0x55eb00
    a0 = s0;                                                    // 0x0054db60: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0054db64: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0054db68: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0054db6c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x54dbd8;                          // 0x0054db70: bne $a0, $v1, 0x54dbd8
    /* nop */                                                   // 0x0054db74: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0054db78: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0054db7c: addiu $v1, $v1, 1
    goto label_0x54dbd8;                                        // 0x0054db80: b 0x54dbd8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0054db84: sb $v1, 0xa($s0)
label_0x54db88:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0054db88: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0054db8c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0054db90: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0054db94: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0054db98: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0054db9c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0054dba0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0054dba4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0054dba8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0054dbac: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054dbb0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054dbb4: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0054dbb8: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0054dbbc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0054dbc0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0054dbc4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0054dbc8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0054dbcc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0054dbd0: jal 0x55efb0
    a0 = s0;                                                    // 0x0054dbd4: move $a0, $s0
label_0x54dbd8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054dbd8: ld $ra, 0x10($sp)
label_0x54dbdc:
    s0 = *(vec128_t*)(sp);                                      // 0x0054dbdc: lq $s0, 0($sp)
    return;                                                     // 0x0054dbe0: jr $ra
    sp = sp + 0x20;                                             // 0x0054dbe4: addiu $sp, $sp, 0x20
}