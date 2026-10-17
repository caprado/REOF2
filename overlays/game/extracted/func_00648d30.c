void func_00648d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00648d30: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00648d34: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00648d38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00648d3c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00648d40: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00648d44: move $s0, $a0
    v1 = v1 | 0xf;                                              // 0x00648d48: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00648d4c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x00648d50: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00648d54: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x648d74;                           // 0x00648d58: beqz $v0, 0x648d74
    /* nop */                                                   // 0x00648d5c: nop 
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00648d60: lw $a0, 0xbb8($s0)
    v1 = 0x100 << 16;                                           // 0x00648d64: lui $v1, 0x100
    v1 = a0 | v1;                                               // 0x00648d68: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00648d6c: sw $v1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00648d70: sb $zero, 0xa($s0)
label_0x648d74:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00648d74: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00648d78: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x648f3c;                          // 0x00648d7c: beq $a0, $v1, 0x648f3c
    /* nop */                                                   // 0x00648d80: nop 
    v1 = 2;                                                     // 0x00648d84: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x648f00;                          // 0x00648d88: beq $a0, $v1, 0x648f00
    /* nop */                                                   // 0x00648d8c: nop 
    v1 = 1;                                                     // 0x00648d90: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x648de4;                          // 0x00648d94: beq $a0, $v1, 0x648de4
    /* nop */                                                   // 0x00648d98: nop 
    if (a0 == 0) goto label_0x648dac;                           // 0x00648d9c: beqz $a0, 0x648dac
    /* nop */                                                   // 0x00648da0: nop 
    goto label_0x648f9c;                                        // 0x00648da4: b 0x648f9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00648da8: ld $ra, 0x10($sp)
label_0x648dac:
    v0 = 0xb;                                                   // 0x00648dac: addiu $v0, $zero, 0xb
    a0 = s0;                                                    // 0x00648db0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00648db4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00648db8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00648dbc: sb $v1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00648dc0: lui $v1, 0x3f80
    v0 = 1;                                                     // 0x00648dc4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00648dc8: sw $v1, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x00648dcc: lbu $v1, 0xb($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00648dd0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00648dd4: dsra32 $v1, $v1, 0x10
    v1 = v1 << 8;                                               // 0x00648dd8: sll $v1, $v1, 8
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00648ddc: sh $v1, 0x92($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648de0: sb $v0, 0xa($s0)
label_0x648de4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00648de4: lbu $v1, 0xa($s0)
    v0 = 0x100 << 16;                                           // 0x00648de8: lui $v0, 0x100
    v1 = v1 + 1;                                                // 0x00648dec: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648df0: sb $v1, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00648df4: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x00648df8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x648e58;                           // 0x00648dfc: beqz $v0, 0x648e58
    a0 = s0;                                                    // 0x00648e00: move $a0, $s0
    v0 = 0xfeff << 16;                                          // 0x00648e04: lui $v0, 0xfeff
    v0 = 0xfeffffff;  // v0 | 0xffff                            // 0x00648e08: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00648e0c: and $v0, $v1, $v0
    func_001afb50();  // 1afb50                                 // 0x00648e10: jal 0x1afb50
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00648e14: sw $v0, 0xbb8($s0)
    v1 = 1;                                                     // 0x00648e18: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x648e48;                          // 0x00648e1c: bne $v0, $v1, 0x648e48
    /* nop */                                                   // 0x00648e20: nop 
    func_001af6e0();  // 1af6e0                                 // 0x00648e24: jal 0x1af6e0
    /* nop */                                                   // 0x00648e28: nop 
    if (v0 != 0) goto label_0x648e54;                           // 0x00648e2c: bnez $v0, 0x648e54
    /* nop */                                                   // 0x00648e30: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648e34: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x00648e38: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648e3c: lbu $a0, 0xcc0($s0)
    goto label_0x648e54;                                        // 0x00648e40: b 0x648e54
    /* nop */                                                   // 0x00648e44: nop 
label_0x648e48:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648e48: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x00648e4c: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648e50: lbu $a0, 0xcc0($s0)
label_0x648e54:
    a0 = s0;                                                    // 0x00648e54: move $a0, $s0
label_0x648e58:
    func_0055eff0();  // 55eff0                                 // 0x00648e58: jal 0x55eff0
    /* nop */                                                   // 0x00648e5c: nop 
    func_0068b270();  // 68b270                                 // 0x00648e60: jal 0x68b270
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648e64: lbu $a0, 0xcc0($s0)
    v0 = 0x4f00 << 16;                                          // 0x00648e68: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00648e6c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00648e70: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00648e74: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x648e90;                          // 0x00648e78: bc1t 0x648e90
    /* nop */                                                   // 0x00648e7c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00648e80: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00648e84: mfc1 $v1, $f0
    goto label_0x648eac;                                        // 0x00648e88: b 0x648eac
    v0 = 0xc8;                                                  // 0x00648e8c: addiu $v0, $zero, 0xc8
label_0x648e90:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00648e90: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00648e94: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00648e98: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00648e9c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00648ea0: nop 
    v1 = v1 | v0;                                               // 0x00648ea4: or $v1, $v1, $v0
    v0 = 0xc8;                                                  // 0x00648ea8: addiu $v0, $zero, 0xc8
label_0x648eac:
    if (v1 == v0) goto label_0x648ee0;                          // 0x00648eac: beq $v1, $v0, 0x648ee0
    v0 = 0x4120 << 16;                                          // 0x00648eb0: lui $v0, 0x4120
    v0 = 0x64;                                                  // 0x00648eb4: addiu $v0, $zero, 0x64
    v0 = 0x4120 << 16;                                          // 0x00648eb8: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x00648ebc: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648ec0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648ec4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648ec8: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x00648ecc: jal 0x5a4ff0
    a1 = 0x0071df20;  // a1 + -0x20e0                           // 0x00648ed0: addiu $a1, $a1, -0x20e0
    goto label_0x648f98;                                        // 0x00648ed4: b 0x648f98
    /* nop */                                                   // 0x00648ed8: nop 
    v0 = 0x4120 << 16;                                          // 0x00648edc: lui $v0, 0x4120
label_0x648ee0:
    a1 = 0x72 << 16;                                            // 0x00648ee0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648ee4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00648ee8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648eec: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x00648ef0: jal 0x5a4ff0
    a1 = 0x0071df28;  // a1 + -0x20d8                           // 0x00648ef4: addiu $a1, $a1, -0x20d8
    goto label_0x648f98;                                        // 0x00648ef8: b 0x648f98
    /* nop */                                                   // 0x00648efc: nop 
label_0x648f00:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00648f00: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00648f04: jal 0x55eb00
    a0 = s0;                                                    // 0x00648f08: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00648f0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00648f10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x648f98;                           // 0x00648f14: blez $v1, 0x648f98
    /* nop */                                                   // 0x00648f18: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00648f1c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00648f20: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648f24: sb $v0, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00648f28: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x00648f2c: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00648f30: lbu $a0, 0xcc0($s0)
    goto label_0x648f98;                                        // 0x00648f34: b 0x648f98
    *(uint8_t*)((s0) + 0xcc0) = 0;                              // 0x00648f38: sb $zero, 0xcc0($s0)
label_0x648f3c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00648f3c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00648f40: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00648f44: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00648f48: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00648f4c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00648f50: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00648f54: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00648f58: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00648f5c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648f60: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00648f64: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00648f68: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00648f6c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00648f70: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648f74: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648f78: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00648f7c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00648f80: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00648f84: jal 0x55efb0
    a0 = s0;                                                    // 0x00648f88: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00648f8c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00648f90: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00648f94: sw $zero, 0x4ec($s0)
label_0x648f98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00648f98: ld $ra, 0x10($sp)
label_0x648f9c:
    s0 = *(vec128_t*)(sp);                                      // 0x00648f9c: lq $s0, 0($sp)
    return;                                                     // 0x00648fa0: jr $ra
    sp = sp + 0x20;                                             // 0x00648fa4: addiu $sp, $sp, 0x20
}