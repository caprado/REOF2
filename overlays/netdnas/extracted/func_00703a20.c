void func_00703a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703a20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703a24: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00703a28: move $s0, $a2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703a2c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00703a30: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00703a34: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00703a38: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(s0);                                       // 0x00703a3c: lw $v0, 0($s0)
    v0 = ((unsigned)v0 < (unsigned)0x11) ? 1 : 0;               // 0x00703a40: sltiu $v0, $v0, 0x11
    if (v0 == 0) goto label_0x703a6c;                           // 0x00703a44: beqz $v0, 0x703a6c
    s2 = a0;                                                    // 0x00703a48: move $s2, $a0
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00703a4c: lw $v0, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)0x100) ? 1 : 0;              // 0x00703a50: sltiu $v0, $v0, 0x100
    if (v0 == 0) goto label_0x703abc;                           // 0x00703a54: beqz $v0, 0x703abc
    v0 = 0x21d;                                                 // 0x00703a58: addiu $v0, $zero, 0x21d
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00703a5c: lw $v1, 8($s0)
    v0 = 0x40;                                                  // 0x00703a60: addiu $v0, $zero, 0x40
    if (v1 == v0) { a0 = s1; goto label_0x703a78; }             // 0x00703a64: beql $v1, $v0, 0x703a78
    /* (delay slot executed only when the branch above is taken) */  // 0x00703a68: move $a0, $s1
label_0x703a6c:
    goto label_0x703abc;                                        // 0x00703a6c: b 0x703abc
    v0 = 0x21d;                                                 // 0x00703a70: addiu $v0, $zero, 0x21d
    /* nop */                                                   // 0x00703a74: nop 
label_0x703a78:
    a1 = sp;                                                    // 0x00703a78: move $a1, $sp
    func_0070b838();  // 70b838                                 // 0x00703a7c: jal 0x70b838
    a2 = 0x10;                                                  // 0x00703a80: addiu $a2, $zero, 0x10
    a0 = s1;                                                    // 0x00703a84: move $a0, $s1
    if (v0 != 0) goto label_0x703abc;                           // 0x00703a88: bnez $v0, 0x703abc
    a1 = s2;                                                    // 0x00703a8c: move $a1, $s2
    v1 = *(int32_t*)(sp);                                       // 0x00703a90: lw $v1, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x00703a94: lw $v0, 0($s0)
    *(uint32_t*)(v1) = v0;                                      // 0x00703a98: sw $v0, 0($v1)
    a2 = *(int32_t*)(sp);                                       // 0x00703a9c: lw $a2, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00703aa0: lw $v0, 4($s0)
    *(uint32_t*)((a2) + 4) = v0;                                // 0x00703aa4: sw $v0, 4($a2)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x00703aa8: lw $v1, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x00703aac: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x00703ab0: sw $v1, 8($v0)
    func_0070b470();  // 70b470                                 // 0x00703ab4: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00703ab8: lw $a2, 0($sp)
label_0x703abc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703abc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703ac0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00703ac4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00703ac8: ld $ra, 0x28($sp)
    return;                                                     // 0x00703acc: jr $ra
    sp = sp + 0x30;                                             // 0x00703ad0: addiu $sp, $sp, 0x30
}