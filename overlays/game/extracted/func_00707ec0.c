void func_00707ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00707ec0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x00707ec4: lui $v1, 0x76
    v0 = 0x75 << 16;                                            // 0x00707ec8: lui $v0, 0x75
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00707ecc: addiu $v1, $v1, 0x675
    v0 = 0x007501b0;  // v0 + 0x1b0                             // 0x00707ed0: addiu $v0, $v0, 0x1b0
    a1 = a2 << 1;                                               // 0x00707ed4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00707ed8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00707edc: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00707ee0: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00707ee4: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00707ee8: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00707eec: sb $v1, 0($a1)
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x00707ef0: sb $zero, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00707ef4: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00707ef8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00707efc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00707f00: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00707f04: jr $v0
    /* nop */                                                   // 0x00707f08: nop 
    /* nop */                                                   // 0x00707f0c: nop 
label_0x707f10:
    sp = sp + -0x20;                                            // 0x00707f10: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00707f14: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00707f18: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x00707f1c: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00707f20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00707f24: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x00707f28: sb $a2, 0x32($a0)
    v1 = 1;                                                     // 0x00707f2c: addiu $v1, $zero, 1
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00707f30: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x707fdc;                          // 0x00707f34: beq $a1, $v1, 0x707fdc
    s0 = a0;                                                    // 0x00707f38: move $s0, $a0
    if (a1 == a2) goto label_0x707f5c;                          // 0x00707f3c: beq $a1, $a2, 0x707f5c
    /* nop */                                                   // 0x00707f40: nop 
    if (a1 == 0) goto label_0x707f54;                           // 0x00707f44: beqz $a1, 0x707f54
    /* nop */                                                   // 0x00707f48: nop 
    goto label_0x708000;                                        // 0x00707f4c: b 0x708000
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707f50: ld $ra, 0x10($sp)
label_0x707f54:
    func_00615060();  // 615060                                 // 0x00707f54: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00707f58: lbu $a1, 3($s0)
label_0x707f5c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00707f5c: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x00707f60: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x707f78;                          // 0x00707f64: bne $v1, $v0, 0x707f78
    v0 = 1;                                                     // 0x00707f68: addiu $v0, $zero, 1
    v0 = 0x3e;                                                  // 0x00707f6c: addiu $v0, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00707f70: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x00707f74: addiu $v0, $zero, 1
label_0x707f78:
    at = 0x72 << 16;                                            // 0x00707f78: lui $at, 0x72
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00707f7c: sb $v0, 0xa($s0)
    v1 = g_0071a0d4;  // Global at 0x0071a0d4                   // 0x00707f80: lh $v1, -0x5f2c($at)
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00707f84: lhu $v0, 0x1f2($s0)
    if (v1 != v0) goto label_0x707fac;                          // 0x00707f88: bne $v1, $v0, 0x707fac
    /* nop */                                                   // 0x00707f8c: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00707f90: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x00707f94: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00707f98: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00707f9c: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x00707fa0: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x00707fa4: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x00707fa8: addiu $a0, $v0, 0x40
label_0x707fac:
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x00707fac: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x00707fb0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707fb4: mtc1 $v0, $f13
    v1 = 0x0024a5c8;  // gp-0x6b28                              // 0x00707fb8: addiu $v1, $gp, -0x6b28
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707fbc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00707fc0: move $a0, $s0
    v0 = v1 + a1;                                               // 0x00707fc4: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x00707fc8: lbu $a1, 0($v0)
    func_00708360();  // 708360                                 // 0x00707fcc: jal 0x708360
    a2 = 0;                                                     // 0x00707fd0: move $a2, $zero
    goto label_0x707ffc;                                        // 0x00707fd4: b 0x707ffc
    /* nop */                                                   // 0x00707fd8: nop 
label_0x707fdc:
    v0 = 0x3f80 << 16;                                          // 0x00707fdc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00707fe0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00707fe4: jal 0x55eb00
    /* nop */                                                   // 0x00707fe8: nop 
    if (v0 == 0) goto label_0x707ffc;                           // 0x00707fec: beqz $v0, 0x707ffc
    a0 = s0;                                                    // 0x00707ff0: move $a0, $s0
    func_00708430();  // 708430                                 // 0x00707ff4: jal 0x708430
    /* nop */                                                   // 0x00707ff8: nop 
label_0x707ffc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707ffc: ld $ra, 0x10($sp)
label_0x708000:
    s0 = *(vec128_t*)(sp);                                      // 0x00708000: lq $s0, 0($sp)
    return;                                                     // 0x00708004: jr $ra
    sp = sp + 0x20;                                             // 0x00708008: addiu $sp, $sp, 0x20
}