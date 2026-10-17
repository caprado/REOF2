void func_006e59f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e59f0: addiu $sp, $sp, -0x50
    v1 = 2;                                                     // 0x006e59f4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e59f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006e59fc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006e5a00: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006e5a04: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006e5a08: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006e5a0c: swc1 $f20, 0($sp)
    s0 = 0x47 << 16;                                            // 0x006e5a10: lui $s0, 0x47
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e5a14: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x6e5bd4;                          // 0x006e5a18: beq $a0, $v1, 0x6e5bd4
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5a1c: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5a20: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e5aa4;                          // 0x006e5a24: beq $a0, $v1, 0x6e5aa4
    s1 = 0;                                                     // 0x006e5a28: move $s1, $zero
    if (a0 == 0) goto label_0x6e5a3c;                           // 0x006e5a2c: beqz $a0, 0x6e5a3c
    /* nop */                                                   // 0x006e5a30: nop 
    goto label_0x6e5c20;                                        // 0x006e5a34: b 0x6e5c20
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e5a38: ld $ra, 0x40($sp)
label_0x6e5a3c:
    v0 = a0 + 1;                                                // 0x006e5a3c: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x006e5a40: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006e5a44: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x006e5a48: addiu $a0, $zero, 8
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006e5a4c: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006e5a50: sh $zero, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5a54: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x006e5a58: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5a5c: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e5a60: addiu $a2, $v0, 0xb20
label_0x6e5a64:
    v1 = *(int32_t*)(a2);                                       // 0x006e5a64: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5a68: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5a6c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5a70: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5a74: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5a78: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5a64;                            // 0x006e5a7c: bgtz $a0, 0x6e5a64
    a1 = a1 + 8;                                                // 0x006e5a80: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5a84: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x006e5a88: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x006e5a8c: addiu $a1, $s2, 0x30
    a0 = 0;                                                     // 0x006e5a90: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e5a94: jal 0x1b8170
    a1 = 0xd;                                                   // 0x006e5a98: addiu $a1, $zero, 0xd
    goto label_0x6e5c1c;                                        // 0x006e5a9c: b 0x6e5c1c
    /* nop */                                                   // 0x006e5aa0: nop 
label_0x6e5aa4:
    goto label_0x6e5bac;                                        // 0x006e5aa4: b 0x6e5bac
    /* nop */                                                   // 0x006e5aa8: nop 
label_0x6e5aac:
    a0 = *(int16_t*)((s2) + 0xe);                               // 0x006e5aac: lh $a0, 0xe($s2)
    v1 = g_0024a3b4;  // Global at 0x0024a3b4 (gp-0x6d3c)       // 0x006e5ab0: lw $v1, -0x6d3c($gp)
    a1 = *(int16_t*)((s2) + 0xc);                               // 0x006e5ab4: lh $a1, 0xc($s2)
    a0 = a0 << 3;                                               // 0x006e5ab8: sll $a0, $a0, 3
    a3 = v1 + a0;                                               // 0x006e5abc: addu $a3, $v1, $a0
    a2 = *(int32_t*)((a3) + 4);                                 // 0x006e5ac0: lw $a2, 4($a3)
    v1 = a1 + 1;                                                // 0x006e5ac4: addiu $v1, $a1, 1
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x006e5ac8: lwc1 $f2, 0($a3)
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006e5acc: lw $a0, 0xc($a3)
    FPU_F1 = *(float*)((a3) + 8);  // Load float                // 0x006e5ad0: lwc1 $f1, 8($a3)
    a1 = a1 - a2;                                               // 0x006e5ad4: subu $a1, $a1, $a2
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006e5ad8: mtc1 $a1, $f0
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006e5adc: sh $v1, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e5ae0: sub.s $f1, $f1, $f2
    a1 = a0 - a2;                                               // 0x006e5ae4: subu $a1, $a0, $a2
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006e5ae8: lh $v1, 0xc($s2)
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006e5aec: lw $a0, 0xc($a3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5af0: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e5af4: mul.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x006e5af8: mtc1 $a1, $f0
    /* nop */                                                   // 0x006e5afc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5b00: cvt.s.w $f0, $f0
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x006e5b04: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x006e5b08: nop 
    at = (v1 < a0) ? 1 : 0;                                     // 0x006e5b0c: slt $at, $v1, $a0
    if (at != 0) goto label_0x6e5b28;                           // 0x006e5b10: bnez $at, 0x6e5b28
    FPU_F20 = FPU_F20 + FPU_F2;                                 // 0x006e5b14: add.s $f20, $f20, $f2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006e5b18: lh $v1, 0xe($s2)
    a3 = a3 + 8;                                                // 0x006e5b1c: addiu $a3, $a3, 8
    v1 = v1 + 1;                                                // 0x006e5b20: addiu $v1, $v1, 1
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006e5b24: sh $v1, 0xe($s2)
label_0x6e5b28:
    v1 = *(int32_t*)((a3) + 0xc);                               // 0x006e5b28: lw $v1, 0xc($a3)
    if (v1 >= 0) goto label_0x6e5b4c;                           // 0x006e5b2c: bgez $v1, 0x6e5b4c
    /* nop */                                                   // 0x006e5b30: nop 
    v0 = *(uint8_t*)((s2) + 8);                                 // 0x006e5b34: lbu $v0, 8($s2)
    a0 = 0;                                                     // 0x006e5b38: move $a0, $zero
    a1 = 0xe;                                                   // 0x006e5b3c: addiu $a1, $zero, 0xe
    v0 = v0 + 1;                                                // 0x006e5b40: addiu $v0, $v0, 1
    func_001b8170();  // 1b8170                                 // 0x006e5b44: jal 0x1b8170
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x006e5b48: sb $v0, 8($s2)
label_0x6e5b4c:
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5b4c: lbu $a0, 6($s2)
    v1 = s1 + 1;                                                // 0x006e5b50: addiu $v1, $s1, 1
    s1 = (int64_t)v1 << 0x38;                                   // 0x006e5b54: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006e5b58: dsra32 $s1, $s1, 0x18
    v1 = a0 << 6;                                               // 0x006e5b5c: sll $v1, $a0, 6
    v1 = s0 + v1;                                               // 0x006e5b60: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x006e5b64: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x006e5b68: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5b6c: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e5b70: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e5b74: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x006e5b78: lwc1 $f0, 0xb54($v1)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x006e5b7c: add.s $f0, $f0, $f20
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x006e5b80: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5b84: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e5b88: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e5b8c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x006e5b90: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x006e5b94: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x006e5b98: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x006e5b9c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x006e5ba0: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x006e5ba4: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x006e5ba8: swc1 $f0, 0x6c($s2)
label_0x6e5bac:
    at = 0x31 << 16;                                            // 0x006e5bac: lui $at, 0x31
    a0 = (int64_t)s1 << 0x38;                                   // 0x006e5bb0: dsll32 $a0, $s1, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x006e5bb4: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006e5bb8: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x006e5bbc: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x006e5bc0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e5aac;                           // 0x006e5bc4: bnez $v1, 0x6e5aac
    /* nop */                                                   // 0x006e5bc8: nop 
    goto label_0x6e5c1c;                                        // 0x006e5bcc: b 0x6e5c1c
    /* nop */                                                   // 0x006e5bd0: nop 
label_0x6e5bd4:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e5bd4: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5bd8: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x006e5bdc: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x006e5be0: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x006e5be4: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e5be8: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5bec: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e5bf0: addiu $a1, $v0, 0xb20
label_0x6e5bf4:
    v1 = *(int32_t*)(a2);                                       // 0x006e5bf4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5bf8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5bfc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5c00: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5c04: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5c08: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5bf4;                            // 0x006e5c0c: bgtz $a0, 0x6e5bf4
    a1 = a1 + 8;                                                // 0x006e5c10: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e5c14: jal 0x545800
    a0 = s2;                                                    // 0x006e5c18: move $a0, $s2
label_0x6e5c1c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e5c1c: ld $ra, 0x40($sp)
label_0x6e5c20:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006e5c20: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006e5c24: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006e5c28: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006e5c2c: lq $s0, 0x10($sp)
    return;                                                     // 0x006e5c30: jr $ra
    sp = sp + 0x50;                                             // 0x006e5c34: addiu $sp, $sp, 0x50
}