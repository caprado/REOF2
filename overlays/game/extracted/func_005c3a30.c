void func_005c3a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c3a30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3a34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3a38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3a3c: sq $s0, 0($sp)
    s1 = g_0024af20;  // Global at 0x0024af20 (gp-0x61d0)       // 0x005c3a40: lw $s1, -0x61d0($gp)
    if (s1 == 0) goto label_0x5c3ab4;                           // 0x005c3a44: beqz $s1, 0x5c3ab4
    /* nop */                                                   // 0x005c3a48: nop 
    goto label_0x5c3aa0;                                        // 0x005c3a4c: b 0x5c3aa0
    s0 = 0;                                                     // 0x005c3a50: move $s0, $zero
label_0x5c3a54:
    a1 = *(uint16_t*)((at) + 0x17e8);                           // 0x005c3a54: lhu $a1, 0x17e8($at)
    at = 0x31 << 16;                                            // 0x005c3a58: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c3a5c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c3a78;                           // 0x005c3a60: beqz $v1, 0x5c3a78
    a0 = *(uint16_t*)((s1) + 2);                                // 0x005c3a64: lhu $a0, 2($s1)
    a0 = (unsigned)a0 >> 1;                                     // 0x005c3a68: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3a6c: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005c3a70: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3a74: andi $a1, $v1, 0xffff
label_0x5c3a78:
    a0 = a0 & 0xffff;                                           // 0x005c3a78: andi $a0, $a0, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3a7c: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c3a98;                          // 0x005c3a80: bne $a0, $v1, 0x5c3a98
    /* nop */                                                   // 0x005c3a84: nop 
    func_001ba1c0();  // 1ba1c0                                 // 0x005c3a88: jal 0x1ba1c0
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005c3a8c: lw $a0, 4($s1)
    v1 = 0 | 0xffff;                                            // 0x005c3a90: ori $v1, $zero, 0xffff
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3a94: sh $v1, 2($s1)
label_0x5c3a98:
    s0 = s0 + 1;                                                // 0x005c3a98: addiu $s0, $s0, 1
    s1 = s1 + 0x28;                                             // 0x005c3a9c: addiu $s1, $s1, 0x28
label_0x5c3aa0:
    at = 0x36 << 16;                                            // 0x005c3aa0: lui $at, 0x36
    v1 = g_003617fe;  // Global at 0x003617fe                   // 0x005c3aa4: lh $v1, 0x17fe($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c3aa8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c3a54;                           // 0x005c3aac: bnez $v1, 0x5c3a54
    at = 0x36 << 16;                                            // 0x005c3ab0: lui $at, 0x36
label_0x5c3ab4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3ab4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3ab8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3abc: lq $s0, 0($sp)
    return;                                                     // 0x005c3ac0: jr $ra
    sp = sp + 0x30;                                             // 0x005c3ac4: addiu $sp, $sp, 0x30
}