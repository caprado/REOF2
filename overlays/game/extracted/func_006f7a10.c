void func_006f7a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f7a10: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006f7a14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f7a18: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f7a1c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f7a20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f7a24: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f7a28: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006f7a2c: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x6f7ab8;                          // 0x006f7a30: beq $a0, $v1, 0x6f7ab8
    s0 = s1 + 0x30;                                             // 0x006f7a34: addiu $s0, $s1, 0x30
    if (a0 == 0) goto label_0x6f7a48;                           // 0x006f7a38: beqz $a0, 0x6f7a48
    /* nop */                                                   // 0x006f7a3c: nop 
    goto label_0x6f7b7c;                                        // 0x006f7a40: b 0x6f7b7c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f7a44: ld $ra, 0x30($sp)
label_0x6f7a48:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006f7a48: sb $v1, 8($s1)
    v0 = 0x1e;                                                  // 0x006f7a4c: addiu $v0, $zero, 0x1e
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x006f7a50: sh $v0, 0xc($s1)
    FPU_F0 = *(float*)((gp) + -0x7eb0);  // Load float          // 0x006f7a54: lwc1 $f0, -0x7eb0($gp)
    *(float*)((s1) + 0x70) = FPU_F0;  // Store float            // 0x006f7a58: swc1 $f0, 0x70($s1)
    v0 = *(uint8_t*)((s1) + 4);                                 // 0x006f7a5c: lbu $v0, 4($s1)
    if (v0 != v1) goto label_0x6f7a74;                          // 0x006f7a60: bne $v0, $v1, 0x6f7a74
    /* nop */                                                   // 0x006f7a64: nop 
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006f7a68: sh $zero, 0xc($s1)
    v0 = 0xbf80 << 16;                                          // 0x006f7a6c: lui $v0, 0xbf80
    *(uint32_t*)((s1) + 0x70) = v0;                             // 0x006f7a70: sw $v0, 0x70($s1)
label_0x6f7a74:
    v1 = *(uint8_t*)((s1) + 5);                                 // 0x006f7a74: lbu $v1, 5($s1)
    v0 = 1;                                                     // 0x006f7a78: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6f7a94;                          // 0x006f7a7c: bne $v1, $v0, 0x6f7a94
    s2 = 0;                                                     // 0x006f7a80: move $s2, $zero
    FPU_F0 = *(float*)((s1) + 0x70);  // Load float             // 0x006f7a84: lwc1 $f0, 0x70($s1)
    FPU_F0 = -FPU_F0;                                           // 0x006f7a88: neg.s $f0, $f0
    *(float*)((s1) + 0x70) = FPU_F0;  // Store float            // 0x006f7a8c: swc1 $f0, 0x70($s1)
    s2 = 0;                                                     // 0x006f7a90: move $s2, $zero
label_0x6f7a94:
    func_005abaa0();  // 5abaa0                                 // 0x006f7a94: jal 0x5abaa0
    a0 = s2 & 0xff;                                             // 0x006f7a98: andi $a0, $s2, 0xff
    v1 = s2 << 2;                                               // 0x006f7a9c: sll $v1, $s2, 2
    v1 = s0 + v1;                                               // 0x006f7aa0: addu $v1, $s0, $v1
    s2 = s2 + 1;                                                // 0x006f7aa4: addiu $s2, $s2, 1
    *(uint32_t*)(v1) = v0;                                      // 0x006f7aa8: sw $v0, 0($v1)
    v1 = (s2 < 0xb) ? 1 : 0;                                    // 0x006f7aac: slti $v1, $s2, 0xb
    if (v1 != 0) goto label_0x6f7a94;                           // 0x006f7ab0: bnez $v1, 0x6f7a94
    /* nop */                                                   // 0x006f7ab4: nop 
label_0x6f7ab8:
    a3 = 0;                                                     // 0x006f7ab8: move $a3, $zero
    a2 = 0;                                                     // 0x006f7abc: move $a2, $zero
    a0 = 0x3f80 << 16;                                          // 0x006f7ac0: lui $a0, 0x3f80
    a1 = 1;                                                     // 0x006f7ac4: addiu $a1, $zero, 1
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x006f7ac8: mtc1 $zero, $f2
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006f7acc: mtc1 $a0, $f0
    v1 = a2 << 2;                                               // 0x006f7ad0: sll $v1, $a2, 2
label_0x6f7ad4:
    v1 = s0 + v1;                                               // 0x006f7ad4: addu $v1, $s0, $v1
    t0 = *(int32_t*)(v1);                                       // 0x006f7ad8: lw $t0, 0($v1)
    if (t0 == 0) goto label_0x6f7b30;                           // 0x006f7adc: beqz $t0, 0x6f7b30
    v1 = a1 << a2;                                              // 0x006f7ae0: sllv $v1, $a1, $a2
    v1 = v1 & 0x61e;                                            // 0x006f7ae4: andi $v1, $v1, 0x61e
    if (v1 == 0) goto label_0x6f7af4;                           // 0x006f7ae8: beqz $v1, 0x6f7af4
    /* nop */                                                   // 0x006f7aec: nop 
    *(uint32_t*)((t0) + 0x214) = a0;                            // 0x006f7af0: sw $a0, 0x214($t0)
label_0x6f7af4:
    FPU_F3 = *(float*)((s1) + 0x70);  // Load float             // 0x006f7af4: lwc1 $f3, 0x70($s1)
    v1 = t0 + 0x198;                                            // 0x006f7af8: addiu $v1, $t0, 0x198
    FPU_F1 = *(float*)((t0) + 0x198);  // Load float            // 0x006f7afc: lwc1 $f1, 0x198($t0)
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x006f7b00: add.s $f1, $f1, $f3
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f7b04: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x6f7b18;                         // 0x006f7b08: bc1f 0x6f7b18
    *(float*)((t0) + 0x198) = FPU_F1;  // Store float           // 0x006f7b0c: swc1 $f1, 0x198($t0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006f7b10: swc1 $f2, 0($v1)
    a3 = a3 + -1;                                               // 0x006f7b14: addiu $a3, $a3, -1
label_0x6f7b18:
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x006f7b18: lwc1 $f1, 0($v1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f7b1c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f7b30;                          // 0x006f7b20: bc1t 0x6f7b30
    /* nop */                                                   // 0x006f7b24: nop 
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006f7b28: swc1 $f0, 0($v1)
    a3 = a3 + 1;                                                // 0x006f7b2c: addiu $a3, $a3, 1
label_0x6f7b30:
    a2 = a2 + 1;                                                // 0x006f7b30: addiu $a2, $a2, 1
    v1 = (a2 < 0xb) ? 1 : 0;                                    // 0x006f7b34: slti $v1, $a2, 0xb
    if (v1 != 0) goto label_0x6f7ad4;                           // 0x006f7b38: bnez $v1, 0x6f7ad4
    v1 = a2 << 2;                                               // 0x006f7b3c: sll $v1, $a2, 2
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006f7b40: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006f7b44: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006f7b48: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f7b4c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f7b50: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f7b70;                            // 0x006f7b54: bltz $v1, 0x6f7b70
    a0 = s1;                                                    // 0x006f7b58: move $a0, $s1
    a0 = lo = (uint64_t)a3 * a3; hi = high32;                   // 0x006f7b5c: mult $a0, $a3, $a3
    v1 = 0x79;                                                  // 0x006f7b60: addiu $v1, $zero, 0x79
    if (a0 != v1) goto label_0x6f7b78;                          // 0x006f7b64: bne $a0, $v1, 0x6f7b78
    /* nop */                                                   // 0x006f7b68: nop 
    a0 = s1;                                                    // 0x006f7b6c: move $a0, $s1
label_0x6f7b70:
    func_00545800();  // 545800                                 // 0x006f7b70: jal 0x545800
    /* nop */                                                   // 0x006f7b74: nop 
label_0x6f7b78:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f7b78: ld $ra, 0x30($sp)
label_0x6f7b7c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f7b7c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f7b80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7b84: lq $s0, 0($sp)
    return;                                                     // 0x006f7b88: jr $ra
    sp = sp + 0x40;                                             // 0x006f7b8c: addiu $sp, $sp, 0x40
}