void func_007dba10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007dba10: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007dba14: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007dba18: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007dba1c: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007dba20: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dba24: sq $s1, 0x10($sp)
    s2 = -1;                                                    // 0x007dba28: addiu $s2, $zero, -1
    *(vec128_t*)(sp) = s0;                                      // 0x007dba2c: sq $s0, 0($sp)
    if (s3 != s2) goto label_0x7dba50;                          // 0x007dba30: bne $s3, $s2, 0x7dba50
    s0 = a0;                                                    // 0x007dba34: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x007dba38: addiu $a0, $s0, 0x38
    func_00343140();  // 343140                                 // 0x007dba3c: jal 0x343140
    a1 = s0 + 0x1038;                                           // 0x007dba40: addiu $a1, $s0, 0x1038
    *(uint16_t*)((s0) + 0x1054) = v0;                           // 0x007dba44: sh $v0, 0x1054($s0)
    goto label_0x7dbc3c;                                        // 0x007dba48: b 0x7dbc3c
    s2 = 0;                                                     // 0x007dba4c: move $s2, $zero
label_0x7dba50:
    v0 = -2;                                                    // 0x007dba50: addiu $v0, $zero, -2
    if (s3 != v0) goto label_0x7dba90;                          // 0x007dba54: bne $s3, $v0, 0x7dba90
    /* nop */                                                   // 0x007dba58: nop 
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007dba5c: lhu $v1, 0x92($s0)
    v0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dba60: lhu $v0, 0x1054($s0)
    v0 = v1 - v0;                                               // 0x007dba64: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x007dba68: andi $v0, $v0, 0xffff
    v0 = v0 + 0x800;                                            // 0x007dba6c: addiu $v0, $v0, 0x800
    v0 = v0 & 0xffff;                                           // 0x007dba70: andi $v0, $v0, 0xffff
    at = (v0 < 0x1000) ? 1 : 0;                                 // 0x007dba74: slti $at, $v0, 0x1000
    if (at == 0) goto label_0x7dba88;                           // 0x007dba78: beqz $at, 0x7dba88
    /* nop */                                                   // 0x007dba7c: nop 
    goto label_0x7dbc40;                                        // 0x007dba80: b 0x7dbc40
    a0 = s0;                                                    // 0x007dba84: move $a0, $s0
label_0x7dba88:
    goto label_0x7dbc3c;                                        // 0x007dba88: b 0x7dbc3c
    s2 = 2;                                                     // 0x007dba8c: addiu $s2, $zero, 2
label_0x7dba90:
    func_007d9fd0();  // 7d9fd0                                 // 0x007dba90: jal 0x7d9fd0
    /* nop */                                                   // 0x007dba94: nop 
    s2 = v0;                                                    // 0x007dba98: move $s2, $v0
    v0 = *(uint8_t*)((v0) + 0x30);                              // 0x007dba9c: lbu $v0, 0x30($v0)
    at = ((unsigned)v0 < (unsigned)0xe) ? 1 : 0;                // 0x007dbaa0: sltiu $at, $v0, 0xe
    if (at == 0) goto label_0x7dbac8;                           // 0x007dbaa4: beqz $at, 0x7dbac8
    a0 = s0 + 0x38;                                             // 0x007dbaa8: addiu $a0, $s0, 0x38
    v1 = 0x7f << 16;                                            // 0x007dbaac: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007dbab0: sll $v0, $v0, 2
    v1 = 0x007f2a20;  // v1 + 0x2a20                            // 0x007dbab4: addiu $v1, $v1, 0x2a20
    v0 = v0 + v1;                                               // 0x007dbab8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dbabc: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007dbac0: jr $v0
    /* nop */                                                   // 0x007dbac4: nop 
label_0x7dbac8:
    func_00343140();  // 343140                                 // 0x007dbac8: jal 0x343140
    a1 = s0 + 0x1038;                                           // 0x007dbacc: addiu $a1, $s0, 0x1038
    goto label_0x7dbb04;                                        // 0x007dbad0: b 0x7dbb04
    s1 = v0 & 0xffff;                                           // 0x007dbad4: andi $s1, $v0, 0xffff
label_0x7dbad8:
    v0 = *(int32_t*)((s2) + 0x58);                              // 0x007dbad8: lw $v0, 0x58($s2)
    v0 = v0 + -0x8000;                                          // 0x007dbadc: addiu $v0, $v0, -0x8000
    goto label_0x7dbb04;                                        // 0x007dbae0: b 0x7dbb04
    s1 = v0 & 0xffff;                                           // 0x007dbae4: andi $s1, $v0, 0xffff
label_0x7dbae8:
    v0 = *(int32_t*)((s2) + 0x58);                              // 0x007dbae8: lw $v0, 0x58($s2)
    v0 = v0 + -0x8000;                                          // 0x007dbaec: addiu $v0, $v0, -0x8000
    goto label_0x7dbb04;                                        // 0x007dbaf0: b 0x7dbb04
    s1 = v0 & 0xffff;                                           // 0x007dbaf4: andi $s1, $v0, 0xffff
label_0x7dbaf8:
    goto label_0x7dbb04;                                        // 0x007dbaf8: b 0x7dbb04
    s1 = *(uint16_t*)((s2) + 0x4c);                             // 0x007dbafc: lhu $s1, 0x4c($s2)
label_0x7dbb00:
    s1 = *(uint16_t*)((s2) + 0x48);                             // 0x007dbb00: lhu $s1, 0x48($s2)
label_0x7dbb04:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007dbb04: lhu $v1, 0x92($s0)
    v0 = s1 & 0xffff;                                           // 0x007dbb08: andi $v0, $s1, 0xffff
    a1 = 0x80 << 16;                                            // 0x007dbb0c: lui $a1, 0x80
    a2 = g_0024b51c;  // Global at 0x0024b51c (gp-0x5bd4)       // 0x007dbb10: lw $a2, -0x5bd4($gp)
    a3 = s3;                                                    // 0x007dbb14: move $a3, $s3
    a0 = s0;                                                    // 0x007dbb18: move $a0, $s0
    a1 = 0x00805640;  // a1 + 0x5640                            // 0x007dbb1c: addiu $a1, $a1, 0x5640
    v0 = v1 - v0;                                               // 0x007dbb20: subu $v0, $v1, $v0
    func_007d9f40();  // 7d9f40                                 // 0x007dbb24: jal 0x7d9f40
    s3 = v0 & 0xffff;                                           // 0x007dbb28: andi $s3, $v0, 0xffff
    if (v0 == 0) goto label_0x7dbb60;                           // 0x007dbb2c: beqz $v0, 0x7dbb60
    /* nop */                                                   // 0x007dbb30: nop 
    v0 = s3 & 0xffff;                                           // 0x007dbb34: andi $v0, $s3, 0xffff
    v1 = 1;                                                     // 0x007dbb38: addiu $v1, $zero, 1
    v0 = v0 + 0x1000;                                           // 0x007dbb3c: addiu $v0, $v0, 0x1000
    s2 = -1;                                                    // 0x007dbb40: addiu $s2, $zero, -1
    v0 = v0 & 0xffff;                                           // 0x007dbb44: andi $v0, $v0, 0xffff
    at = (v0 < 0x2001) ? 1 : 0;                                 // 0x007dbb48: slti $at, $v0, 0x2001
    if (at != 0) goto label_0x7dbc3c;                           // 0x007dbb4c: bnez $at, 0x7dbc3c
    *(uint8_t*)((s0) + 0x100f) = v1;                            // 0x007dbb50: sb $v1, 0x100f($s0)
    *(uint16_t*)((s0) + 0x1054) = s1;                           // 0x007dbb54: sh $s1, 0x1054($s0)
    goto label_0x7dbc3c;                                        // 0x007dbb58: b 0x7dbc3c
    s2 = 2;                                                     // 0x007dbb5c: addiu $s2, $zero, 2
label_0x7dbb60:
    a2 = *(int32_t*)(s2);                                       // 0x007dbb60: lw $a2, 0($s2)
    v0 = sp + 0x64;                                             // 0x007dbb64: addiu $v0, $sp, 0x64
    a1 = *(int32_t*)((s2) + 8);                                 // 0x007dbb68: lw $a1, 8($s2)
    a0 = *(int32_t*)((s2) + 0x10);                              // 0x007dbb6c: lw $a0, 0x10($s2)
    v1 = *(int32_t*)((s2) + 0x18);                              // 0x007dbb70: lw $v1, 0x18($s2)
    a1 = a2 + a1;                                               // 0x007dbb74: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x007dbb78: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x007dbb7c: addu $v1, $v1, $a0
    v1 = v1 >> 2;                                               // 0x007dbb80: sra $v1, $v1, 2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007dbb84: mtc1 $v1, $f0
    /* nop */                                                   // 0x007dbb88: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007dbb8c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x007dbb90: swc1 $f0, 0x60($sp)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x007dbb94: lw $a2, 4($s2)
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x007dbb98: lw $a1, 0xc($s2)
    a0 = *(int32_t*)((s2) + 0x14);                              // 0x007dbb9c: lw $a0, 0x14($s2)
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x007dbba0: lw $v1, 0x1c($s2)
    a1 = a2 + a1;                                               // 0x007dbba4: addu $a1, $a2, $a1
    a0 = a0 + a1;                                               // 0x007dbba8: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x007dbbac: addu $v1, $v1, $a0
    v1 = v1 >> 2;                                               // 0x007dbbb0: sra $v1, $v1, 2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007dbbb4: mtc1 $v1, $f0
    /* nop */                                                   // 0x007dbbb8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007dbbbc: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x007dbbc0: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s2) + 0x20);  // Load float             // 0x007dbbc4: lwc1 $f0, 0x20($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007dbbc8: cvt.s.w $f0, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x007dbbcc: swc1 $f0, 0($v0)
    v1 = *(uint8_t*)((s2) + 0x30);                              // 0x007dbbd0: lbu $v1, 0x30($s2)
    at = ((unsigned)v1 < (unsigned)0xe) ? 1 : 0;                // 0x007dbbd4: sltiu $at, $v1, 0xe
    if (at == 0) goto label_0x7dbc2c;                           // 0x007dbbd8: beqz $at, 0x7dbc2c
    a0 = s0 + 0x38;                                             // 0x007dbbdc: addiu $a0, $s0, 0x38
    a0 = 0x7f << 16;                                            // 0x007dbbe0: lui $a0, 0x7f
    v1 = v1 << 2;                                               // 0x007dbbe4: sll $v1, $v1, 2
    a0 = 0x007f29e0;  // a0 + 0x29e0                            // 0x007dbbe8: addiu $a0, $a0, 0x29e0
    v1 = v1 + a0;                                               // 0x007dbbec: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007dbbf0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007dbbf4: jr $v1
    /* nop */                                                   // 0x007dbbf8: nop 
label_0x7dbbfc:
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x007dbbfc: lwc1 $f0, 0($s2)
    a0 = sp + 0x60;                                             // 0x007dbc00: addiu $a0, $sp, 0x60
    a1 = sp + 0x50;                                             // 0x007dbc04: addiu $a1, $sp, 0x50
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007dbc08: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x007dbc0c: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x007dbc10: lwc1 $f0, 4($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007dbc14: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x007dbc18: swc1 $f0, 0x58($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x007dbc1c: lwc1 $f0, 0($v0)
    func_00191ac0();  // 191ac0                                 // 0x007dbc20: jal 0x191ac0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x007dbc24: swc1 $f0, 0x54($sp)
label_0x7dbc28:
    a0 = s0 + 0x38;                                             // 0x007dbc28: addiu $a0, $s0, 0x38
label_0x7dbc2c:
    func_00343140();  // 343140                                 // 0x007dbc2c: jal 0x343140
    a1 = s0 + 0x1038;                                           // 0x007dbc30: addiu $a1, $s0, 0x1038
    *(uint16_t*)((s0) + 0x1054) = v0;                           // 0x007dbc34: sh $v0, 0x1054($s0)
    s2 = 0;                                                     // 0x007dbc38: move $s2, $zero
label_0x7dbc3c:
    a0 = s0;                                                    // 0x007dbc3c: move $a0, $s0
label_0x7dbc40:
    func_007da160();  // 7da160                                 // 0x007dbc40: jal 0x7da160
    /* nop */                                                   // 0x007dbc44: nop 
    if (v0 == 0) goto label_0x7dbc68;                           // 0x007dbc48: beqz $v0, 0x7dbc68
    a0 = 1;                                                     // 0x007dbc4c: addiu $a0, $zero, 1
    v0 = 0x16;                                                  // 0x007dbc50: addiu $v0, $zero, 0x16
    *(uint8_t*)((s0) + 0x100f) = a0;                            // 0x007dbc54: sb $a0, 0x100f($s0)
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007dbc58: lbu $v1, 0x54b($s0)
    if (v1 != v0) goto label_0x7dbc6c;                          // 0x007dbc5c: bne $v1, $v0, 0x7dbc6c
    v0 = s2;                                                    // 0x007dbc60: move $v0, $s2
    *(uint8_t*)((s0) + 0x100e) = a0;                            // 0x007dbc64: sb $a0, 0x100e($s0)
label_0x7dbc68:
    v0 = s2;                                                    // 0x007dbc68: move $v0, $s2
label_0x7dbc6c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007dbc6c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007dbc70: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007dbc74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dbc78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dbc7c: lq $s0, 0($sp)
    return;                                                     // 0x007dbc80: jr $ra
    sp = sp + 0x70;                                             // 0x007dbc84: addiu $sp, $sp, 0x70
}