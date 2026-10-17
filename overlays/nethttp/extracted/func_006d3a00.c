void func_006d3a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d3a00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3a04: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d3a08: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d3a0c: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d3a10: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d3a14: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6d3a5c;                           // 0x006d3a18: beqz $v0, 0x6d3a5c
    s1 = a1;                                                    // 0x006d3a1c: move $s1, $a1
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3a20: lw $a0, 0x78($s0)
    if (a0 == 0) goto label_0x6d3a38;                           // 0x006d3a24: beqz $a0, 0x6d3a38
    /* nop */                                                   // 0x006d3a28: nop 
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d3a2c: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d3a30: jal 0x107c70
    a1 = 0;                                                     // 0x006d3a34: move $a1, $zero
label_0x6d3a38:
    if (s1 == 0) goto label_0x6d3a50;                           // 0x006d3a38: beqz $s1, 0x6d3a50
    /* nop */                                                   // 0x006d3a3c: nop 
    v1 = *(int32_t*)((s0) + 0x74);                              // 0x006d3a40: lw $v1, 0x74($s0)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3a44: lw $v0, 0x1c($s1)
    if (v1 == v0) goto label_0x6d3a5c;                          // 0x006d3a48: beq $v1, $v0, 0x6d3a5c
    /* nop */                                                   // 0x006d3a4c: nop 
label_0x6d3a50:
    func_006defa8();  // 6defa8                                 // 0x006d3a50: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3a54: lw $a0, 0x78($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d3a58: sw $zero, 0x78($s0)
label_0x6d3a5c:
    if (s1 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d3adc; }  // 0x006d3a5c: beqzl $s1, 0x6d3adc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3a60: sd $zero, 0x88($s0)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3a64: lw $v0, 0x78($s0)
    if (v0 != 0) goto label_0x6d3aac;                           // 0x006d3a68: bnez $v0, 0x6d3aac
    /* nop */                                                   // 0x006d3a6c: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3a70: lw $a0, 0x1c($s1)
    if (a0 <= 0) goto label_0x6d3aac;                           // 0x006d3a74: blez $a0, 0x6d3aac
    /* nop */                                                   // 0x006d3a78: nop 
    func_006def58();  // 6def58                                 // 0x006d3a7c: jal 0x6def58
    /* nop */                                                   // 0x006d3a80: nop 
    if (v0 != 0) goto label_0x6d3aac;                           // 0x006d3a84: bnez $v0, 0x6d3aac
    *(uint32_t*)((s0) + 0x78) = v0;                             // 0x006d3a88: sw $v0, 0x78($s0)
    a0 = 6;                                                     // 0x006d3a8c: addiu $a0, $zero, 6
    a1 = 0x6e;                                                  // 0x006d3a90: addiu $a1, $zero, 0x6e
    a2 = 0x21;                                                  // 0x006d3a94: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d3a98: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d3a9c: jal 0x6d3230
    t0 = 0;                                                     // 0x006d3aa0: move $t0, $zero
    goto label_0x6d3ae4;                                        // 0x006d3aa4: b 0x6d3ae4
    v0 = 0;                                                     // 0x006d3aa8: move $v0, $zero
label_0x6d3aac:
    if (s1 == 0) { *(uint64_t*)((s0) + 0x88) = 0; goto label_0x6d3adc; }  // 0x006d3aac: beqzl $s1, 0x6d3adc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3ab0: sd $zero, 0x88($s0)
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3ab4: lw $v0, 0x1c($s1)
    *(uint32_t*)((s0) + 0x74) = v0;                             // 0x006d3ab8: sw $v0, 0x74($s0)
    a2 = *(int32_t*)((s1) + 0x1c);                              // 0x006d3abc: lw $a2, 0x1c($s1)
    if (a2 <= 0) { *(uint32_t*)(s0) = s1; goto label_0x6d3ad8; }  // 0x006d3ac0: blezl $a2, 0x6d3ad8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3ac4: sw $s1, 0($s0)
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3ac8: lw $a0, 0x78($s0)
    func_00107c70();  // 107c70                                 // 0x006d3acc: jal 0x107c70
    a1 = 0;                                                     // 0x006d3ad0: move $a1, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x006d3ad4: sw $s1, 0($s0)
label_0x6d3ad8:
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d3ad8: sd $zero, 0x88($s0)
label_0x6d3adc:
    v0 = 1;                                                     // 0x006d3adc: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x80) = 0;                              // 0x006d3ae0: sw $zero, 0x80($s0)
label_0x6d3ae4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d3ae4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3ae8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3aec: ld $s0, 0($sp)
    return;                                                     // 0x006d3af0: jr $ra
    sp = sp + 0x30;                                             // 0x006d3af4: addiu $sp, $sp, 0x30
}