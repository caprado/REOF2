void func_006bded8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bded8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bdedc: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x006bdee0: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bdee4: sd $s2, 0x40($sp)
    s2 = a2;                                                    // 0x006bdee8: move $s2, $a2
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006bdeec: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x006bdef0: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bdef4: sd $s4, 0x50($sp)
    s4 = t0;                                                    // 0x006bdef8: move $s4, $t0
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006bdefc: sd $s5, 0x58($sp)
    s5 = a3;                                                    // 0x006bdf00: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bdf04: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bdf08: sd $ra, 0x60($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x006bdf0c: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x006bdf10: sw $zero, 0x1c($sp)
    goto label_0x6bdf70;                                        // 0x006bdf14: b 0x6bdf70
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006bdf18: sw $zero, 0x14($sp)
    /* nop */                                                   // 0x006bdf1c: nop 
label_0x6bdf20:
    a1 = sp + 0x10;                                             // 0x006bdf20: addiu $a1, $sp, 0x10
    a2 = sp + 0x14;                                             // 0x006bdf24: addiu $a2, $sp, 0x14
    a3 = sp + 0x18;                                             // 0x006bdf28: addiu $a3, $sp, 0x18
    func_006beaa8();  // 6beaa8                                 // 0x006bdf2c: jal 0x6beaa8
    t0 = sp + 0x1c;                                             // 0x006bdf30: addiu $t0, $sp, 0x1c
    s0 = v0;                                                    // 0x006bdf34: move $s0, $v0
    if (s0 != 0) goto label_0x6bdfe8;                           // 0x006bdf38: bnez $s0, 0x6bdfe8
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006bdf3c: lw $a0, 0x14($sp)
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x006bdf40: lw $a1, 0x14($sp)
    a0 = s3;                                                    // 0x006bdf44: move $a0, $s3
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006bdf48: lw $a2, 0x18($sp)
    t1 = s2;                                                    // 0x006bdf4c: move $t1, $s2
    a3 = *(int32_t*)((sp) + 0x10);                              // 0x006bdf50: lw $a3, 0x10($sp)
    t3 = s5;                                                    // 0x006bdf54: move $t3, $s5
    t0 = *(int32_t*)((sp) + 0x1c);                              // 0x006bdf58: lw $t0, 0x1c($sp)
    t2 = *(int64_t*)((sp) + 0x20);                              // 0x006bdf5c: ld $t2, 0x20($sp)
    func_006be030();  // 6be030                                 // 0x006bdf60: jal 0x6be030
    *(uint32_t*)(sp) = s4;                                      // 0x006bdf64: sw $s4, 0($sp)
    goto label_0x6bdfe4;                                        // 0x006bdf68: b 0x6bdfe4
    s0 = v0;                                                    // 0x006bdf6c: move $s0, $v0
label_0x6bdf70:
    func_006c90c8();  // 6c90c8                                 // 0x006bdf70: jal 0x6c90c8
    a0 = s4;                                                    // 0x006bdf74: move $a0, $s4
    s0 = v0;                                                    // 0x006bdf78: move $s0, $v0
    if (s0 != 0) goto label_0x6bdfe8;                           // 0x006bdf7c: bnez $s0, 0x6bdfe8
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006bdf80: lw $a0, 0x14($sp)
    a0 = s3;                                                    // 0x006bdf84: move $a0, $s3
    func_006bd188();  // 6bd188                                 // 0x006bdf88: jal 0x6bd188
    a1 = s2;                                                    // 0x006bdf8c: move $a1, $s2
    if (v0 >= 0) goto label_0x6bdfe4;                           // 0x006bdf90: bgez $v0, 0x6bdfe4
    s0 = 0x108;                                                 // 0x006bdf94: addiu $s0, $zero, 0x108
    func_006bd768();  // 6bd768                                 // 0x006bdf98: jal 0x6bd768
    a0 = s1;                                                    // 0x006bdf9c: move $a0, $s1
    t0 = v0;                                                    // 0x006bdfa0: move $t0, $v0
    v0 = (t0 < 2) ? 1 : 0;                                      // 0x006bdfa4: slti $v0, $t0, 2
    if (v0 == 0) goto label_0x6bdfd0;                           // 0x006bdfa8: beqz $v0, 0x6bdfd0
    a0 = s2;                                                    // 0x006bdfac: move $a0, $s2
    a0 = s3;                                                    // 0x006bdfb0: move $a0, $s3
    a1 = s1;                                                    // 0x006bdfb4: move $a1, $s1
    a2 = s2;                                                    // 0x006bdfb8: move $a2, $s2
    a3 = s5;                                                    // 0x006bdfbc: move $a3, $s5
    func_006be910();  // 6be910                                 // 0x006bdfc0: jal 0x6be910
    t1 = s4;                                                    // 0x006bdfc4: move $t1, $s4
    goto label_0x6be00c;                                        // 0x006bdfc8: b 0x6be00c
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bdfcc: ld $s0, 0x30($sp)
label_0x6bdfd0:
    func_006bf5f8();  // 6bf5f8                                 // 0x006bdfd0: jal 0x6bf5f8
    a1 = sp + 0x20;                                             // 0x006bdfd4: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x006bdfd8: move $s0, $v0
    if (s0 == 0) goto label_0x6bdf20;                           // 0x006bdfdc: beqz $s0, 0x6bdf20
    a0 = s1;                                                    // 0x006bdfe0: move $a0, $s1
label_0x6bdfe4:
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006bdfe4: lw $a0, 0x14($sp)
label_0x6bdfe8:
    if (a0 == 0) goto label_0x6be004;                           // 0x006bdfe8: beqz $a0, 0x6be004
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x006bdfec: lw $a2, 0x18($sp)
    a1 = 0;                                                     // 0x006bdff0: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006bdff4: jal 0x6c8d20
    a2 = a2 << 2;                                               // 0x006bdff8: sll $a2, $a2, 2
    func_006c8e58();  // 6c8e58                                 // 0x006bdffc: jal 0x6c8e58
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x006be000: lw $a0, 0x14($sp)
label_0x6be004:
    v0 = s0;                                                    // 0x006be004: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006be008: ld $s0, 0x30($sp)
label_0x6be00c:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006be00c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006be010: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006be014: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006be018: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006be01c: ld $s5, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006be020: ld $ra, 0x60($sp)
    return;                                                     // 0x006be024: jr $ra
    sp = sp + 0x70;                                             // 0x006be028: addiu $sp, $sp, 0x70
}