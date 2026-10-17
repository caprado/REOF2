void func_005edad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005edad0: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x005edad4: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005edad8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005edadc: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005edae0: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005edae4: lw $a2, 0xcb0($a0)
    a2 = a2 | 1;                                                // 0x005edae8: ori $a2, $a2, 1
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005edaec: sw $a2, 0xcb0($a0)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005edaf0: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005edaf4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5edb70;                          // 0x005edaf8: beq $a1, $v1, 0x5edb70
    s0 = a0;                                                    // 0x005edafc: move $s0, $a0
    if (a1 == 0) goto label_0x5edb10;                           // 0x005edb00: beqz $a1, 0x5edb10
    /* nop */                                                   // 0x005edb04: nop 
    goto label_0x5edbe0;                                        // 0x005edb08: b 0x5edbe0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005edb0c: ld $ra, 0x10($sp)
label_0x5edb10:
    v0 = a1 + 1;                                                // 0x005edb10: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005edb14: sb $v0, 0xa($s0)
    a1 = 0xff;                                                  // 0x005edb18: addiu $a1, $zero, 0xff
    *(uint8_t*)((s0) + 0xbbb) = v1;                             // 0x005edb1c: sb $v1, 0xbbb($s0)
    v0 = 0x38 << 16;                                            // 0x005edb20: lui $v0, 0x38
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005edb24: lbu $v1, 0xbb0($s0)
    v0 = 0x00387a90;  // v0 + 0x7a90                            // 0x005edb28: addiu $v0, $v0, 0x7a90
    v0 = v0 + v1;                                               // 0x005edb2c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005edb30: sb $a1, 0($v0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005edb34: sh $zero, 0xc4c($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005edb38: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x5edb54;                           // 0x005edb3c: bnez $v0, 0x5edb54
    /* nop */                                                   // 0x005edb40: nop 
    func_005f0c30();  // 5f0c30                                 // 0x005edb44: jal 0x5f0c30
    a1 = 0xe;                                                   // 0x005edb48: addiu $a1, $zero, 0xe
    goto label_0x5edb60;                                        // 0x005edb4c: b 0x5edb60
    a0 = s0;                                                    // 0x005edb50: move $a0, $s0
label_0x5edb54:
    func_005f0d10();  // 5f0d10                                 // 0x005edb54: jal 0x5f0d10
    a1 = 0xe;                                                   // 0x005edb58: addiu $a1, $zero, 0xe
    a0 = s0;                                                    // 0x005edb5c: move $a0, $s0
label_0x5edb60:
    func_005f0c30();  // 5f0c30                                 // 0x005edb60: jal 0x5f0c30
    a1 = 0x11;                                                  // 0x005edb64: addiu $a1, $zero, 0x11
    goto label_0x5edbdc;                                        // 0x005edb68: b 0x5edbdc
    /* nop */                                                   // 0x005edb6c: nop 
label_0x5edb70:
    v0 = 0x3f80 << 16;                                          // 0x005edb70: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005edb74: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005edb78: jal 0x55eb00
    /* nop */                                                   // 0x005edb7c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005edb80: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005edb84: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5edba8;                           // 0x005edb88: blez $v1, 0x5edba8
    a0 = s0;                                                    // 0x005edb8c: move $a0, $s0
    a1 = 1;                                                     // 0x005edb90: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x005edb94: move $a2, $zero
    func_005f1010();  // 5f1010                                 // 0x005edb98: jal 0x5f1010
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005edb9c: sb $zero, 0xbbb($s0)
    goto label_0x5edbdc;                                        // 0x005edba0: b 0x5edbdc
    /* nop */                                                   // 0x005edba4: nop 
label_0x5edba8:
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005edba8: lbu $a0, 0x174($s0)
    v1 = 1;                                                     // 0x005edbac: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5edbdc;                          // 0x005edbb0: bne $a0, $v1, 0x5edbdc
    /* nop */                                                   // 0x005edbb4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005edbb8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4260 << 16;                                          // 0x005edbbc: lui $v1, 0x4260
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005edbc0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005edbc4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005edbc8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5edbdc;                          // 0x005edbcc: bc1t 0x5edbdc
    a0 = s0;                                                    // 0x005edbd0: move $a0, $s0
    func_005f1d50();  // 5f1d50                                 // 0x005edbd4: jal 0x5f1d50
    /* nop */                                                   // 0x005edbd8: nop 
label_0x5edbdc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005edbdc: ld $ra, 0x10($sp)
label_0x5edbe0:
    s0 = *(vec128_t*)(sp);                                      // 0x005edbe0: lq $s0, 0($sp)
    return;                                                     // 0x005edbe4: jr $ra
    sp = sp + 0x20;                                             // 0x005edbe8: addiu $sp, $sp, 0x20
}