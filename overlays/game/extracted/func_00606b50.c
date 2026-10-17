void func_00606b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606b50: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606b54: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606b58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00606b5c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606b60: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606b64: move $s0, $a0
    v1 = v1 | 0x14;                                             // 0x00606b68: ori $v1, $v1, 0x14
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00606b6c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00606b70: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606b74: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x606b84;                           // 0x00606b78: beqz $v0, 0x606b84
    /* nop */                                                   // 0x00606b7c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606b80: sb $zero, 0xa($s0)
label_0x606b84:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606b84: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00606b88: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x606c50;                          // 0x00606b8c: beq $a0, $v1, 0x606c50
    v1 = 2;                                                     // 0x00606b90: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x606c24;                          // 0x00606b94: beq $a0, $v1, 0x606c24
    /* nop */                                                   // 0x00606b98: nop 
    v1 = 1;                                                     // 0x00606b9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606be4;                          // 0x00606ba0: beq $a0, $v1, 0x606be4
    /* nop */                                                   // 0x00606ba4: nop 
    if (a0 == 0) goto label_0x606bb8;                           // 0x00606ba8: beqz $a0, 0x606bb8
    /* nop */                                                   // 0x00606bac: nop 
    goto label_0x606c98;                                        // 0x00606bb0: b 0x606c98
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606bb4: ld $ra, 0x10($sp)
label_0x606bb8:
    v0 = 0x2d;                                                  // 0x00606bb8: addiu $v0, $zero, 0x2d
    a0 = s0;                                                    // 0x00606bbc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606bc0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00606bc4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00606bc8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606bcc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606bd0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606bd4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00606bd8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00606bdc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606be0: sw $zero, 0x4ec($s0)
label_0x606be4:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606be4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00606be8: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00606bec: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606bf0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606bf4: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x00606bf8: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x00606bfc: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606c00: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00606c04: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606c08: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606c0c: jal 0x5a4ff0
    a1 = 0x0071dd08;  // a1 + -0x22f8                           // 0x00606c10: addiu $a1, $a1, -0x22f8
    func_0055efb0();  // 55efb0                                 // 0x00606c14: jal 0x55efb0
    a0 = s0;                                                    // 0x00606c18: move $a0, $s0
    goto label_0x606c94;                                        // 0x00606c1c: b 0x606c94
    /* nop */                                                   // 0x00606c20: nop 
label_0x606c24:
    v0 = 0x3f80 << 16;                                          // 0x00606c24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606c28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606c2c: jal 0x55eb00
    a0 = s0;                                                    // 0x00606c30: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606c34: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606c38: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606c3c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x606c94;                          // 0x00606c40: bne $a0, $v1, 0x606c94
    v1 = 0xff;                                                  // 0x00606c44: addiu $v1, $zero, 0xff
    goto label_0x606c94;                                        // 0x00606c48: b 0x606c94
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606c4c: sb $v1, 0xa($s0)
label_0x606c50:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00606c50: lh $v0, 0x92($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606c54: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00606c58: lui $a1, 0x72
    a0 = s0;                                                    // 0x00606c5c: move $a0, $s0
    a1 = 0x0071dcb0;  // a1 + -0x2350                           // 0x00606c60: addiu $a1, $a1, -0x2350
    FPU_F13 = FPU_F12;                                          // 0x00606c64: mov.s $f13, $f12
    v0 = v0 + -0x8000;                                          // 0x00606c68: addiu $v0, $v0, -0x8000
    func_005a4ff0();  // 5a4ff0                                 // 0x00606c6c: jal 0x5a4ff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00606c70: sh $v0, 0x92($s0)
    v1 = 1;                                                     // 0x00606c74: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x00606c78: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00606c7c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00606c80: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00606c84: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606c88: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00606c8c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00606c90: sb $zero, 0xb($s0)
label_0x606c94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606c94: ld $ra, 0x10($sp)
label_0x606c98:
    s0 = *(vec128_t*)(sp);                                      // 0x00606c98: lq $s0, 0($sp)
    return;                                                     // 0x00606c9c: jr $ra
    sp = sp + 0x20;                                             // 0x00606ca0: addiu $sp, $sp, 0x20
}