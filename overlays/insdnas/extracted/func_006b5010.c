void func_006b5010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5010: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5014: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b5018: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b501c: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b5020: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5024: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b5028: move $s2, $a0
    a1 = sp;                                                    // 0x006b502c: move $a1, $sp
    a2 = 0xc;                                                   // 0x006b5030: addiu $a2, $zero, 0xc
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5034: sd $ra, 0x28($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b5038: jal 0x6bcd08
    a0 = s1;                                                    // 0x006b503c: move $a0, $s1
    if (v0 != 0) goto label_0x6b50cc;                           // 0x006b5040: bnez $v0, 0x6b50cc
    a0 = s1;                                                    // 0x006b5044: move $a0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x006b5048: lw $a1, 0($sp)
    a2 = *(int32_t*)(s0);                                       // 0x006b504c: lw $a2, 0($s0)
    func_006bcd80();  // 6bcd80                                 // 0x006b5050: jal 0x6bcd80
    a3 = *(int32_t*)((s0) + 4);                                 // 0x006b5054: lw $a3, 4($s0)
    a0 = s1;                                                    // 0x006b5058: move $a0, $s1
    a1 = sp + 4;                                                // 0x006b505c: addiu $a1, $sp, 4
    if (v0 != 0) goto label_0x6b50cc;                           // 0x006b5060: bnez $v0, 0x6b50cc
    a2 = 8;                                                     // 0x006b5064: addiu $a2, $zero, 8
    v1 = *(int32_t*)(sp);                                       // 0x006b5068: lw $v1, 0($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b506c: lw $v0, 4($s0)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006b5070: sw $v0, 4($v1)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x006b5074: lw $a3, 8($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006b5078: lw $v0, 0($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b507c: jal 0x6bcd08
    *(uint32_t*)((v0) + 8) = a3;                                // 0x006b5080: sw $a3, 8($v0)
    v1 = 0x6b << 16;                                            // 0x006b5084: lui $v1, 0x6b
    a1 = 0x6e << 16;                                            // 0x006b5088: lui $a1, 0x6e
    a3 = 0x006b3568;  // v1 + 0x3568                            // 0x006b508c: addiu $a3, $v1, 0x3568
    a1 = 0x006d91a8;  // a1 + -0x6e58                           // 0x006b5090: addiu $a1, $a1, -0x6e58
    if (v0 != 0) goto label_0x6b50cc;                           // 0x006b5094: bnez $v0, 0x6b50cc
    a0 = s1;                                                    // 0x006b5098: move $a0, $s1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b509c: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b50a0: lw $v1, 0($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x006b50a4: sw $v1, 0($v0)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b50a8: lw $a2, 4($sp)
    *(uint32_t*)((a2) + 4) = a3;                                // 0x006b50ac: sw $a3, 4($a2)
    func_006bc940();  // 6bc940                                 // 0x006b50b0: jal 0x6bc940
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b50b4: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006b50b8: move $a0, $s1
    if (v0 != 0) goto label_0x6b50cc;                           // 0x006b50bc: bnez $v0, 0x6b50cc
    a1 = s2;                                                    // 0x006b50c0: move $a1, $s2
    func_006bc940();  // 6bc940                                 // 0x006b50c4: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b50c8: lw $a2, 0($sp)
label_0x6b50cc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b50cc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b50d0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b50d4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b50d8: ld $ra, 0x28($sp)
    return;                                                     // 0x006b50dc: jr $ra
    sp = sp + 0x30;                                             // 0x006b50e0: addiu $sp, $sp, 0x30
}