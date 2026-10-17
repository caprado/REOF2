void func_0016eff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016eff8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016effc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016f000: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016f004: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0016f008: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016f00c: sd $s2, 0x10($sp)
    s2 = s0 + 0xcc0;                                            // 0x0016f010: addiu $s2, $s0, 0xcc0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016f014: sd $s3, 0x18($sp)
    s3 = s0 + 0xd54;                                            // 0x0016f018: addiu $s3, $s0, 0xd54
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016f01c: sd $ra, 0x20($sp)
    v1 = *(int32_t*)((s3) + 0x24);                              // 0x0016f020: lw $v1, 0x24($s3)
    *(uint32_t*)((s1) + 0x10) = v1;                             // 0x0016f024: sw $v1, 0x10($s1)
    v1 = *(int32_t*)((s0) + 0xdc4);                             // 0x0016f028: lw $v1, 0xdc4($s0)
    v0 = *(int32_t*)((s3) + 0x20);                              // 0x0016f02c: lw $v0, 0x20($s3)
    a1 = *(int32_t*)((s2) + 0x120);                             // 0x0016f030: lw $a1, 0x120($s2)
    v0 = v0 - v1;                                               // 0x0016f034: subu $v0, $v0, $v1
    v0 = v0 + a1;                                               // 0x0016f038: addu $v0, $v0, $a1
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0016f03c: sw $v0, 0xc($s1)
    v1 = *(int32_t*)((s3) + 0x20);                              // 0x0016f040: lw $v1, 0x20($s3)
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x0016f044: sw $v1, 0x20($s1)
    v0 = *(int32_t*)((s3) + 0x20);                              // 0x0016f048: lw $v0, 0x20($s3)
    v1 = *(int32_t*)((s2) + 0x120);                             // 0x0016f04c: lw $v1, 0x120($s2)
    v0 = v0 + v1;                                               // 0x0016f050: addu $v0, $v0, $v1
    func_001711f0();  // 1711f0                                 // 0x0016f054: jal 0x1711f0
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0016f058: sw $v0, 0x24($s1)
    if (v0 == 0) goto label_0x16f0bc;                           // 0x0016f05c: beqz $v0, 0x16f0bc
    a0 = s0;                                                    // 0x0016f060: move $a0, $s0
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x0016f064: lw $v0, 0x3c($s1)
    v0 = v0 << 2;                                               // 0x0016f068: sll $v0, $v0, 2
    s0 = 0x23 << 16;                                            // 0x0016f06c: lui $s0, 0x23
    s0 = s0 + v0;                                               // 0x0016f070: addu $s0, $s0, $v0
    s0 = *(int32_t*)((s0) + -0x6c90);                           // 0x0016f074: lw $s0, -0x6c90($s0)
    func_00171b18();  // 171b18                                 // 0x0016f078: jal 0x171b18
    /* nop */                                                   // 0x0016f07c: nop 
    v1 = *(int32_t*)((s2) + 0x11c);                             // 0x0016f080: lw $v1, 0x11c($s2)
    a0 = *(int32_t*)((s3) + 0x24);                              // 0x0016f084: lw $a0, 0x24($s3)
    a2 = s0;                                                    // 0x0016f088: move $a2, $s0
    v0 = v0 - v1;                                               // 0x0016f08c: subu $v0, $v0, $v1
    a1 = v0 << 5;                                               // 0x0016f090: sll $a1, $v0, 5
    a1 = a1 - v0;                                               // 0x0016f094: subu $a1, $a1, $v0
    a1 = a1 << 2;                                               // 0x0016f098: sll $a1, $a1, 2
    a1 = a1 + v0;                                               // 0x0016f09c: addu $a1, $a1, $v0
    func_0015b740();  // 15b740                                 // 0x0016f0a0: jal 0x15b740
    a1 = a1 << 3;                                               // 0x0016f0a4: sll $a1, $a1, 3
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x0016f0a8: sw $v0, 0x20($s1)
    v1 = *(int32_t*)((s2) + 0x120);                             // 0x0016f0ac: lw $v1, 0x120($s2)
    v0 = v0 + v1;                                               // 0x0016f0b0: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0016f0b4: sw $v0, 0xc($s1)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0016f0b8: sw $v0, 0x24($s1)
label_0x16f0bc:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0016f0bc: lw $v1, 0xc($s1)
    v0 = *(int32_t*)((s2) + 0x240);                             // 0x0016f0c0: lw $v0, 0x240($s2)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0016f0c4: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x16f0dc;                           // 0x0016f0c8: beqz $v0, 0x16f0dc
    s0 = *(int64_t*)(sp);                                       // 0x0016f0cc: ld $s0, 0($sp)
    *(uint32_t*)((s2) + 0x240) = v1;                            // 0x0016f0d0: sw $v1, 0x240($s2)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x0016f0d4: lw $v0, 0x10($s1)
    *(uint32_t*)((s2) + 0x244) = v0;                            // 0x0016f0d8: sw $v0, 0x244($s2)
label_0x16f0dc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016f0dc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016f0e0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016f0e4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016f0e8: ld $ra, 0x20($sp)
    return;                                                     // 0x0016f0ec: jr $ra
    sp = sp + 0x30;                                             // 0x0016f0f0: addiu $sp, $sp, 0x30
}