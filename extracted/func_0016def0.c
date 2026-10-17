void func_0016def0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016def0: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x0016def4: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016def8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0016defc: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0016df00: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x0016df04: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0016df08: sd $s2, 0x20($sp)
    s2 = s0 + 0x90c;                                            // 0x0016df0c: addiu $s2, $s0, 0x90c
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0016df10: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x0016df14: move $s4, $a3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0016df18: sd $s5, 0x38($sp)
    s5 = a2;                                                    // 0x0016df1c: move $s5, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0016df20: sd $s3, 0x28($sp)
    a0 = s1;                                                    // 0x0016df24: move $a0, $s1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016df28: sd $ra, 0x40($sp)
    a1 = sp;                                                    // 0x0016df2c: move $a1, $sp
    v1 = *(int32_t*)((s2) + 0x10);                              // 0x0016df30: lw $v1, 0x10($s2)
    if (v1 != 0) goto label_0x16dff8;                           // 0x0016df34: bnez $v1, 0x16dff8
    s3 = *(int32_t*)((s0) + 0x1b30);                            // 0x0016df38: lw $s3, 0x1b30($s0)
    func_00158fd8();  // 158fd8                                 // 0x0016df3c: jal 0x158fd8
    /* nop */                                                   // 0x0016df40: nop 
    if (v0 == 0) goto label_0x16df68;                           // 0x0016df44: beqz $v0, 0x16df68
    a0 = s1;                                                    // 0x0016df48: move $a0, $s1
    a1 = 0xff00 << 16;                                          // 0x0016df4c: lui $a1, 0xff00
    a0 = s0;                                                    // 0x0016df50: move $a0, $s0
    func_001698d0();  // 1698d0                                 // 0x0016df54: jal 0x1698d0
    a1 = 0xff000f16;  // a1 | 0xf16                             // 0x0016df58: ori $a1, $a1, 0xf16
    goto label_0x16dffc;                                        // 0x0016df5c: b 0x16dffc
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016df60: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0016df64: nop 
label_0x16df68:
    a1 = sp + 4;                                                // 0x0016df68: addiu $a1, $sp, 4
    a2 = sp + 8;                                                // 0x0016df6c: addiu $a2, $sp, 8
    func_00159038();  // 159038                                 // 0x0016df70: jal 0x159038
    a3 = sp + 0xc;                                              // 0x0016df74: addiu $a3, $sp, 0xc
    a0 = s0;                                                    // 0x0016df78: move $a0, $s0
    func_001752e8();  // 1752e8                                 // 0x0016df7c: jal 0x1752e8
    a1 = 0x3c;                                                  // 0x0016df80: addiu $a1, $zero, 0x3c
    a0 = s0;                                                    // 0x0016df84: move $a0, $s0
    if (v0 != 0) goto label_0x16df98;                           // 0x0016df88: bnez $v0, 0x16df98
    a1 = 1;                                                     // 0x0016df8c: addiu $a1, $zero, 1
    goto label_0x16dfc8;                                        // 0x0016df90: b 0x16dfc8
    *(uint32_t*)((s3) + 0xe8) = 0;                              // 0x0016df94: sw $zero, 0xe8($s3)
label_0x16df98:
    func_001671c8();  // 1671c8                                 // 0x0016df98: jal 0x1671c8
    /* nop */                                                   // 0x0016df9c: nop 
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x0016dfa0: lw $v1, 0xc($sp)
    a0 = v0;                                                    // 0x0016dfa4: move $a0, $v0
    v0 = -1;                                                    // 0x0016dfa8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x16dfc0;                          // 0x0016dfac: bne $v1, $v0, 0x16dfc0
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x0016dfb0: slt $v0, $v1, $a0
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0016dfb4: lw $v1, 4($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x0016dfb8: sw $v1, 0xc($sp)
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x0016dfbc: slt $v0, $v1, $a0
label_0x16dfc0:
    if (v0 == 0) v1 = a0;                                       // 0x0016dfc0: movz $v1, $a0, $v0
    *(uint32_t*)((s3) + 0xe8) = v1;                             // 0x0016dfc4: sw $v1, 0xe8($s3)
label_0x16dfc8:
    a1 = *(int32_t*)(sp);                                       // 0x0016dfc8: lw $a1, 0($sp)
    a2 = s4;                                                    // 0x0016dfcc: move $a2, $s4
    func_0016e020();  // 16e020                                 // 0x0016dfd0: jal 0x16e020
    a0 = s0;                                                    // 0x0016dfd4: move $a0, $s0
    a0 = s2;                                                    // 0x0016dfd8: move $a0, $s2
    a1 = *(int32_t*)(sp);                                       // 0x0016dfdc: lw $a1, 0($sp)
    a2 = s5;                                                    // 0x0016dfe0: move $a2, $s5
    func_0016e138();  // 16e138                                 // 0x0016dfe4: jal 0x16e138
    a3 = *(int32_t*)((sp) + 4);                                 // 0x0016dfe8: lw $a3, 4($sp)
    a0 = s0;                                                    // 0x0016dfec: move $a0, $s0
    func_0016e170();  // 16e170                                 // 0x0016dff0: jal 0x16e170
    a1 = s2;                                                    // 0x0016dff4: move $a1, $s2
label_0x16dff8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0016dff8: ld $s0, 0x10($sp)
label_0x16dffc:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0016dffc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016e000: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0016e004: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016e008: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016e00c: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016e010: ld $ra, 0x40($sp)
    return;                                                     // 0x0016e014: jr $ra
    sp = sp + 0x50;                                             // 0x0016e018: addiu $sp, $sp, 0x50
}