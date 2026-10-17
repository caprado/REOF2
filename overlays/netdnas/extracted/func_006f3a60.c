void func_006f3a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f3a60: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006f3a64: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f3a68: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f3a6c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f3a70: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f3a74: sd $s1, 0x10($sp)
    s1 = *(int32_t*)((s0) + 0x30);                              // 0x006f3a78: lw $s1, 0x30($s0)
    v0 = s1 & 0x2000;                                           // 0x006f3a7c: andi $v0, $s1, 0x2000
    if (v0 == 0) goto label_0x6f3a90;                           // 0x006f3a80: beqz $v0, 0x6f3a90
    s2 = 0x21;                                                  // 0x006f3a84: addiu $s2, $zero, 0x21
    goto label_0x6f3a98;                                        // 0x006f3a88: b 0x6f3a98
    v1 = 0x11a0;                                                // 0x006f3a8c: addiu $v1, $zero, 0x11a0
label_0x6f3a90:
    s2 = 0x11;                                                  // 0x006f3a90: addiu $s2, $zero, 0x11
    v1 = 0x11c0;                                                // 0x006f3a94: addiu $v1, $zero, 0x11c0
label_0x6f3a98:
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006f3a98: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6f3aac;                           // 0x006f3a9c: bnez $v0, 0x6f3aac
    /* nop */                                                   // 0x006f3aa0: nop 
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f3aa4: lw $v0, 0xdc($s0)
    v0 = *(int32_t*)((v0) + 0x7c);                              // 0x006f3aa8: lw $v0, 0x7c($v0)
label_0x6f3aac:
    if (v0 == 0) goto label_0x6f3ac8;                           // 0x006f3aac: beqz $v0, 0x6f3ac8
    a0 = s0;                                                    // 0x006f3ab0: move $a0, $s0
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006f3ab4: sw $v1, 0x30($s0)
    a1 = 0x1001;                                                // 0x006f3ab8: addiu $a1, $zero, 0x1001
    /* call function at address in v0 */                        // 0x006f3abc: jalr $v0
    a2 = 1;                                                     // 0x006f3ac0: addiu $a2, $zero, 1
    *(uint32_t*)((s0) + 0x30) = s1;                             // 0x006f3ac4: sw $s1, 0x30($s0)
label_0x6f3ac8:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3ac8: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x188);                             // 0x006f3acc: lw $v0, 0x188($v1)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f3b04; }  // 0x006f3ad0: bnezl $v0, 0x6f3b04
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3ad4: lw $v0, 8($s0)
    a1 = *(int32_t*)((v1) + 0x15c);                             // 0x006f3ad8: lw $a1, 0x15c($v1)
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f3adc: lw $v0, 0xb0($s0)
    *(uint32_t*)((v0) + 0xac) = a1;                             // 0x006f3ae0: sw $a1, 0xac($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f3ae4: lw $v1, 8($s0)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006f3ae8: lw $a1, 0x54($v1)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006f3aec: lw $v0, 8($a1)
    /* call function at address in v0 */                        // 0x006f3af0: jalr $v0
    a0 = s0;                                                    // 0x006f3af4: move $a0, $s0
    if (v0 == 0) goto label_0x6f3b8c;                           // 0x006f3af8: beqz $v0, 0x6f3b8c
    v0 = 0;                                                     // 0x006f3afc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f3b00: lw $v0, 8($s0)
label_0x6f3b04:
    a1 = s2;                                                    // 0x006f3b04: move $a1, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f3b08: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006f3b0c: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006f3b10: jalr $v0
    a0 = s0;                                                    // 0x006f3b14: move $a0, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x30); goto label_0x6f3b28; }  // 0x006f3b18: bnezl $v0, 0x6f3b28
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3b1c: lw $v0, 0x30($s0)
    goto label_0x6f3b8c;                                        // 0x006f3b20: b 0x6f3b8c
    v0 = 0;                                                     // 0x006f3b24: move $v0, $zero
label_0x6f3b28:
    v0 = v0 & 0x1000;                                           // 0x006f3b28: andi $v0, $v0, 0x1000
    if (v0 != 0) goto label_0x6f3b4c;                           // 0x006f3b2c: bnez $v0, 0x6f3b4c
    t1 = *(int32_t*)((s0) + 0x54);                              // 0x006f3b30: lw $t1, 0x54($s0)
    v0 = *(int64_t*)(t1);                                       // 0x006f3b34: ld $v0, 0($t1)
    v0 = v0 & 0x10;                                             // 0x006f3b38: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6f3b60;                           // 0x006f3b3c: beqz $v0, 0x6f3b60
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f3b40: lw $v1, 8($s0)
    goto label_0x6f3b54;                                        // 0x006f3b44: b 0x6f3b54
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f3b48: lw $v0, 0x54($v1)
label_0x6f3b4c:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f3b4c: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f3b50: lw $v0, 0x54($v1)
label_0x6f3b54:
    t0 = *(int32_t*)((v0) + 0x4c);                              // 0x006f3b54: lw $t0, 0x4c($v0)
    goto label_0x6f3b6c;                                        // 0x006f3b58: b 0x6f3b6c
    a3 = v0 + 0x38;                                             // 0x006f3b5c: addiu $a3, $v0, 0x38
label_0x6f3b60:
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f3b60: lw $v0, 0x54($v1)
    t0 = *(int32_t*)((v0) + 0x34);                              // 0x006f3b64: lw $t0, 0x34($v0)
    a3 = v0 + 0x20;                                             // 0x006f3b68: addiu $a3, $v0, 0x20
label_0x6f3b6c:
    v1 = *(int32_t*)((v1) + 0x54);                              // 0x006f3b6c: lw $v1, 0x54($v1)
    a0 = s0;                                                    // 0x006f3b70: move $a0, $s0
    a1 = *(int32_t*)((t1) + 0xf8);                              // 0x006f3b74: lw $a1, 0xf8($t1)
    a2 = *(int32_t*)((t1) + 0xfc);                              // 0x006f3b78: lw $a2, 0xfc($t1)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006f3b7c: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006f3b80: jalr $v0
    t1 = t1 + 0x128;                                            // 0x006f3b84: addiu $t1, $t1, 0x128
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006f3b88: sltu $v0, $zero, $v0
label_0x6f3b8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f3b8c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f3b90: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f3b94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f3b98: ld $s0, 0($sp)
    return;                                                     // 0x006f3b9c: jr $ra
    sp = sp + 0x40;                                             // 0x006f3ba0: addiu $sp, $sp, 0x40
}