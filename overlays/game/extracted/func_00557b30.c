void func_00557b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00557b30: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x00557b34: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00557b38: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00557b3c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557b40: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00557b44: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00557b48: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00557b4c: move $s1, $a1
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00557b50: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x557df0;                          // 0x00557b54: beq $a0, $v1, 0x557df0
    s0 = 0;                                                     // 0x00557b58: move $s0, $zero
    at = 0x49 << 16;                                            // 0x00557b5c: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x00557b60: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00557b64: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x557df0;                          // 0x00557b68: bne $a0, $v1, 0x557df0
    /* nop */                                                   // 0x00557b6c: nop 
    func_001afb10();  // 1afb10                                 // 0x00557b70: jal 0x1afb10
    /* nop */                                                   // 0x00557b74: nop 
    v1 = 1;                                                     // 0x00557b78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x557ba8;                          // 0x00557b7c: bne $v0, $v1, 0x557ba8
    /* nop */                                                   // 0x00557b80: nop 
    v0 = *(uint8_t*)((s2) + 0xbb4);                             // 0x00557b84: lbu $v0, 0xbb4($s2)
    if (v0 == 0) goto label_0x557ba8;                           // 0x00557b88: beqz $v0, 0x557ba8
    /* nop */                                                   // 0x00557b8c: nop 
    func_007e3660();  // 7e3660                                 // 0x00557b90: jal 0x7e3660
    a0 = s2;                                                    // 0x00557b94: move $a0, $s2
    if (v0 == 0) goto label_0x557ba8;                           // 0x00557b98: beqz $v0, 0x557ba8
    /* nop */                                                   // 0x00557b9c: nop 
    goto label_0x557df0;                                        // 0x00557ba0: b 0x557df0
    *(uint16_t*)((s2) + 0xbe0) = 0;                             // 0x00557ba4: sh $zero, 0xbe0($s2)
label_0x557ba8:
    a0 = *(uint8_t*)((s2) + 0xce4);                             // 0x00557ba8: lbu $a0, 0xce4($s2)
    v0 = 0xff;                                                  // 0x00557bac: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x557bc4;                          // 0x00557bb0: beq $a0, $v0, 0x557bc4
    /* nop */                                                   // 0x00557bb4: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x00557bb8: jal 0x63e0d0
    /* nop */                                                   // 0x00557bbc: nop 
    s0 = v0;                                                    // 0x00557bc0: move $s0, $v0
label_0x557bc4:
    func_001afb10();  // 1afb10                                 // 0x00557bc4: jal 0x1afb10
    /* nop */                                                   // 0x00557bc8: nop 
    v1 = 1;                                                     // 0x00557bcc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x557be4;                          // 0x00557bd0: bne $v0, $v1, 0x557be4
    /* nop */                                                   // 0x00557bd4: nop 
    v1 = *(uint8_t*)((s2) + 0xbb4);                             // 0x00557bd8: lbu $v1, 0xbb4($s2)
    if (v1 != 0) goto label_0x557bf4;                           // 0x00557bdc: bnez $v1, 0x557bf4
    /* nop */                                                   // 0x00557be0: nop 
label_0x557be4:
    a0 = *(int32_t*)((s2) + 0xf90);                             // 0x00557be4: lw $a0, 0xf90($s2)
    v1 = a0 & 0x800;                                            // 0x00557be8: andi $v1, $a0, 0x800
    if (v1 == 0) goto label_0x557d3c;                           // 0x00557bec: beqz $v1, 0x557d3c
    /* nop */                                                   // 0x00557bf0: nop 
label_0x557bf4:
    if (s0 == 0) goto label_0x557df0;                           // 0x00557bf4: beqz $s0, 0x557df0
    /* nop */                                                   // 0x00557bf8: nop 
    v1 = *(int8_t*)(s0);                                        // 0x00557bfc: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x557df0;                           // 0x00557c00: beqz $v1, 0x557df0
    /* nop */                                                   // 0x00557c04: nop 
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x00557c08: lw $v1, 0x34($s2)
    v0 = sp + 0x60;                                             // 0x00557c0c: addiu $v0, $sp, 0x60
    v1 = *(int32_t*)((v1) + 0x84c);                             // 0x00557c10: lw $v1, 0x84c($v1)
    FPU_F2 = *(float*)((v1) + 0x30);  // Load float             // 0x00557c14: lwc1 $f2, 0x30($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x00557c18: lwc1 $f1, 0x34($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x00557c1c: lwc1 $f0, 0x38($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00557c20: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00557c24: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00557c28: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00557c2c: lw $v0, 0x34($s0)
    if (v0 != 0) goto label_0x557c5c;                           // 0x00557c30: bnez $v0, 0x557c5c
    v1 = v0 + 0x820;                                            // 0x00557c34: addiu $v1, $v0, 0x820
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00557c38: lwc1 $f2, 0x38($s0)
    v0 = sp + 0x50;                                             // 0x00557c3c: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00557c40: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00557c44: lwc1 $f0, 0x40($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00557c48: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00557c4c: swc1 $f1, 4($v0)
    goto label_0x557ca0;                                        // 0x00557c50: b 0x557ca0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00557c54: swc1 $f0, 8($v0)
    v1 = v0 + 0x820;                                            // 0x00557c58: addiu $v1, $v0, 0x820
label_0x557c5c:
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00557c5c: lw $v0, 0x820($v0)
    if (v0 == 0) goto label_0x557c80;                           // 0x00557c60: beqz $v0, 0x557c80
    /* nop */                                                   // 0x00557c64: nop 
    v0 = *(uint8_t*)((s0) + 0x54d);                             // 0x00557c68: lbu $v0, 0x54d($s0)
    v0 = v0 << 2;                                               // 0x00557c6c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x00557c70: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00557c74: lw $v0, 0($v0)
    goto label_0x557c84;                                        // 0x00557c78: b 0x557c84
    v1 = v0 + 0x30;                                             // 0x00557c7c: addiu $v1, $v0, 0x30
label_0x557c80:
    v1 = s0 + 0x38;                                             // 0x00557c80: addiu $v1, $s0, 0x38
label_0x557c84:
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00557c84: lwc1 $f2, 0($v1)
    v0 = sp + 0x50;                                             // 0x00557c88: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00557c8c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00557c90: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00557c94: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00557c98: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00557c9c: swc1 $f0, 8($v0)
label_0x557ca0:
    func_00588cc0();  // 588cc0                                 // 0x00557ca0: jal 0x588cc0
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x00557ca4: lbu $a0, 0xc8c($s2)
    v1 = *(int32_t*)(v0);                                       // 0x00557ca8: lw $v1, 0($v0)
    v0 = 0x100 << 16;                                           // 0x00557cac: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x00557cb0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x557cd8;                           // 0x00557cb4: beqz $v0, 0x557cd8
    a0 = sp + 0x48;                                             // 0x00557cb8: addiu $a0, $sp, 0x48
    FPU_F1 = *(float*)((sp) + 0x54);  // Load float             // 0x00557cbc: lwc1 $f1, 0x54($sp)
    v0 = 0x42a0 << 16;                                          // 0x00557cc0: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00557cc4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00557cc8: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00557ccc: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00557cd0: swc1 $f0, 0x54($sp)
    a0 = sp + 0x48;                                             // 0x00557cd4: addiu $a0, $sp, 0x48
label_0x557cd8:
    a1 = sp + 0x60;                                             // 0x00557cd8: addiu $a1, $sp, 0x60
    func_00349f50();  // 349f50                                 // 0x00557cdc: jal 0x349f50
    a2 = sp + 0x50;                                             // 0x00557ce0: addiu $a2, $sp, 0x50
    v1 = 0x3f80 << 16;                                          // 0x00557ce4: lui $v1, 0x3f80
    v0 = 0x4080 << 16;                                          // 0x00557ce8: lui $v0, 0x4080
    a0 = s2 + 0xbe0;                                            // 0x00557cec: addiu $a0, $s2, 0xbe0
    a2 = sp + 0x48;                                             // 0x00557cf0: addiu $a2, $sp, 0x48
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00557cf4: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00557cf8: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x00557cfc: jal 0x639e50
    a1 = a0;                                                    // 0x00557d00: move $a1, $a0
    v1 = *(int16_t*)((s2) + 0xbe0);                             // 0x00557d04: lh $v1, 0xbe0($s2)
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x00557d08: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x557d1c;                           // 0x00557d0c: bnez $at, 0x557d1c
    /* nop */                                                   // 0x00557d10: nop 
    v1 = 0x2000;                                                // 0x00557d14: addiu $v1, $zero, 0x2000
    *(uint16_t*)((s2) + 0xbe0) = v1;                            // 0x00557d18: sh $v1, 0xbe0($s2)
label_0x557d1c:
    v1 = *(int16_t*)((s2) + 0xbe0);                             // 0x00557d1c: lh $v1, 0xbe0($s2)
    at = (v1 < -0x2000) ? 1 : 0;                                // 0x00557d20: slti $at, $v1, -0x2000
    if (at == 0) goto label_0x557df0;                           // 0x00557d24: beqz $at, 0x557df0
    /* nop */                                                   // 0x00557d28: nop 
    v1 = -0x2000;                                               // 0x00557d2c: addiu $v1, $zero, -0x2000
    *(uint16_t*)((s2) + 0xbe0) = v1;                            // 0x00557d30: sh $v1, 0xbe0($s2)
    goto label_0x557df4;                                        // 0x00557d34: b 0x557df4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00557d38: ld $ra, 0x30($sp)
label_0x557d3c:
    if (s1 == 0) goto label_0x557db0;                           // 0x00557d3c: beqz $s1, 0x557db0
    /* nop */                                                   // 0x00557d40: nop 
    v1 = a0 & 3;                                                // 0x00557d44: andi $v1, $a0, 3
    v0 = 2;                                                     // 0x00557d48: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x557d80;                          // 0x00557d4c: beq $v1, $v0, 0x557d80
    /* nop */                                                   // 0x00557d50: nop 
    v0 = 1;                                                     // 0x00557d54: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x557d6c;                          // 0x00557d58: beq $v1, $v0, 0x557d6c
    a0 = s2 + 0xbe0;                                            // 0x00557d5c: addiu $a0, $s2, 0xbe0
    goto label_0x557d9c;                                        // 0x00557d60: b 0x557d9c
    a0 = s2 + 0xbe0;                                            // 0x00557d64: addiu $a0, $s2, 0xbe0
    a0 = s2 + 0xbe0;                                            // 0x00557d68: addiu $a0, $s2, 0xbe0
label_0x557d6c:
    a1 = 0x1fff;                                                // 0x00557d6c: addiu $a1, $zero, 0x1fff
    func_00349e30();  // 349e30                                 // 0x00557d70: jal 0x349e30
    a2 = 0x492;                                                 // 0x00557d74: addiu $a2, $zero, 0x492
    goto label_0x557df0;                                        // 0x00557d78: b 0x557df0
    /* nop */                                                   // 0x00557d7c: nop 
label_0x557d80:
    a0 = s2 + 0xbe0;                                            // 0x00557d80: addiu $a0, $s2, 0xbe0
    a1 = -0x1fff;                                               // 0x00557d84: addiu $a1, $zero, -0x1fff
    func_00349e30();  // 349e30                                 // 0x00557d88: jal 0x349e30
    a2 = 0x492;                                                 // 0x00557d8c: addiu $a2, $zero, 0x492
    goto label_0x557df0;                                        // 0x00557d90: b 0x557df0
    /* nop */                                                   // 0x00557d94: nop 
    a0 = s2 + 0xbe0;                                            // 0x00557d98: addiu $a0, $s2, 0xbe0
label_0x557d9c:
    a1 = 0;                                                     // 0x00557d9c: move $a1, $zero
    func_00349e30();  // 349e30                                 // 0x00557da0: jal 0x349e30
    a2 = 0xaaa;                                                 // 0x00557da4: addiu $a2, $zero, 0xaaa
    goto label_0x557df0;                                        // 0x00557da8: b 0x557df0
    /* nop */                                                   // 0x00557dac: nop 
label_0x557db0:
    a0 = a0 & 3;                                                // 0x00557db0: andi $a0, $a0, 3
    v1 = 2;                                                     // 0x00557db4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x557de4;                          // 0x00557db8: beq $a0, $v1, 0x557de4
    v1 = -0x2000;                                               // 0x00557dbc: addiu $v1, $zero, -0x2000
    v1 = 1;                                                     // 0x00557dc0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x557dd8;                          // 0x00557dc4: beq $a0, $v1, 0x557dd8
    v1 = 0x2000;                                                // 0x00557dc8: addiu $v1, $zero, 0x2000
    goto label_0x557df0;                                        // 0x00557dcc: b 0x557df0
    *(uint16_t*)((s2) + 0xbe0) = 0;                             // 0x00557dd0: sh $zero, 0xbe0($s2)
    v1 = 0x2000;                                                // 0x00557dd4: addiu $v1, $zero, 0x2000
label_0x557dd8:
    goto label_0x557df0;                                        // 0x00557dd8: b 0x557df0
    *(uint16_t*)((s2) + 0xbe0) = v1;                            // 0x00557ddc: sh $v1, 0xbe0($s2)
    v1 = -0x2000;                                               // 0x00557de0: addiu $v1, $zero, -0x2000
label_0x557de4:
    goto label_0x557df0;                                        // 0x00557de4: b 0x557df0
    *(uint16_t*)((s2) + 0xbe0) = v1;                            // 0x00557de8: sh $v1, 0xbe0($s2)
    *(uint16_t*)((s2) + 0xbe0) = 0;                             // 0x00557dec: sh $zero, 0xbe0($s2)
label_0x557df0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00557df0: ld $ra, 0x30($sp)
label_0x557df4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00557df4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557df8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557dfc: lq $s0, 0($sp)
    return;                                                     // 0x00557e00: jr $ra
    sp = sp + 0x70;                                             // 0x00557e04: addiu $sp, $sp, 0x70
}