void func_006c4a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c4a20: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006c4a24: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c4a28: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c4a2c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006c4a30: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006c4a34: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006c4a38: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006c4a3c: move $s4, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006c4a40: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x006c4a44: move $s5, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4a48: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c4a4c: sd $ra, 0x30($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006c4a50: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c4a54: lw $v0, 4($s0)
    s2 = a1 + 0xa;                                              // 0x006c4a58: addiu $s2, $a1, 0xa
    v1 = a1 + 1;                                                // 0x006c4a5c: addiu $v1, $a1, 1
    a0 = s2 << 1;                                               // 0x006c4a60: sll $a0, $s2, 1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c4a64: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6c4ab4;                           // 0x006c4a68: beqz $v0, 0x6c4ab4
    a0 = a0 + s2;                                               // 0x006c4a6c: addu $a0, $a0, $s2
    func_006c8dc8();  // 6c8dc8                                 // 0x006c4a70: jal 0x6c8dc8
    a0 = a0 << 2;                                               // 0x006c4a74: sll $a0, $a0, 2
    s1 = v0;                                                    // 0x006c4a78: move $s1, $v0
    v0 = 0x258;                                                 // 0x006c4a7c: addiu $v0, $zero, 0x258
    if (s1 == 0) goto label_0x6c4b10;                           // 0x006c4a80: beqz $s1, 0x6c4b10
    a0 = s1;                                                    // 0x006c4a84: move $a0, $s1
    v0 = *(int32_t*)(s0);                                       // 0x006c4a88: lw $v0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006c4a8c: lw $a1, 8($s0)
    a2 = v0 << 1;                                               // 0x006c4a90: sll $a2, $v0, 1
    a2 = a2 + v0;                                               // 0x006c4a94: addu $a2, $a2, $v0
    func_006c8d48();  // 6c8d48                                 // 0x006c4a98: jal 0x6c8d48
    a2 = a2 << 2;                                               // 0x006c4a9c: sll $a2, $a2, 2
    func_006c8e58();  // 6c8e58                                 // 0x006c4aa0: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c4aa4: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006c4aa8: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006c4aac: sw $s2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006c4ab0: lw $a1, 0($s0)
label_0x6c4ab4:
    v1 = a1 << 1;                                               // 0x006c4ab4: sll $v1, $a1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c4ab8: lw $a0, 8($s0)
    v1 = v1 + a1;                                               // 0x006c4abc: addu $v1, $v1, $a1
    v0 = 0;                                                     // 0x006c4ac0: move $v0, $zero
    v1 = v1 << 2;                                               // 0x006c4ac4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006c4ac8: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x006c4acc: sw $s3, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006c4ad0: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006c4ad4: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x006c4ad8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006c4adc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006c4ae0: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006c4ae4: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 4) = s4;                                // 0x006c4ae8: sw $s4, 4($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006c4aec: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006c4af0: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x006c4af4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006c4af8: addu $v1, $v1, $a0
    a0 = a0 + 1;                                                // 0x006c4afc: addiu $a0, $a0, 1
    v1 = v1 << 2;                                               // 0x006c4b00: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006c4b04: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 8) = s5;                                // 0x006c4b08: sw $s5, 8($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x006c4b0c: sw $a0, 0($s0)
label_0x6c4b10:
    s0 = *(int64_t*)(sp);                                       // 0x006c4b10: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4b14: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c4b18: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006c4b1c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006c4b20: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006c4b24: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c4b28: ld $ra, 0x30($sp)
    return;                                                     // 0x006c4b2c: jr $ra
    sp = sp + 0x40;                                             // 0x006c4b30: addiu $sp, $sp, 0x40
}