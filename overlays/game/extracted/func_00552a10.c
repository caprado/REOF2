void func_00552a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00552a10: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00552a14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552a18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552a1c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552a20: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552a24: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x00552a28: addiu $a0, $sp, 0x30
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00552a2c: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00552a30: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x552ae8;                          // 0x00552a34: beq $a0, $v1, 0x552ae8
    /* nop */                                                   // 0x00552a38: nop 
    if (a0 == 0) goto label_0x552a4c;                           // 0x00552a3c: beqz $a0, 0x552a4c
    /* nop */                                                   // 0x00552a40: nop 
    goto label_0x552bc4;                                        // 0x00552a44: b 0x552bc4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552a48: ld $ra, 0x20($sp)
label_0x552a4c:
    v0 = a0 + 1;                                                // 0x00552a4c: addiu $v0, $a0, 1
    a1 = 0x48 << 16;                                            // 0x00552a50: lui $a1, 0x48
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552a54: sb $v0, 8($s0)
    v1 = 0x4170 << 16;                                          // 0x00552a58: lui $v1, 0x4170
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00552a5c: sw $zero, 0xc0($s0)
    v0 = 0xc110 << 16;                                          // 0x00552a60: lui $v0, 0xc110
    *(uint32_t*)((s0) + 0xc4) = v1;                             // 0x00552a64: sw $v1, 0xc4($s0)
    a0 = sp + 0x70;                                             // 0x00552a68: addiu $a0, $sp, 0x70
    *(uint32_t*)((s0) + 0xc8) = v0;                             // 0x00552a6c: sw $v0, 0xc8($s0)
    a1 = 0x0047bd68;  // a1 + -0x4298                           // 0x00552a70: addiu $a1, $a1, -0x4298
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00552a74: sw $zero, 0xcc($s0)
    a2 = s0 + 0x38;                                             // 0x00552a78: addiu $a2, $s0, 0x38
    FPU_F0 = *(float*)((gp) + -0x7f68);  // Load float          // 0x00552a7c: lwc1 $f0, -0x7f68($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00552a80: swc1 $f0, 0xd0($s0)
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x00552a84: lwc1 $f0, -0x7f64($gp)
    func_00349f50();  // 349f50                                 // 0x00552a88: jal 0x349f50
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00552a8c: swc1 $f0, 0xd4($s0)
    v0 = *(int16_t*)((sp) + 0x72);                              // 0x00552a90: lh $v0, 0x72($sp)
    a0 = s0;                                                    // 0x00552a94: move $a0, $s0
    a1 = 0x1b;                                                  // 0x00552a98: addiu $a1, $zero, 0x1b
    a2 = 1;                                                     // 0x00552a9c: addiu $a2, $zero, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00552aa0: sh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x00552aa4: sh $zero, 0x90($s0)
    func_005abda0();  // 5abda0                                 // 0x00552aa8: jal 0x5abda0
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x00552aac: sh $zero, 0x94($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00552ab0: lw $a0, 0x28($s0)
    a1 = s0;                                                    // 0x00552ab4: move $a1, $s0
    a2 = 0;                                                     // 0x00552ab8: move $a2, $zero
    a3 = 0;                                                     // 0x00552abc: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x00552ac0: jal 0x547ee0
    t0 = 0;                                                     // 0x00552ac4: move $t0, $zero
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00552ac8: lw $a0, 0x28($s0)
    a1 = s0;                                                    // 0x00552acc: move $a1, $s0
    a2 = 1;                                                     // 0x00552ad0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00552ad4: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x00552ad8: jal 0x547ee0
    t0 = 0;                                                     // 0x00552adc: move $t0, $zero
    goto label_0x552bc0;                                        // 0x00552ae0: b 0x552bc0
    /* nop */                                                   // 0x00552ae4: nop 
label_0x552ae8:
    func_00552be0();  // 552be0                                 // 0x00552ae8: jal 0x552be0
    a0 = s0;                                                    // 0x00552aec: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x00552af0: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00552af4: lwc1 $f1, 0xc4($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00552af8: mtc1 $zero, $f0
    /* nop */                                                   // 0x00552afc: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00552b00: add.s $f1, $f1, $f2
    *(float*)((s0) + 0xc4) = FPU_F1;  // Store float            // 0x00552b04: swc1 $f1, 0xc4($s0)
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x00552b08: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x00552b0c: lwc1 $f1, 0xc8($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00552b10: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00552b14: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x552b28;                          // 0x00552b18: bc1t 0x552b28
    *(float*)((s0) + 0xc8) = FPU_F1;  // Store float            // 0x00552b1c: swc1 $f1, 0xc8($s0)
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00552b20: swc1 $f0, 0xc8($s0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00552b24: swc1 $f0, 0xd4($s0)
label_0x552b28:
    a0 = s0 + 0x38;                                             // 0x00552b28: addiu $a0, $s0, 0x38
    a1 = sp + 0x7f;                                             // 0x00552b2c: addiu $a1, $sp, 0x7f
    func_005f2b60();  // 5f2b60                                 // 0x00552b30: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00552b34: addiu $a2, $zero, 0xff
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00552b38: swc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00552b3c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552b40: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00552b44: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x552bc0;                         // 0x00552b48: bc1f 0x552bc0
    /* nop */                                                   // 0x00552b4c: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00552b50: lbu $v0, 8($s0)
    a1 = 7;                                                     // 0x00552b54: addiu $a1, $zero, 7
    v0 = v0 + 1;                                                // 0x00552b58: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552b5c: sb $v0, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552b60: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00552b64: swc1 $f0, 0x3c($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00552b68: lw $a0, 0x28($s0)
    func_001b8a80();  // 1b8a80                                 // 0x00552b6c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00552b70: move $a2, $zero
    s1 = 0;                                                     // 0x00552b74: move $s1, $zero
label_0x552b78:
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x00552b78: lw $a0, 0x24($s0)
    t1 = s1 & 0xff;                                             // 0x00552b7c: andi $t1, $s1, 0xff
    a1 = s0 + 0x50;                                             // 0x00552b80: addiu $a1, $s0, 0x50
    a2 = s0 + 0x38;                                             // 0x00552b84: addiu $a2, $s0, 0x38
    a3 = s0 + 0x90;                                             // 0x00552b88: addiu $a3, $s0, 0x90
    func_00551ea0();  // 551ea0                                 // 0x00552b8c: jal 0x551ea0
    t0 = 3;                                                     // 0x00552b90: addiu $t0, $zero, 3
    v0 = s1 + 1;                                                // 0x00552b94: addiu $v0, $s1, 1
    s1 = (int64_t)v0 << 0x30;                                   // 0x00552b98: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00552b9c: dsra32 $s1, $s1, 0x10
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x00552ba0: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x552b78;                           // 0x00552ba4: bnez $v0, 0x552b78
    /* nop */                                                   // 0x00552ba8: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00552bac: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00552bb0: move $a0, $s0
    v0 = v0 | 1;                                                // 0x00552bb4: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00552bb8: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00552bbc: sb $v0, 0x115($s0)
label_0x552bc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00552bc0: ld $ra, 0x20($sp)
label_0x552bc4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552bc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552bc8: lq $s0, 0($sp)
    return;                                                     // 0x00552bcc: jr $ra
    sp = sp + 0x80;                                             // 0x00552bd0: addiu $sp, $sp, 0x80
}