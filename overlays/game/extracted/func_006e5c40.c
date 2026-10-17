void func_006e5c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e5c40: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006e5c44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e5c48: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e5c4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e5c50: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e5c54: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x006e5c58: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x006e5c5c: lui $s0, 0x47
    if (a0 == v1) goto label_0x6e5e10;                          // 0x006e5c60: beq $a0, $v1, 0x6e5e10
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x006e5c64: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x006e5c68: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e5cec;                          // 0x006e5c6c: beq $a0, $v1, 0x6e5cec
    v1 = 0;                                                     // 0x006e5c70: move $v1, $zero
    if (a0 == 0) goto label_0x6e5c84;                           // 0x006e5c74: beqz $a0, 0x6e5c84
    /* nop */                                                   // 0x006e5c78: nop 
    goto label_0x6e5e5c;                                        // 0x006e5c7c: b 0x6e5e5c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5c80: ld $ra, 0x20($sp)
label_0x6e5c84:
    v0 = a0 + 1;                                                // 0x006e5c84: addiu $v0, $a0, 1
    a1 = s1 + 0x30;                                             // 0x006e5c88: addiu $a1, $s1, 0x30
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006e5c8c: sb $v0, 8($s1)
    a0 = 8;                                                     // 0x006e5c90: addiu $a0, $zero, 8
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006e5c94: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x006e5c98: sh $zero, 0xe($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5c9c: lbu $v0, 6($s1)
    v0 = v0 << 6;                                               // 0x006e5ca0: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5ca4: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x006e5ca8: addiu $a2, $v0, 0xb20
label_0x6e5cac:
    v1 = *(int32_t*)(a2);                                       // 0x006e5cac: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5cb0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5cb4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5cb8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5cbc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5cc0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5cac;                            // 0x006e5cc4: bgtz $a0, 0x6e5cac
    a1 = a1 + 8;                                                // 0x006e5cc8: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5ccc: lbu $a0, 6($s1)
    func_005a8e50();  // 5a8e50                                 // 0x006e5cd0: jal 0x5a8e50
    a1 = s1 + 0x30;                                             // 0x006e5cd4: addiu $a1, $s1, 0x30
    a0 = 0;                                                     // 0x006e5cd8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e5cdc: jal 0x1b8170
    a1 = 1;                                                     // 0x006e5ce0: addiu $a1, $zero, 1
    goto label_0x6e5e58;                                        // 0x006e5ce4: b 0x6e5e58
    /* nop */                                                   // 0x006e5ce8: nop 
label_0x6e5cec:
    goto label_0x6e5de8;                                        // 0x006e5cec: b 0x6e5de8
    /* nop */                                                   // 0x006e5cf0: nop 
label_0x6e5cf4:
    a1 = *(int16_t*)((s1) + 0xe);                               // 0x006e5cf4: lh $a1, 0xe($s1)
    a0 = g_0024a3b8;  // Global at 0x0024a3b8 (gp-0x6d38)       // 0x006e5cf8: lw $a0, -0x6d38($gp)
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x006e5cfc: lh $a2, 0xc($s1)
    a1 = a1 << 3;                                               // 0x006e5d00: sll $a1, $a1, 3
    t0 = a0 + a1;                                               // 0x006e5d04: addu $t0, $a0, $a1
    a3 = *(int32_t*)((t0) + 4);                                 // 0x006e5d08: lw $a3, 4($t0)
    a0 = a2 + 1;                                                // 0x006e5d0c: addiu $a0, $a2, 1
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x006e5d10: lwc1 $f2, 0($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e5d14: lw $a1, 0xc($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x006e5d18: lwc1 $f1, 8($t0)
    a2 = a2 - a3;                                               // 0x006e5d1c: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e5d20: mtc1 $a2, $f0
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x006e5d24: sh $a0, 0xc($s1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006e5d28: sub.s $f1, $f1, $f2
    a2 = a1 - a3;                                               // 0x006e5d2c: subu $a2, $a1, $a3
    a0 = *(int16_t*)((s1) + 0xc);                               // 0x006e5d30: lh $a0, 0xc($s1)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x006e5d34: lw $a1, 0xc($t0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5d38: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x006e5d3c: mul.s $f1, $f1, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x006e5d40: mtc1 $a2, $f0
    /* nop */                                                   // 0x006e5d44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e5d48: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x006e5d4c: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x006e5d50: nop 
    at = (a0 < a1) ? 1 : 0;                                     // 0x006e5d54: slt $at, $a0, $a1
    if (at != 0) goto label_0x6e5d70;                           // 0x006e5d58: bnez $at, 0x6e5d70
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006e5d5c: add.s $f1, $f1, $f2
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x006e5d60: lh $a0, 0xe($s1)
    t0 = t0 + 8;                                                // 0x006e5d64: addiu $t0, $t0, 8
    a0 = a0 + 1;                                                // 0x006e5d68: addiu $a0, $a0, 1
    *(uint16_t*)((s1) + 0xe) = a0;                              // 0x006e5d6c: sh $a0, 0xe($s1)
label_0x6e5d70:
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x006e5d70: lw $a0, 0xc($t0)
    if (a0 >= 0) goto label_0x6e5d88;                           // 0x006e5d74: bgez $a0, 0x6e5d88
    /* nop */                                                   // 0x006e5d78: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006e5d7c: lbu $a0, 8($s1)
    a0 = a0 + 1;                                                // 0x006e5d80: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x006e5d84: sb $a0, 8($s1)
label_0x6e5d88:
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5d88: lbu $a0, 6($s1)
    v1 = v1 + 1;                                                // 0x006e5d8c: addiu $v1, $v1, 1
    v1 = (int64_t)v1 << 0x38;                                   // 0x006e5d90: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006e5d94: dsra32 $v1, $v1, 0x18
    a0 = a0 << 6;                                               // 0x006e5d98: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5d9c: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb50);  // Load float            // 0x006e5da0: lwc1 $f0, 0xb50($a0)
    *(float*)((s1) + 0x60) = FPU_F0;  // Store float            // 0x006e5da4: swc1 $f0, 0x60($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5da8: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5dac: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5db0: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb54);  // Load float            // 0x006e5db4: lwc1 $f0, 0xb54($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006e5db8: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x64) = FPU_F0;  // Store float            // 0x006e5dbc: swc1 $f0, 0x64($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5dc0: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5dc4: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5dc8: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb58);  // Load float            // 0x006e5dcc: lwc1 $f0, 0xb58($a0)
    *(float*)((s1) + 0x68) = FPU_F0;  // Store float            // 0x006e5dd0: swc1 $f0, 0x68($s1)
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5dd4: lbu $a0, 6($s1)
    a0 = a0 << 6;                                               // 0x006e5dd8: sll $a0, $a0, 6
    a0 = s0 + a0;                                               // 0x006e5ddc: addu $a0, $s0, $a0
    FPU_F0 = *(float*)((a0) + 0xb5c);  // Load float            // 0x006e5de0: lwc1 $f0, 0xb5c($a0)
    *(float*)((s1) + 0x6c) = FPU_F0;  // Store float            // 0x006e5de4: swc1 $f0, 0x6c($s1)
label_0x6e5de8:
    at = 0x31 << 16;                                            // 0x006e5de8: lui $at, 0x31
    a1 = (int64_t)v1 << 0x38;                                   // 0x006e5dec: dsll32 $a1, $v1, 0x18
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006e5df0: lbu $a0, 0x37ac($at)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006e5df4: dsra32 $a1, $a1, 0x18
    a0 = a0 + 1;                                                // 0x006e5df8: addiu $a0, $a0, 1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x006e5dfc: slt $a0, $a1, $a0
    if (a0 != 0) goto label_0x6e5cf4;                           // 0x006e5e00: bnez $a0, 0x6e5cf4
    /* nop */                                                   // 0x006e5e04: nop 
    goto label_0x6e5e58;                                        // 0x006e5e08: b 0x6e5e58
    /* nop */                                                   // 0x006e5e0c: nop 
label_0x6e5e10:
    func_005a8ed0();  // 5a8ed0                                 // 0x006e5e10: jal 0x5a8ed0
    a0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5e14: lbu $a0, 6($s1)
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x006e5e18: lbu $v0, 6($s1)
    a2 = s1 + 0x30;                                             // 0x006e5e1c: addiu $a2, $s1, 0x30
    a0 = 8;                                                     // 0x006e5e20: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x006e5e24: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x006e5e28: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x006e5e2c: addiu $a1, $v0, 0xb20
label_0x6e5e30:
    v1 = *(int32_t*)(a2);                                       // 0x006e5e30: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006e5e34: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006e5e38: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x006e5e3c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x006e5e40: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006e5e44: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x6e5e30;                            // 0x006e5e48: bgtz $a0, 0x6e5e30
    a1 = a1 + 8;                                                // 0x006e5e4c: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x006e5e50: jal 0x545800
    a0 = s1;                                                    // 0x006e5e54: move $a0, $s1
label_0x6e5e58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5e58: ld $ra, 0x20($sp)
label_0x6e5e5c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e5e5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e5e60: lq $s0, 0($sp)
    return;                                                     // 0x006e5e64: jr $ra
    sp = sp + 0x30;                                             // 0x006e5e68: addiu $sp, $sp, 0x30
}