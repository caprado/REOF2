void func_00592ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00592ed0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x00592ed4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00592ed8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00592edc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00592ee0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x00592ee4: lbu $a1, 0xfd4($a0)
    s0 = *(uint8_t*)((a0) + 9);                                 // 0x00592ee8: lbu $s0, 9($a0)
    if (a1 == v1) goto label_0x593068;                          // 0x00592eec: beq $a1, $v1, 0x593068
    s1 = a0;                                                    // 0x00592ef0: move $s1, $a0
    v1 = 3;                                                     // 0x00592ef4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x593030;                          // 0x00592ef8: beq $a1, $v1, 0x593030
    v1 = 2;                                                     // 0x00592efc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x592fd8;                          // 0x00592f00: beq $a1, $v1, 0x592fd8
    /* nop */                                                   // 0x00592f04: nop 
    v1 = 1;                                                     // 0x00592f08: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x592f2c;                          // 0x00592f0c: beq $a1, $v1, 0x592f2c
    /* nop */                                                   // 0x00592f10: nop 
    if (a1 == 0) goto label_0x592f24;                           // 0x00592f14: beqz $a1, 0x592f24
    /* nop */                                                   // 0x00592f18: nop 
    goto label_0x5930a0;                                        // 0x00592f1c: b 0x5930a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00592f20: ld $ra, 0x20($sp)
label_0x592f24:
    v0 = a1 + 1;                                                // 0x00592f24: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xfd4) = v0;                             // 0x00592f28: sb $v0, 0xfd4($s1)
label_0x592f2c:
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x00592f2c: lbu $v1, 0xfd4($s1)
    v0 = 1;                                                     // 0x00592f30: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00592f34: move $a0, $s1
    a1 = s1 + 0xffc;                                            // 0x00592f38: addiu $a1, $s1, 0xffc
    a2 = 0x600;                                                 // 0x00592f3c: addiu $a2, $zero, 0x600
    v1 = v1 + 1;                                                // 0x00592f40: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592f44: sb $v1, 0xfd4($s1)
    func_00594260();  // 594260                                 // 0x00592f48: jal 0x594260
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00592f4c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00592f50: sb $v0, 9($s1)
    v1 = 0x15;                                                  // 0x00592f54: addiu $v1, $zero, 0x15
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x00592f58: lbu $a1, 9($s1)
    if (a1 == v1) goto label_0x592fac;                          // 0x00592f5c: beq $a1, $v1, 0x592fac
    v1 = 3;                                                     // 0x00592f60: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00592f64: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x592fa4;                          // 0x00592f68: beq $a1, $a0, 0x592fa4
    v1 = 1;                                                     // 0x00592f6c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x592f9c;                          // 0x00592f70: beq $a1, $v1, 0x592f9c
    /* nop */                                                   // 0x00592f74: nop 
    v1 = 3;                                                     // 0x00592f78: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x592f8c;                          // 0x00592f7c: beq $a1, $v1, 0x592f8c
    a0 = 4;                                                     // 0x00592f80: addiu $a0, $zero, 4
    goto label_0x592fb4;                                        // 0x00592f84: b 0x592fb4
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592f88: lbu $a0, 9($s1)
label_0x592f8c:
    v1 = 6;                                                     // 0x00592f8c: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00592f90: sb $a0, 0xfd4($s1)
    goto label_0x592fb0;                                        // 0x00592f94: b 0x592fb0
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00592f98: sb $v1, 9($s1)
label_0x592f9c:
    goto label_0x592fb0;                                        // 0x00592f9c: b 0x592fb0
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00592fa0: sb $a0, 0xfd4($s1)
label_0x592fa4:
    goto label_0x592fb0;                                        // 0x00592fa4: b 0x592fb0
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00592fa8: sb $a0, 0xfd4($s1)
label_0x592fac:
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00592fac: sb $v1, 0xfd4($s1)
label_0x592fb0:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00592fb0: lbu $a0, 9($s1)
label_0x592fb4:
    v1 = s0 & 0xff;                                             // 0x00592fb4: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x59309c;                          // 0x00592fb8: beq $a0, $v1, 0x59309c
    /* nop */                                                   // 0x00592fbc: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00592fc0: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00592fc4: move $a0, $s1
    func_00640870();  // 640870                                 // 0x00592fc8: jal 0x640870
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00592fcc: sb $zero, 0xa($s1)
    goto label_0x59309c;                                        // 0x00592fd0: b 0x59309c
    /* nop */                                                   // 0x00592fd4: nop 
label_0x592fd8:
    func_00640870();  // 640870                                 // 0x00592fd8: jal 0x640870
    /* nop */                                                   // 0x00592fdc: nop 
    v0 = 1;                                                     // 0x00592fe0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00592fe4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00592fe8: sb $v0, 8($s1)
    a1 = s1 + 0xffc;                                            // 0x00592fec: addiu $a1, $s1, 0xffc
    func_00594260();  // 594260                                 // 0x00592ff0: jal 0x594260
    a2 = 0x600;                                                 // 0x00592ff4: addiu $a2, $zero, 0x600
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00592ff8: sb $v0, 9($s1)
    v1 = 3;                                                     // 0x00592ffc: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593000: lbu $a0, 9($s1)
    if (a0 != v1) goto label_0x593010;                          // 0x00593004: bne $a0, $v1, 0x593010
    v1 = 6;                                                     // 0x00593008: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0059300c: sb $v1, 9($s1)
label_0x593010:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593010: lbu $a0, 9($s1)
    v1 = 6;                                                     // 0x00593014: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x59309c;                          // 0x00593018: bne $a0, $v1, 0x59309c
    v1 = 4;                                                     // 0x0059301c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x00593020: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00593024: sb $zero, 0xb($s1)
    goto label_0x59309c;                                        // 0x00593028: b 0x59309c
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059302c: sb $zero, 0xa($s1)
label_0x593030:
    func_00640870();  // 640870                                 // 0x00593030: jal 0x640870
    /* nop */                                                   // 0x00593034: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00593038: lbu $a0, 9($s1)
    v1 = 0x15;                                                  // 0x0059303c: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x59309c;                          // 0x00593040: beq $a0, $v1, 0x59309c
    v1 = 4;                                                     // 0x00593044: addiu $v1, $zero, 4
    a0 = 1;                                                     // 0x00593048: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0059304c: sb $v1, 0xfd4($s1)
    v1 = 6;                                                     // 0x00593050: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00593054: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00593058: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059305c: sb $zero, 0xb($s1)
    goto label_0x59309c;                                        // 0x00593060: b 0x59309c
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00593064: sb $zero, 0xa($s1)
label_0x593068:
    func_00639b40();  // 639b40                                 // 0x00593068: jal 0x639b40
    a1 = s1 + 0xffc;                                            // 0x0059306c: addiu $a1, $s1, 0xffc
    v0 = 0x41a0 << 16;                                          // 0x00593070: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00593074: mtc1 $v0, $f1
    /* nop */                                                   // 0x00593078: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059307c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x59308c;                         // 0x00593080: bc1f 0x59308c
    a0 = s1;                                                    // 0x00593084: move $a0, $s1
    *(uint8_t*)((s1) + 0xfe8) = 0;                              // 0x00593088: sb $zero, 0xfe8($s1)
label_0x59308c:
    func_00592b10();  // 592b10                                 // 0x0059308c: jal 0x592b10
    a1 = 1;                                                     // 0x00593090: addiu $a1, $zero, 1
    func_00640870();  // 640870                                 // 0x00593094: jal 0x640870
    a0 = s1;                                                    // 0x00593098: move $a0, $s1
label_0x59309c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059309c: ld $ra, 0x20($sp)
label_0x5930a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005930a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005930a4: lq $s0, 0($sp)
    return;                                                     // 0x005930a8: jr $ra
    sp = sp + 0x30;                                             // 0x005930ac: addiu $sp, $sp, 0x30
}