void func_006d5ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 1;                                               // 0x006d5ae0: sll $v0, $a0, 1
    sp = sp + -0x110;                                           // 0x006d5ae4: addiu $sp, $sp, -0x110
    v0 = v0 + a0;                                               // 0x006d5ae8: addu $v0, $v0, $a0
    *(uint64_t*)((sp) + 0xd8) = s1;                             // 0x006d5aec: sd $s1, 0xd8($sp)
    v0 = v0 << 3;                                               // 0x006d5af0: sll $v0, $v0, 3
    s1 = a1;                                                    // 0x006d5af4: move $s1, $a1
    v0 = v0 + a0;                                               // 0x006d5af8: addu $v0, $v0, $a0
    *(uint64_t*)((sp) + 0xd0) = s0;                             // 0x006d5afc: sd $s0, 0xd0($sp)
    v0 = v0 << 3;                                               // 0x006d5b00: sll $v0, $v0, 3
    t0 = 0x17;                                                  // 0x006d5b04: addiu $t0, $zero, 0x17
    at = 0x6e << 16;                                            // 0x006d5b08: lui $at, 0x6e
    at = 0x006de960;  // at + -0x16a0                           // 0x006d5b0c: addiu $at, $at, -0x16a0
    v0 = at + v0;                                               // 0x006d5b10: addu $v0, $at, $v0
    s0 = a2;                                                    // 0x006d5b14: move $s0, $a2
    a1 = v0;                                                    // 0x006d5b18: move $a1, $v0
    a0 = v0 + 0x10;                                             // 0x006d5b1c: addiu $a0, $v0, 0x10
    a2 = sp;                                                    // 0x006d5b20: move $a2, $sp
    a3 = a1 + 8;                                                // 0x006d5b24: addiu $a3, $a1, 8
    *(uint64_t*)((sp) + 0xe0) = s2;                             // 0x006d5b28: sd $s2, 0xe0($sp)
    *(uint64_t*)((sp) + 0xe8) = ra;                             // 0x006d5b2c: sd $ra, 0xe8($sp)
    *(float*)((sp) + 0x100) = FPU_F22;  // Store float          // 0x006d5b30: swc1 $f22, 0x100($sp)
    *(float*)((sp) + 0xf8) = FPU_F21;  // Store float           // 0x006d5b34: swc1 $f21, 0xf8($sp)
    func_006d4a70();  // 6d4a70                                 // 0x006d5b38: jal 0x6d4a70
    *(float*)((sp) + 0xf0) = FPU_F20;  // Store float           // 0x006d5b3c: swc1 $f20, 0xf0($sp)
    if (v0 < 0) goto label_0x6d5bf4;                            // 0x006d5b40: bltz $v0, 0x6d5bf4
    v1 = *(uint8_t*)((sp) + 4);                                 // 0x006d5b44: lbu $v1, 4($sp)
    v0 = *(uint8_t*)((sp) + 6);                                 // 0x006d5b48: lbu $v0, 6($sp)
    a0 = *(uint8_t*)((sp) + 5);                                 // 0x006d5b4c: lbu $a0, 5($sp)
    v1 = v1 << 0x18;                                            // 0x006d5b50: sll $v1, $v1, 0x18
    a1 = *(uint8_t*)((sp) + 7);                                 // 0x006d5b54: lbu $a1, 7($sp)
    v0 = v0 << 8;                                               // 0x006d5b58: sll $v0, $v0, 8
    a0 = a0 << 0x10;                                            // 0x006d5b5c: sll $a0, $a0, 0x10
    v0 = v0 | a0;                                               // 0x006d5b60: or $v0, $v0, $a0
    v1 = v1 | a1;                                               // 0x006d5b64: or $v1, $v1, $a1
    v1 = v1 | v0;                                               // 0x006d5b68: or $v1, $v1, $v0
    a0 = ((unsigned)v1 < (unsigned)0xb1) ? 1 : 0;               // 0x006d5b6c: sltiu $a0, $v1, 0xb1
    if (a0 != 0) goto label_0x6d5c00;                           // 0x006d5b70: bnez $a0, 0x6d5c00
    *(uint32_t*)(s0) = v1;                                      // 0x006d5b74: sw $v1, 0($s0)
    at = 0x4eff << 16;                                          // 0x006d5b78: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d5b7c: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d5b80: mtc1 $at, $f22
    s2 = sp;                                                    // 0x006d5b84: move $s2, $sp
    at = 0x4380 << 16;                                          // 0x006d5b88: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d5b8c: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006d5b90: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006d5b94: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d5b98: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x006d5b9c: lui $s1, 0x8000
label_0x6d5ba0:
    func_006d36a0();  // 6d36a0                                 // 0x006d5ba0: jal 0x6d36a0
    /* nop */                                                   // 0x006d5ba4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d5ba8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d5bac: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006d5bb0: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006d5bb4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d5bb8: nop 
    /* nop */                                                   // 0x006d5bbc: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d5bc0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d5bc4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d5bc8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5bcc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5bd0: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d5bec;                         // 0x006d5bd4: bc1f 0x6d5bec
    v1 = (s0 < 0xc8) ? 1 : 0;                                   // 0x006d5bd8: slti $v1, $s0, 0xc8
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d5bdc: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5be0: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5be4: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d5be8: or $v0, $v0, $s1
label_0x6d5bec:
    if (v1 != 0) goto label_0x6d5ba0;                           // 0x006d5bec: bnez $v1, 0x6d5ba0
    *(uint8_t*)(a0) = v0;                                       // 0x006d5bf0: sb $v0, 0($a0)
label_0x6d5bf4:
    goto label_0x6d5cb0;                                        // 0x006d5bf4: b 0x6d5cb0
    v0 = -1;                                                    // 0x006d5bf8: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d5bfc: nop 
label_0x6d5c00:
    a2 = sp + 8;                                                // 0x006d5c00: addiu $a2, $sp, 8
    if (v1 == 0) goto label_0x6d5c30;                           // 0x006d5c04: beqz $v1, 0x6d5c30
    a1 = 0;                                                     // 0x006d5c08: move $a1, $zero
    v0 = a2 + a1;                                               // 0x006d5c0c: addu $v0, $a2, $a1
label_0x6d5c10:
    a0 = s1 + a1;                                               // 0x006d5c10: addu $a0, $s1, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d5c14: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d5c18: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x006d5c1c: sb $v1, 0($a0)
    v0 = *(int32_t*)(s0);                                       // 0x006d5c20: lw $v0, 0($s0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006d5c24: sltu $v0, $a1, $v0
    if (v0 != 0) goto label_0x6d5c10;                           // 0x006d5c28: bnez $v0, 0x6d5c10
    v0 = a2 + a1;                                               // 0x006d5c2c: addu $v0, $a2, $a1
label_0x6d5c30:
    at = 0x4eff << 16;                                          // 0x006d5c30: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d5c34: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d5c38: mtc1 $at, $f22
    s2 = sp;                                                    // 0x006d5c3c: move $s2, $sp
    at = 0x4380 << 16;                                          // 0x006d5c40: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d5c44: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006d5c48: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006d5c4c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d5c50: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x006d5c54: lui $s1, 0x8000
label_0x6d5c58:
    func_006d36a0();  // 6d36a0                                 // 0x006d5c58: jal 0x6d36a0
    /* nop */                                                   // 0x006d5c5c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d5c60: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d5c64: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006d5c68: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006d5c6c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006d5c70: nop 
    /* nop */                                                   // 0x006d5c74: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d5c78: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d5c7c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d5c80: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5c84: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5c88: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d5ca4;                         // 0x006d5c8c: bc1f 0x6d5ca4
    v1 = (s0 < 0xc8) ? 1 : 0;                                   // 0x006d5c90: slti $v1, $s0, 0xc8
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d5c94: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d5c98: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d5c9c: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d5ca0: or $v0, $v0, $s1
label_0x6d5ca4:
    if (v1 != 0) goto label_0x6d5c58;                           // 0x006d5ca4: bnez $v1, 0x6d5c58
    *(uint8_t*)(a0) = v0;                                       // 0x006d5ca8: sb $v0, 0($a0)
    v0 = 0;                                                     // 0x006d5cac: move $v0, $zero
label_0x6d5cb0:
    s0 = *(int64_t*)((sp) + 0xd0);                              // 0x006d5cb0: ld $s0, 0xd0($sp)
    s1 = *(int64_t*)((sp) + 0xd8);                              // 0x006d5cb4: ld $s1, 0xd8($sp)
    s2 = *(int64_t*)((sp) + 0xe0);                              // 0x006d5cb8: ld $s2, 0xe0($sp)
    ra = *(int64_t*)((sp) + 0xe8);                              // 0x006d5cbc: ld $ra, 0xe8($sp)
    FPU_F22 = *(float*)((sp) + 0x100);  // Load float           // 0x006d5cc0: lwc1 $f22, 0x100($sp)
    FPU_F21 = *(float*)((sp) + 0xf8);  // Load float            // 0x006d5cc4: lwc1 $f21, 0xf8($sp)
    FPU_F20 = *(float*)((sp) + 0xf0);  // Load float            // 0x006d5cc8: lwc1 $f20, 0xf0($sp)
    return;                                                     // 0x006d5ccc: jr $ra
    sp = sp + 0x110;                                            // 0x006d5cd0: addiu $sp, $sp, 0x110
}