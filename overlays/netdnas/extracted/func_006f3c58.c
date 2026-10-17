void func_006f3c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f3c58: addiu $sp, $sp, -0x50
    a1 = 0x15;                                                  // 0x006f3c5c: addiu $a1, $zero, 0x15
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f3c60: sd $s3, 0x30($sp)
    a3 = 2;                                                     // 0x006f3c64: addiu $a3, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f3c68: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f3c6c: sd $s0, 0($sp)
    s2 = 0;                                                     // 0x006f3c70: move $s2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f3c74: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006f3c78: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f3c7c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c80: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x10c) = 0;                             // 0x006f3c84: sw $zero, 0x10c($v0)
    a2 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c88: lw $a2, 0x54($s0)
    func_006f2fc0();  // 6f2fc0                                 // 0x006f3c8c: jal 0x6f2fc0
    a2 = a2 + 0x110;                                            // 0x006f3c90: addiu $a2, $a2, 0x110
    s3 = v0;                                                    // 0x006f3c94: move $s3, $v0
    if (s3 > 0) goto label_0x6f3cac;                            // 0x006f3c98: bgtz $s3, 0x6f3cac
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3c9c: lw $v1, 0x54($s0)
    v0 = 1;                                                     // 0x006f3ca0: addiu $v0, $zero, 1
    goto label_0x6f3db4;                                        // 0x006f3ca4: b 0x6f3db4
    *(uint32_t*)((v1) + 0x10c) = v0;                            // 0x006f3ca8: sw $v0, 0x10c($v1)
label_0x6f3cac:
    s1 = 2;                                                     // 0x006f3cac: addiu $s1, $zero, 2
    v0 = *(int8_t*)((v1) + 0x110);                              // 0x006f3cb0: lb $v0, 0x110($v1)
    if (v0 != s1) { v0 = *(int32_t*)((s0) + 0xe0); goto label_0x6f3cd4; }  // 0x006f3cb4: bnel $v0, $s1, 0x6f3cd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3cb8: lw $v0, 0xe0($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f3cbc: lw $a0, 0x10($s0)
    a1 = 0xb;                                                   // 0x006f3cc0: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006f3cc4: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006f3cc8: jal 0x6c3090
    a3 = 0;                                                     // 0x006f3ccc: move $a3, $zero
    v0 = *(int32_t*)((s0) + 0xe0);                              // 0x006f3cd0: lw $v0, 0xe0($s0)
label_0x6f3cd4:
    if (v0 == 0) goto label_0x6f3d24;                           // 0x006f3cd4: beqz $v0, 0x6f3d24
    a1 = 0xb;                                                   // 0x006f3cd8: addiu $a1, $zero, 0xb
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x006f3cdc: sw $s1, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f3ce0: lw $a0, 0x10($s0)
    a2 = 0;                                                     // 0x006f3ce4: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006f3ce8: jal 0x6c3090
    a3 = 0;                                                     // 0x006f3cec: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f3cf0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f3cf4: dsra32 $v0, $v0, 0
    if (v0 >= 0) goto label_0x6f3d20;                           // 0x006f3cf8: bgez $v0, 0x6f3d20
    v0 = 1;                                                     // 0x006f3cfc: addiu $v0, $zero, 1
    func_006c2a18();  // 6c2a18                                 // 0x006f3d00: jal 0x6c2a18
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f3d04: lw $a0, 0x10($s0)
    if (v0 == 0) goto label_0x6f3d18;                           // 0x006f3d08: beqz $v0, 0x6f3d18
    v0 = 1;                                                     // 0x006f3d0c: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3d10: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x10c) = v0;                            // 0x006f3d14: sw $v0, 0x10c($v1)
label_0x6f3d18:
    goto label_0x6f3db8;                                        // 0x006f3d18: b 0x6f3db8
    v0 = -1;                                                    // 0x006f3d1c: addiu $v0, $zero, -1
label_0x6f3d20:
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f3d20: sw $v0, 0x18($s0)
label_0x6f3d24:
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006f3d24: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6f3d38;                           // 0x006f3d28: bnez $v0, 0x6f3d38
    t0 = v0;                                                    // 0x006f3d2c: move $t0, $v0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f3d30: lw $v0, 0xdc($s0)
    t0 = *(int32_t*)((v0) + 0x7c);                              // 0x006f3d34: lw $t0, 0x7c($v0)
label_0x6f3d38:
    if (t0 == 0) goto label_0x6f3d5c;                           // 0x006f3d38: beqz $t0, 0x6f3d5c
    a0 = s0;                                                    // 0x006f3d3c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3d40: lw $v0, 0x54($s0)
    a1 = 0x4008;                                                // 0x006f3d44: addiu $a1, $zero, 0x4008
    a2 = *(int8_t*)((v0) + 0x110);                              // 0x006f3d48: lb $a2, 0x110($v0)
    v1 = *(int8_t*)((v0) + 0x111);                              // 0x006f3d4c: lb $v1, 0x111($v0)
    a2 = a2 << 8;                                               // 0x006f3d50: sll $a2, $a2, 8
    /* call function at address in t0 */                        // 0x006f3d54: jalr $t0
    a2 = a2 | v1;                                               // 0x006f3d58: or $a2, $a2, $v1
label_0x6f3d5c:
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006f3d5c: lw $v0, 0xc4($s0)
    if (v0 == 0) goto label_0x6f3d74;                           // 0x006f3d60: beqz $v0, 0x6f3d74
    t0 = 0;                                                     // 0x006f3d64: move $t0, $zero
    t0 = v0;                                                    // 0x006f3d68: move $t0, $v0
    goto label_0x6f3d8c;                                        // 0x006f3d6c: b 0x6f3d8c
    s2 = *(int32_t*)((s0) + 0xc8);                              // 0x006f3d70: lw $s2, 0xc8($s0)
label_0x6f3d74:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f3d74: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006f3d78: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6f3d8c;                           // 0x006f3d7c: beqz $v1, 0x6f3d8c
    /* nop */                                                   // 0x006f3d80: nop 
    s2 = *(int32_t*)((v0) + 0x84);                              // 0x006f3d84: lw $s2, 0x84($v0)
    t0 = v1;                                                    // 0x006f3d88: move $t0, $v1
label_0x6f3d8c:
    if (t0 == 0) goto label_0x6f3db4;                           // 0x006f3d8c: beqz $t0, 0x6f3db4
    a0 = s0;                                                    // 0x006f3d90: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f3d94: lw $v0, 0x54($s0)
    a3 = s2;                                                    // 0x006f3d98: move $a3, $s2
    a1 = 0x4008;                                                // 0x006f3d9c: addiu $a1, $zero, 0x4008
    a2 = *(int8_t*)((v0) + 0x110);                              // 0x006f3da0: lb $a2, 0x110($v0)
    v1 = *(int8_t*)((v0) + 0x111);                              // 0x006f3da4: lb $v1, 0x111($v0)
    a2 = a2 << 8;                                               // 0x006f3da8: sll $a2, $a2, 8
    /* call function at address in t0 */                        // 0x006f3dac: jalr $t0
    a2 = a2 | v1;                                               // 0x006f3db0: or $a2, $a2, $v1
label_0x6f3db4:
    v0 = s3;                                                    // 0x006f3db4: move $v0, $s3
label_0x6f3db8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f3db8: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f3dbc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f3dc0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f3dc4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f3dc8: ld $s0, 0($sp)
    return;                                                     // 0x006f3dcc: jr $ra
    sp = sp + 0x50;                                             // 0x006f3dd0: addiu $sp, $sp, 0x50
}