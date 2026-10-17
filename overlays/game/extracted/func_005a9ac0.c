void func_005a9ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005a9ac0: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x005a9ac4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a9ac8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a9acc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a9ad0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005a9ad4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a9ad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a9adc: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x2c);                              // 0x005a9ae0: lw $s1, 0x2c($a0)
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x005a9ae4: lw $s0, 0x28($a0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005a9ae8: lbu $a0, 8($s0)
    if (a0 != v1) goto label_0x5a9b20;                          // 0x005a9aec: bne $a0, $v1, 0x5a9b20
    v1 = 0xff;                                                  // 0x005a9af0: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005a9af4: lbu $a0, 9($s0)
    v1 = 0xb6;                                                  // 0x005a9af8: addiu $v1, $zero, 0xb6
    if (a0 == v1) goto label_0x5a9b0c;                          // 0x005a9afc: beq $a0, $v1, 0x5a9b0c
    v1 = 0x40;                                                  // 0x005a9b00: addiu $v1, $zero, 0x40
    if (a0 != v1) goto label_0x5a9b1c;                          // 0x005a9b04: bne $a0, $v1, 0x5a9b1c
    /* nop */                                                   // 0x005a9b08: nop 
label_0x5a9b0c:
    a0 = *(uint16_t*)((s0) + 0x212);                            // 0x005a9b0c: lhu $a0, 0x212($s0)
    v1 = 0x125;                                                 // 0x005a9b10: addiu $v1, $zero, 0x125
    if (a0 == v1) goto label_0x5a9b24;                          // 0x005a9b14: beq $a0, $v1, 0x5a9b24
    /* nop */                                                   // 0x005a9b18: nop 
label_0x5a9b1c:
    v1 = 0xff;                                                  // 0x005a9b1c: addiu $v1, $zero, 0xff
label_0x5a9b20:
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005a9b20: sb $v1, 8($s3)
label_0x5a9b24:
    a0 = *(uint8_t*)((s3) + 8);                                 // 0x005a9b24: lbu $a0, 8($s3)
    v1 = 1;                                                     // 0x005a9b28: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a9bf8;                          // 0x005a9b2c: beq $a0, $v1, 0x5a9bf8
    s2 = 0;                                                     // 0x005a9b30: move $s2, $zero
    if (a0 == 0) goto label_0x5a9b44;                           // 0x005a9b34: beqz $a0, 0x5a9b44
    v0 = a0 + 1;                                                // 0x005a9b38: addiu $v0, $a0, 1
    goto label_0x5a9d34;                                        // 0x005a9b3c: b 0x5a9d34
    a0 = *(int32_t*)((s3) + 0x2c);                              // 0x005a9b40: lw $a0, 0x2c($s3)
label_0x5a9b44:
    a1 = 0;                                                     // 0x005a9b44: move $a1, $zero
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x005a9b48: sb $v0, 8($s3)
    a0 = 0x193;                                                 // 0x005a9b4c: addiu $a0, $zero, 0x193
    *(uint16_t*)((s3) + 0xe) = 0;                               // 0x005a9b50: sh $zero, 0xe($s3)
    func_00564fa0();  // 564fa0                                 // 0x005a9b54: jal 0x564fa0
    *(uint16_t*)((s3) + 0xc) = 0;                               // 0x005a9b58: sh $zero, 0xc($s3)
    *(uint32_t*)((s3) + 0x2c) = v0;                             // 0x005a9b5c: sw $v0, 0x2c($s3)
    v1 = *(int32_t*)((s3) + 0x2c);                              // 0x005a9b60: lw $v1, 0x2c($s3)
    if (v1 != 0) goto label_0x5a9b78;                           // 0x005a9b64: bnez $v1, 0x5a9b78
    a1 = 0x72 << 16;                                            // 0x005a9b68: lui $a1, 0x72
    v1 = 0xff;                                                  // 0x005a9b6c: addiu $v1, $zero, 0xff
    goto label_0x5a9d4c;                                        // 0x005a9b70: b 0x5a9d4c
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x005a9b74: sb $v1, 8($s3)
label_0x5a9b78:
    v0 = 0x4780 << 16;                                          // 0x005a9b78: lui $v0, 0x4780
    a1 = 0x007198d0;  // a1 + -0x6730                           // 0x005a9b7c: addiu $a1, $a1, -0x6730
    a0 = sp + 0x58;                                             // 0x005a9b80: addiu $a0, $sp, 0x58
    v1 = g_007198d0;  // Global at 0x007198d0                   // 0x005a9b84: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005a9b88: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a9b8c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005a9b90: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005a9b94: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005a9b98: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005a9b9c: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a9ba0: mtc1 $v0, $f2
    /* nop */                                                   // 0x005a9ba4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005a9ba8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a9bac: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005a9bb0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005a9bb4: nop 
    /* nop */                                                   // 0x005a9bb8: nop 
    func_00191970();  // 191970                                 // 0x005a9bbc: jal 0x191970
    /* nop */                                                   // 0x005a9bc0: nop 
    a0 = s3 + 0x70;                                             // 0x005a9bc4: addiu $a0, $s3, 0x70
    a1 = s0 + 0x38;                                             // 0x005a9bc8: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005a9bcc: jal 0x3434f0
    a2 = sp + 0x58;                                             // 0x005a9bd0: addiu $a2, $sp, 0x58
    s1 = *(int32_t*)((s3) + 0x2c);                              // 0x005a9bd4: lw $s1, 0x2c($s3)
    v0 = 0x8000 << 16;                                          // 0x005a9bd8: lui $v0, 0x8000
    a0 = s0;                                                    // 0x005a9bdc: move $a0, $s0
    v1 = *(int32_t*)((s1) + 0x23c);                             // 0x005a9be0: lw $v1, 0x23c($s1)
    a1 = s1;                                                    // 0x005a9be4: move $a1, $s1
    v0 = v1 | v0;                                               // 0x005a9be8: or $v0, $v1, $v0
    func_005b3b70();  // 5b3b70                                 // 0x005a9bec: jal 0x5b3b70
    *(uint32_t*)((s1) + 0x23c) = v0;                            // 0x005a9bf0: sw $v0, 0x23c($s1)
    s2 = 0;                                                     // 0x005a9bf4: move $s2, $zero
label_0x5a9bf8:
    goto label_0x5a9d14;                                        // 0x005a9bf8: b 0x5a9d14
    s0 = sp + 0x6c;                                             // 0x005a9bfc: addiu $s0, $sp, 0x6c
label_0x5a9c00:
    v1 = *(int16_t*)((s3) + 0xc);                               // 0x005a9c00: lh $v1, 0xc($s3)
    v0 = 0x62;                                                  // 0x005a9c04: addiu $v0, $zero, 0x62
    if (v1 != v0) goto label_0x5a9c20;                          // 0x005a9c08: bne $v1, $v0, 0x5a9c20
    t1 = 0;                                                     // 0x005a9c0c: move $t1, $zero
    v0 = *(int32_t*)((s1) + 0x23c);                             // 0x005a9c10: lw $v0, 0x23c($s1)
    v0 = (int64_t)v0 << 0x21;                                   // 0x005a9c14: dsll32 $v0, $v0, 1
    v0 = (uint64_t)v0 >> 0x21;                                  // 0x005a9c18: dsrl32 $v0, $v0, 1
    *(uint32_t*)((s1) + 0x23c) = v0;                            // 0x005a9c1c: sw $v0, 0x23c($s1)
label_0x5a9c20:
    a2 = 0x002497f8;  // gp-0x78f8                              // 0x005a9c20: addiu $a2, $gp, -0x78f8
label_0x5a9c24:
    v1 = t1 << 2;                                               // 0x005a9c24: sll $v1, $t1, 2
    a3 = *(int16_t*)((s3) + 0xe);                               // 0x005a9c28: lh $a3, 0xe($s3)
    v0 = a2 + v1;                                               // 0x005a9c2c: addu $v0, $a2, $v1
    a1 = *(int16_t*)((s3) + 0xc);                               // 0x005a9c30: lh $a1, 0xc($s3)
    a0 = *(int32_t*)(v0);                                       // 0x005a9c34: lw $a0, 0($v0)
    t1 = t1 + 1;                                                // 0x005a9c38: addiu $t1, $t1, 1
    v1 = v1 + sp;                                               // 0x005a9c3c: addu $v1, $v1, $sp
    a3 = a3 << 3;                                               // 0x005a9c40: sll $a3, $a3, 3
    t0 = a0 + a3;                                               // 0x005a9c44: addu $t0, $a0, $a3
    v0 = (t1 < 2) ? 1 : 0;                                      // 0x005a9c48: slti $v0, $t1, 2
    a3 = *(int32_t*)((t0) + 4);                                 // 0x005a9c4c: lw $a3, 4($t0)
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x005a9c50: lwc1 $f2, 0($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x005a9c54: lwc1 $f1, 8($t0)
    a0 = *(int32_t*)((t0) + 0xc);                               // 0x005a9c58: lw $a0, 0xc($t0)
    a1 = a1 - a3;                                               // 0x005a9c5c: subu $a1, $a1, $a3
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005a9c60: mtc1 $a1, $f0
    a0 = a0 - a3;                                               // 0x005a9c64: subu $a0, $a0, $a3
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005a9c68: sub.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a9c6c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x005a9c70: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005a9c74: mtc1 $a0, $f0
    /* nop */                                                   // 0x005a9c78: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005a9c7c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005a9c80: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005a9c84: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005a9c88: add.s $f0, $f0, $f2
    if (v0 != 0) goto label_0x5a9c24;                           // 0x005a9c8c: bnez $v0, 0x5a9c24
    *(float*)((v1) + 0x68) = FPU_F0;  // Store float            // 0x005a9c90: swc1 $f0, 0x68($v1)
    v0 = *(int16_t*)((s3) + 0xc);                               // 0x005a9c94: lh $v0, 0xc($s3)
    v0 = v0 + 1;                                                // 0x005a9c98: addiu $v0, $v0, 1
    *(uint16_t*)((s3) + 0xc) = v0;                              // 0x005a9c9c: sh $v0, 0xc($s3)
    v1 = *(int32_t*)((t0) + 0xc);                               // 0x005a9ca0: lw $v1, 0xc($t0)
    v0 = *(int16_t*)((s3) + 0xc);                               // 0x005a9ca4: lh $v0, 0xc($s3)
    at = (v0 < v1) ? 1 : 0;                                     // 0x005a9ca8: slt $at, $v0, $v1
    if (at != 0) goto label_0x5a9cc4;                           // 0x005a9cac: bnez $at, 0x5a9cc4
    /* nop */                                                   // 0x005a9cb0: nop 
    v0 = *(int16_t*)((s3) + 0xe);                               // 0x005a9cb4: lh $v0, 0xe($s3)
    t0 = t0 + 8;                                                // 0x005a9cb8: addiu $t0, $t0, 8
    v0 = v0 + 1;                                                // 0x005a9cbc: addiu $v0, $v0, 1
    *(uint16_t*)((s3) + 0xe) = v0;                              // 0x005a9cc0: sh $v0, 0xe($s3)
label_0x5a9cc4:
    v0 = *(int32_t*)((t0) + 0xc);                               // 0x005a9cc4: lw $v0, 0xc($t0)
    if (v0 >= 0) goto label_0x5a9cdc;                           // 0x005a9cc8: bgez $v0, 0x5a9cdc
    a0 = s1 + 0x1c0;                                            // 0x005a9ccc: addiu $a0, $s1, 0x1c0
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x005a9cd0: lbu $v0, 8($s3)
    v0 = v0 + 1;                                                // 0x005a9cd4: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 8) = v0;                                 // 0x005a9cd8: sb $v0, 8($s3)
label_0x5a9cdc:
    func_0018fba0();  // 18fba0                                 // 0x005a9cdc: jal 0x18fba0
    /* nop */                                                   // 0x005a9ce0: nop 
    FPU_F12 = *(float*)((sp) + 0x68);  // Load float            // 0x005a9ce4: lwc1 $f12, 0x68($sp)
    func_0018feb0();  // 18feb0                                 // 0x005a9ce8: jal 0x18feb0
    a0 = s1 + 0x1c0;                                            // 0x005a9cec: addiu $a0, $s1, 0x1c0
    FPU_F0 = *(float*)((s3) + 0x70);  // Load float             // 0x005a9cf0: lwc1 $f0, 0x70($s3)
    s2 = s2 + 1;                                                // 0x005a9cf4: addiu $s2, $s2, 1
    *(float*)((s1) + 0x200) = FPU_F0;  // Store float           // 0x005a9cf8: swc1 $f0, 0x200($s1)
    FPU_F1 = *(float*)((s3) + 0x74);  // Load float             // 0x005a9cfc: lwc1 $f1, 0x74($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005a9d00: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a9d04: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x204) = FPU_F0;  // Store float           // 0x005a9d08: swc1 $f0, 0x204($s1)
    FPU_F0 = *(float*)((s3) + 0x78);  // Load float             // 0x005a9d0c: lwc1 $f0, 0x78($s3)
    *(float*)((s1) + 0x208) = FPU_F0;  // Store float           // 0x005a9d10: swc1 $f0, 0x208($s1)
label_0x5a9d14:
    at = 0x31 << 16;                                            // 0x005a9d14: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9d18: lbu $v1, 0x37ac($at)
    v1 = v1 + 1;                                                // 0x005a9d1c: addiu $v1, $v1, 1
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x005a9d20: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x5a9c00;                           // 0x005a9d24: bnez $v1, 0x5a9c00
    /* nop */                                                   // 0x005a9d28: nop 
    goto label_0x5a9d50;                                        // 0x005a9d2c: b 0x5a9d50
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a9d30: ld $ra, 0x40($sp)
label_0x5a9d34:
    if (a0 == 0) goto label_0x5a9d44;                           // 0x005a9d34: beqz $a0, 0x5a9d44
    /* nop */                                                   // 0x005a9d38: nop 
    func_00564b20();  // 564b20                                 // 0x005a9d3c: jal 0x564b20
    /* nop */                                                   // 0x005a9d40: nop 
label_0x5a9d44:
    func_00545800();  // 545800                                 // 0x005a9d44: jal 0x545800
    a0 = s3;                                                    // 0x005a9d48: move $a0, $s3
label_0x5a9d4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a9d4c: ld $ra, 0x40($sp)
label_0x5a9d50:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a9d50: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a9d54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a9d58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9d5c: lq $s0, 0($sp)
    return;                                                     // 0x005a9d60: jr $ra
    sp = sp + 0x70;                                             // 0x005a9d64: addiu $sp, $sp, 0x70
}