void func_00630a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00630a40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00630a44: sd $ra, 0($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00630a48: mtc1 $zero, $f12
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x00630a4c: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x630ba8;                          // 0x00630a50: beq $v0, $a1, 0x630ba8
    FPU_F13 = FPU_F12;                                          // 0x00630a54: mov.s $f13, $f12
    v1 = *(uint8_t*)((a0) + 0xbfc);                             // 0x00630a58: lbu $v1, 0xbfc($a0)
    if (v1 != 0) goto label_0x630a6c;                           // 0x00630a5c: bnez $v1, 0x630a6c
    /* nop */                                                   // 0x00630a60: nop 
    goto label_0x630b40;                                        // 0x00630a64: b 0x630b40
    v1 = 3;                                                     // 0x00630a68: addiu $v1, $zero, 3
label_0x630a6c:
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00630a6c: lbu $a2, 8($a0)
    v1 = 1;                                                     // 0x00630a70: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x630b24;                          // 0x00630a74: bne $a2, $v1, 0x630b24
    v1 = 2;                                                     // 0x00630a78: addiu $v1, $zero, 2
    v1 = 0x15;                                                  // 0x00630a7c: addiu $v1, $zero, 0x15
    if (v0 == v1) goto label_0x630aa0;                          // 0x00630a80: beq $v0, $v1, 0x630aa0
    v1 = 0x41a0 << 16;                                          // 0x00630a84: lui $v1, 0x41a0
    v1 = 0x10;                                                  // 0x00630a88: addiu $v1, $zero, 0x10
    if (v0 == v1) goto label_0x630a9c;                          // 0x00630a8c: beq $v0, $v1, 0x630a9c
    v1 = 0x11;                                                  // 0x00630a90: addiu $v1, $zero, 0x11
    if (v0 != v1) goto label_0x630aac;                          // 0x00630a94: bne $v0, $v1, 0x630aac
    /* nop */                                                   // 0x00630a98: nop 
label_0x630a9c:
    v1 = 0x41a0 << 16;                                          // 0x00630a9c: lui $v1, 0x41a0
label_0x630aa0:
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00630aa0: mtc1 $v1, $f13
    goto label_0x630b3c;                                        // 0x00630aa4: b 0x630b3c
    /* nop */                                                   // 0x00630aa8: nop 
label_0x630aac:
    v1 = v0 + -0xa;                                             // 0x00630aac: addiu $v1, $v0, -0xa
    at = ((unsigned)v1 < (unsigned)5) ? 1 : 0;                  // 0x00630ab0: sltiu $at, $v1, 5
    if (at != 0) goto label_0x630ac4;                           // 0x00630ab4: bnez $at, 0x630ac4
    v1 = 0xf;                                                   // 0x00630ab8: addiu $v1, $zero, 0xf
    if (v0 != v1) goto label_0x630ad0;                          // 0x00630abc: bne $v0, $v1, 0x630ad0
    /* nop */                                                   // 0x00630ac0: nop 
label_0x630ac4:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00630ac4: mtc1 $zero, $f13
    goto label_0x630b3c;                                        // 0x00630ac8: b 0x630b3c
    /* nop */                                                   // 0x00630acc: nop 
label_0x630ad0:
    v1 = 0x29;                                                  // 0x00630ad0: addiu $v1, $zero, 0x29
    if (v0 == v1) goto label_0x630b3c;                          // 0x00630ad4: beq $v0, $v1, 0x630b3c
    /* nop */                                                   // 0x00630ad8: nop 
    if (a1 == v1) goto label_0x630b3c;                          // 0x00630adc: beq $a1, $v1, 0x630b3c
    /* nop */                                                   // 0x00630ae0: nop 
    v1 = 0x2a;                                                  // 0x00630ae4: addiu $v1, $zero, 0x2a
    if (v0 == v1) goto label_0x630b3c;                          // 0x00630ae8: beq $v0, $v1, 0x630b3c
    /* nop */                                                   // 0x00630aec: nop 
    if (a1 == v1) goto label_0x630b3c;                          // 0x00630af0: beq $a1, $v1, 0x630b3c
    /* nop */                                                   // 0x00630af4: nop 
    v1 = 0x2c;                                                  // 0x00630af8: addiu $v1, $zero, 0x2c
    if (a1 == v1) goto label_0x630b3c;                          // 0x00630afc: beq $a1, $v1, 0x630b3c
    v1 = 0x2d;                                                  // 0x00630b00: addiu $v1, $zero, 0x2d
    if (a1 == v1) goto label_0x630b3c;                          // 0x00630b04: beq $a1, $v1, 0x630b3c
    /* nop */                                                   // 0x00630b08: nop 
    v1 = 0x2e;                                                  // 0x00630b0c: addiu $v1, $zero, 0x2e
    if (a1 == v1) goto label_0x630b3c;                          // 0x00630b10: beq $a1, $v1, 0x630b3c
    v1 = 0x4120 << 16;                                          // 0x00630b14: lui $v1, 0x4120
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00630b18: mtc1 $v1, $f13
    goto label_0x630b3c;                                        // 0x00630b1c: b 0x630b3c
    /* nop */                                                   // 0x00630b20: nop 
label_0x630b24:
    if (a2 != v1) goto label_0x630b3c;                          // 0x00630b24: bne $a2, $v1, 0x630b3c
    /* nop */                                                   // 0x00630b28: nop 
    v1 = 0x13;                                                  // 0x00630b2c: addiu $v1, $zero, 0x13
    if (a1 != v1) goto label_0x630b3c;                          // 0x00630b30: bne $a1, $v1, 0x630b3c
    v1 = 0x41a0 << 16;                                          // 0x00630b34: lui $v1, 0x41a0
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x00630b38: mtc1 $v1, $f13
label_0x630b3c:
    v1 = 3;                                                     // 0x00630b3c: addiu $v1, $zero, 3
label_0x630b40:
    if (a1 != v1) goto label_0x630b80;                          // 0x00630b40: bne $a1, $v1, 0x630b80
    v1 = (v0 < 3) ? 1 : 0;                                      // 0x00630b44: slti $v1, $v0, 3
    if (v1 != 0) goto label_0x630b58;                           // 0x00630b48: bnez $v1, 0x630b58
    at = (v0 < 6) ? 1 : 0;                                      // 0x00630b4c: slti $at, $v0, 6
    if (at != 0) goto label_0x630b70;                           // 0x00630b50: bnez $at, 0x630b70
    /* nop */                                                   // 0x00630b54: nop 
label_0x630b58:
    v1 = v0 + -0x1e;                                            // 0x00630b58: addiu $v1, $v0, -0x1e
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00630b5c: sltiu $at, $v1, 2
    if (at != 0) goto label_0x630b70;                           // 0x00630b60: bnez $at, 0x630b70
    v1 = 0x12;                                                  // 0x00630b64: addiu $v1, $zero, 0x12
    if (v0 != v1) goto label_0x630b80;                          // 0x00630b68: bne $v0, $v1, 0x630b80
    /* nop */                                                   // 0x00630b6c: nop 
label_0x630b70:
    v0 = 0x4288 << 16;                                          // 0x00630b70: lui $v0, 0x4288
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00630b74: mtc1 $v0, $f12
    goto label_0x630b98;                                        // 0x00630b78: b 0x630b98
    a1 = (int64_t)a1 << 0x30;                                   // 0x00630b7c: dsll32 $a1, $a1, 0x10
label_0x630b80:
    v0 = 0x1a;                                                  // 0x00630b80: addiu $v0, $zero, 0x1a
    if (a1 != v0) goto label_0x630b94;                          // 0x00630b84: bne $a1, $v0, 0x630b94
    /* nop */                                                   // 0x00630b88: nop 
    FPU_F12 = *(float*)((a0) + 0xc5c);  // Load float           // 0x00630b8c: lwc1 $f12, 0xc5c($a0)
    *(uint32_t*)((a0) + 0xc5c) = 0;                             // 0x00630b90: sw $zero, 0xc5c($a0)
label_0x630b94:
    a1 = (int64_t)a1 << 0x30;                                   // 0x00630b94: dsll32 $a1, $a1, 0x10
label_0x630b98:
    func_0057cc60();  // 57cc60                                 // 0x00630b98: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00630b9c: dsra32 $a1, $a1, 0x10
    goto label_0x630bbc;                                        // 0x00630ba0: b 0x630bbc
    ra = *(int64_t*)(sp);                                       // 0x00630ba4: ld $ra, 0($sp)
label_0x630ba8:
    v0 = 0x3f80 << 16;                                          // 0x00630ba8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00630bac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00630bb0: jal 0x55eb00
    /* nop */                                                   // 0x00630bb4: nop 
    ra = *(int64_t*)(sp);                                       // 0x00630bb8: ld $ra, 0($sp)
label_0x630bbc:
    return;                                                     // 0x00630bbc: jr $ra
    sp = sp + 0x10;                                             // 0x00630bc0: addiu $sp, $sp, 0x10
}