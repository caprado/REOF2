void func_0067af20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067af20: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x0067af24: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067af28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067af2c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb36);                             // 0x0067af30: lbu $v1, 0xb36($a0)
    if (v1 != v0) goto label_0x67afb0;                          // 0x0067af34: bne $v1, $v0, 0x67afb0
    s0 = a0;                                                    // 0x0067af38: move $s0, $a0
    func_0057e600();  // 57e600                                 // 0x0067af3c: jal 0x57e600
    /* nop */                                                   // 0x0067af40: nop 
    if (v0 == 0) goto label_0x67af98;                           // 0x0067af44: beqz $v0, 0x67af98
    a0 = s0;                                                    // 0x0067af48: move $a0, $s0
    a1 = 0xe;                                                   // 0x0067af4c: addiu $a1, $zero, 0xe
    func_001b8a80();  // 1b8a80                                 // 0x0067af50: jal 0x1b8a80
    a2 = 0;                                                     // 0x0067af54: move $a2, $zero
    a2 = 1;                                                     // 0x0067af58: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x0067af5c: sb $a2, 0xc9e($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067af60: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x2000;                                           // 0x0067af64: ori $v0, $v0, 0x2000
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067af68: sw $v0, 0xcb0($s0)
    v0 = *(uint8_t*)((s0) + 0xb37);                             // 0x0067af6c: lbu $v0, 0xb37($s0)
    if (v0 != 0) goto label_0x67af90;                           // 0x0067af70: bnez $v0, 0x67af90
    a0 = s0;                                                    // 0x0067af74: move $a0, $s0
    a0 = s0;                                                    // 0x0067af78: move $a0, $s0
    a1 = 2;                                                     // 0x0067af7c: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x0067af80: jal 0x685980
    a2 = 0;                                                     // 0x0067af84: move $a2, $zero
    goto label_0x67af9c;                                        // 0x0067af88: b 0x67af9c
    v0 = 0x3f80 << 16;                                          // 0x0067af8c: lui $v0, 0x3f80
label_0x67af90:
    func_00685980();  // 685980                                 // 0x0067af90: jal 0x685980
    a1 = 2;                                                     // 0x0067af94: addiu $a1, $zero, 2
label_0x67af98:
    v0 = 0x3f80 << 16;                                          // 0x0067af98: lui $v0, 0x3f80
label_0x67af9c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067af9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067afa0: jal 0x55eb00
    a0 = s0;                                                    // 0x0067afa4: move $a0, $s0
    goto label_0x67b01c;                                        // 0x0067afa8: b 0x67b01c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067afac: ld $ra, 0x10($sp)
label_0x67afb0:
    v0 = 0x3f80 << 16;                                          // 0x0067afb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067afb4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067afb8: jal 0x55eb00
    /* nop */                                                   // 0x0067afbc: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0067afc0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0067afc4: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x67afe4;                           // 0x0067afc8: blez $v0, 0x67afe4
    a0 = s0;                                                    // 0x0067afcc: move $a0, $s0
    a1 = 1;                                                     // 0x0067afd0: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067afd4: jal 0x685980
    a2 = 6;                                                     // 0x0067afd8: addiu $a2, $zero, 6
    goto label_0x67b018;                                        // 0x0067afdc: b 0x67b018
    /* nop */                                                   // 0x0067afe0: nop 
label_0x67afe4:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0067afe4: lh $v1, 0x10($s0)
    a0 = s0;                                                    // 0x0067afe8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0067afec: lh $v0, 0x92($s0)
    a2 = 0x800;                                                 // 0x0067aff0: addiu $a2, $zero, 0x800
    v0 = v1 - v0;                                               // 0x0067aff4: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x0067aff8: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x0067affc: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0067b000: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x67b018;                           // 0x0067b004: beqz $v0, 0x67b018
    /* nop */                                                   // 0x0067b008: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067b00c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067b010: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067b014: sb $v1, 0xa($s0)
label_0x67b018:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067b018: ld $ra, 0x10($sp)
label_0x67b01c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067b01c: lq $s0, 0($sp)
    return;                                                     // 0x0067b020: jr $ra
    sp = sp + 0x20;                                             // 0x0067b024: addiu $sp, $sp, 0x20
}