void func_0060ed50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060ed50: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060ed54: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060ed58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060ed5c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060ed60: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060ed64: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0060ed68: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060ed6c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060ed70: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060ed74: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60ed84;                           // 0x0060ed78: beqz $v0, 0x60ed84
    /* nop */                                                   // 0x0060ed7c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060ed80: sb $zero, 0xa($s0)
label_0x60ed84:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060ed84: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060ed88: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60eeb8;                          // 0x0060ed8c: beq $a0, $v1, 0x60eeb8
    /* nop */                                                   // 0x0060ed90: nop 
    v1 = 2;                                                     // 0x0060ed94: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60ee94;                          // 0x0060ed98: beq $a0, $v1, 0x60ee94
    /* nop */                                                   // 0x0060ed9c: nop 
    v1 = 1;                                                     // 0x0060eda0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60ee44;                          // 0x0060eda4: beq $a0, $v1, 0x60ee44
    /* nop */                                                   // 0x0060eda8: nop 
    if (a0 == 0) goto label_0x60edbc;                           // 0x0060edac: beqz $a0, 0x60edbc
    /* nop */                                                   // 0x0060edb0: nop 
    goto label_0x60eee8;                                        // 0x0060edb4: b 0x60eee8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060edb8: ld $ra, 0x10($sp)
label_0x60edbc:
    v0 = 0x45;                                                  // 0x0060edbc: addiu $v0, $zero, 0x45
    a0 = s0;                                                    // 0x0060edc0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060edc4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060edc8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060edcc: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060edd0: lbu $v0, 0xa($s0)
    at = 0x31 << 16;                                            // 0x0060edd4: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x0060edd8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060eddc: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060ede0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060ede4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060ede8: sw $zero, 0x4ec($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060edec: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x60ee28;                           // 0x0060edf0: beqz $v0, 0x60ee28
    /* nop */                                                   // 0x0060edf4: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0060edf8: lbu $v0, 0xb($s0)
    v1 = v0 & 0xf;                                              // 0x0060edfc: andi $v1, $v0, 0xf
    v0 = v1 << 2;                                               // 0x0060ee00: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0060ee04: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0060ee08: sll $v0, $v0, 1
    v1 = v0 + 0x3c;                                             // 0x0060ee0c: addiu $v1, $v0, 0x3c
    if (v1 >= 0) goto label_0x60ee40;                           // 0x0060ee10: bgez $v1, 0x60ee40
    v0 = v1 >> 1;                                               // 0x0060ee14: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0060ee18: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0060ee1c: sra $v0, $v0, 1
    goto label_0x60ee44;                                        // 0x0060ee20: b 0x60ee44
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0060ee24: sh $v0, 0xc($s0)
label_0x60ee28:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0060ee28: lbu $v0, 0xb($s0)
    v1 = v0 & 0xf;                                              // 0x0060ee2c: andi $v1, $v0, 0xf
    v0 = v1 << 2;                                               // 0x0060ee30: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x0060ee34: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x0060ee38: sll $v0, $v0, 1
    v0 = v0 + 0x3c;                                             // 0x0060ee3c: addiu $v0, $v0, 0x3c
label_0x60ee40:
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0060ee40: sh $v0, 0xc($s0)
label_0x60ee44:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060ee44: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060ee48: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060ee4c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060ee50: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ee54: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0060ee58: lbu $a1, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ee5c: mtc1 $zero, $f12
    v1 = 0x103f;                                                // 0x0060ee60: addiu $v1, $zero, 0x103f
    v0 = 0x1041;                                                // 0x0060ee64: addiu $v0, $zero, 0x1041
    a0 = s0;                                                    // 0x0060ee68: move $a0, $s0
    FPU_F13 = FPU_F12;                                          // 0x0060ee6c: mov.s $f13, $f12
    a1 = a1 & 0x80;                                             // 0x0060ee70: andi $a1, $a1, 0x80
    if (a1 == 0) v1 = v0;                                       // 0x0060ee74: movz $v1, $v0, $a1
    a1 = (int64_t)v1 << 0x30;                                   // 0x0060ee78: dsll32 $a1, $v1, 0x10
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ee7c: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0060ee80: dsra32 $a1, $a1, 0x10
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060ee84: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060ee88: sw $zero, 0x4e8($s0)
    goto label_0x60eee4;                                        // 0x0060ee8c: b 0x60eee4
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060ee90: sw $zero, 0x4ec($s0)
label_0x60ee94:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0060ee94: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x60eeac;                           // 0x0060ee98: bnez $v1, 0x60eeac
    /* nop */                                                   // 0x0060ee9c: nop 
    v1 = a0 + 1;                                                // 0x0060eea0: addiu $v1, $a0, 1
    goto label_0x60eee4;                                        // 0x0060eea4: b 0x60eee4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060eea8: sb $v1, 0xa($s0)
label_0x60eeac:
    v1 = v1 + -1;                                               // 0x0060eeac: addiu $v1, $v1, -1
    goto label_0x60eee4;                                        // 0x0060eeb0: b 0x60eee4
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0060eeb4: sh $v1, 0xc($s0)
label_0x60eeb8:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060eeb8: sb $v1, 8($s0)
    v0 = 0x10;                                                  // 0x0060eebc: addiu $v0, $zero, 0x10
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0060eec0: lbu $a1, 0xb($s0)
    v1 = 0x11;                                                  // 0x0060eec4: addiu $v1, $zero, 0x11
    a0 = s0;                                                    // 0x0060eec8: move $a0, $s0
    a1 = a1 & 0x80;                                             // 0x0060eecc: andi $a1, $a1, 0x80
    if (a1 == 0) v1 = v0;                                       // 0x0060eed0: movz $v1, $v0, $a1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0060eed4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060eed8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060eedc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060eee0: sb $zero, 0xb($s0)
label_0x60eee4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060eee4: ld $ra, 0x10($sp)
label_0x60eee8:
    s0 = *(vec128_t*)(sp);                                      // 0x0060eee8: lq $s0, 0($sp)
    return;                                                     // 0x0060eeec: jr $ra
    sp = sp + 0x20;                                             // 0x0060eef0: addiu $sp, $sp, 0x20
}