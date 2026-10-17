void func_005e5a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005e5a30: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x005e5a34: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005e5a38: sd $ra, 0x20($sp)
    v1 = 2;                                                     // 0x005e5a3c: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005e5a40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e5a44: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005e5a48: lw $s0, 0x24($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005e5a4c: sb $a2, 1($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005e5a50: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x005e5a54: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e5a58: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5a5c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e5b78;                          // 0x005e5a60: beq $a1, $v1, 0x5e5b78
    s1 = a0;                                                    // 0x005e5a64: move $s1, $a0
    if (a1 == a2) goto label_0x5e5adc;                          // 0x005e5a68: beq $a1, $a2, 0x5e5adc
    /* nop */                                                   // 0x005e5a6c: nop 
    if (a1 == 0) goto label_0x5e5a80;                           // 0x005e5a70: beqz $a1, 0x5e5a80
    /* nop */                                                   // 0x005e5a74: nop 
    goto label_0x5e5bb0;                                        // 0x005e5a78: b 0x5e5bb0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e5a7c: ld $ra, 0x20($sp)
label_0x5e5a80:
    if (s0 != 0) goto label_0x5e5a98;                           // 0x005e5a80: bnez $s0, 0x5e5a98
    v0 = a1 + 1;                                                // 0x005e5a84: addiu $v0, $a1, 1
    func_005e8ef0();  // 5e8ef0                                 // 0x005e5a88: jal 0x5e8ef0
    /* nop */                                                   // 0x005e5a8c: nop 
    goto label_0x5e5bac;                                        // 0x005e5a90: b 0x5e5bac
    /* nop */                                                   // 0x005e5a94: nop 
label_0x5e5a98:
    a0 = s0 + 0x38;                                             // 0x005e5a98: addiu $a0, $s0, 0x38
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e5a9c: sb $v0, 0xa($s1)
    a1 = 8;                                                     // 0x005e5aa0: addiu $a1, $zero, 8
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005e5aa4: lh $v0, 0xc($s1)
    func_00610370();  // 610370                                 // 0x005e5aa8: jal 0x610370
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x005e5aac: sh $v0, 0x9a($s1)
    a1 = v0 & 0xff;                                             // 0x005e5ab0: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x005e5ab4: jal 0x610320
    a0 = s1 + 0xc60;                                            // 0x005e5ab8: addiu $a0, $s1, 0xc60
    a0 = s1;                                                    // 0x005e5abc: move $a0, $s1
    a1 = 0;                                                     // 0x005e5ac0: move $a1, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e5ac4: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5ac8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e5acc: jal 0x55efb0
    a0 = s1;                                                    // 0x005e5ad0: move $a0, $s1
    goto label_0x5e5bac;                                        // 0x005e5ad4: b 0x5e5bac
    /* nop */                                                   // 0x005e5ad8: nop 
label_0x5e5adc:
    v0 = 0x3f80 << 16;                                          // 0x005e5adc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5ae0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5ae4: jal 0x55eb00
    /* nop */                                                   // 0x005e5ae8: nop 
    if (s0 == 0) goto label_0x5e5b04;                           // 0x005e5aec: beqz $s0, 0x5e5b04
    a0 = s1;                                                    // 0x005e5af0: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005e5af4: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x800;                                            // 0x005e5af8: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x5e5b14;                           // 0x005e5afc: bnez $v0, 0x5e5b14
    v0 = 0x4120 << 16;                                          // 0x005e5b00: lui $v0, 0x4120
label_0x5e5b04:
    func_005e8ef0();  // 5e8ef0                                 // 0x005e5b04: jal 0x5e8ef0
    /* nop */                                                   // 0x005e5b08: nop 
    goto label_0x5e5bac;                                        // 0x005e5b0c: b 0x5e5bac
    /* nop */                                                   // 0x005e5b10: nop 
label_0x5e5b14:
    a2 = 0x72 << 16;                                            // 0x005e5b14: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5b18: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x005e5b1c: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x005e5b20: addiu $a1, $s1, 0xc60
    func_00615db0();  // 615db0                                 // 0x005e5b24: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e5b28: addiu $a2, $a2, -0x32b0
    v1 = *(int16_t*)((s1) + 0x9a);                              // 0x005e5b2c: lh $v1, 0x9a($s1)
    a0 = s1;                                                    // 0x005e5b30: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005e5b34: lh $v0, 0x92($s1)
    a2 = 0x400;                                                 // 0x005e5b38: addiu $a2, $zero, 0x400
    v0 = v1 - v0;                                               // 0x005e5b3c: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e5b40: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e5b44: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e5b48: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e5bac;                           // 0x005e5b4c: beqz $v0, 0x5e5bac
    /* nop */                                                   // 0x005e5b50: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005e5b54: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x005e5b58: move $a0, $s1
    a1 = 5;                                                     // 0x005e5b5c: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x005e5b60: move $a2, $zero
    v0 = v0 + 1;                                                // 0x005e5b64: addiu $v0, $v0, 1
    func_005e94f0();  // 5e94f0                                 // 0x005e5b68: jal 0x5e94f0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005e5b6c: sb $v0, 0xa($s1)
    goto label_0x5e5bac;                                        // 0x005e5b70: b 0x5e5bac
    /* nop */                                                   // 0x005e5b74: nop 
label_0x5e5b78:
    v0 = 0x3f80 << 16;                                          // 0x005e5b78: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5b7c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5b80: jal 0x55eb00
    /* nop */                                                   // 0x005e5b84: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e5b88: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e5b8c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e5bac;                           // 0x005e5b90: blez $v1, 0x5e5bac
    /* nop */                                                   // 0x005e5b94: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005e5b98: lbu $v0, 0x115($s1)
    a0 = s1;                                                    // 0x005e5b9c: move $a0, $s1
    v0 = v0 | 1;                                                // 0x005e5ba0: ori $v0, $v0, 1
    func_005e8ef0();  // 5e8ef0                                 // 0x005e5ba4: jal 0x5e8ef0
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005e5ba8: sb $v0, 0x115($s1)
label_0x5e5bac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005e5bac: ld $ra, 0x20($sp)
label_0x5e5bb0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005e5bb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e5bb4: lq $s0, 0($sp)
    return;                                                     // 0x005e5bb8: jr $ra
    sp = sp + 0x30;                                             // 0x005e5bbc: addiu $sp, $sp, 0x30
}