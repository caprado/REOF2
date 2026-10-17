void func_006e65f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e65f8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e65fc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e6600: sd $s4, 0x40($sp)
    s5 = 2;                                                     // 0x006e6604: addiu $s5, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6608: sd $s1, 0x10($sp)
    s4 = 1;                                                     // 0x006e660c: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e6610: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006e6614: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e6618: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e661c: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e6620: sd $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 0x40);                              // 0x006e6624: lw $s0, 0x40($s1)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e6628: lw $v0, 0x3c($s1)
    s2 = *(int32_t*)((s1) + 0x44);                              // 0x006e662c: lw $s2, 0x44($s1)
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e6630: lw $s3, 4($v0)
    /* nop */                                                   // 0x006e6634: nop 
label_0x6e6638:
    *(uint32_t*)((s1) + 0x18) = s5;                             // 0x006e6638: sw $s5, 0x18($s1)
    a1 = s3 + s2;                                               // 0x006e663c: addu $a1, $s3, $s2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006e6640: lw $a0, 0x10($s1)
    func_006c2bd0();  // 6c2bd0                                 // 0x006e6644: jal 0x6c2bd0
    a2 = s0;                                                    // 0x006e6648: move $a2, $s0
    if (v0 > 0) goto label_0x6e6660;                            // 0x006e664c: bgtz $v0, 0x6e6660
    /* nop */                                                   // 0x006e6650: nop 
    *(uint32_t*)((s1) + 0x40) = s0;                             // 0x006e6654: sw $s0, 0x40($s1)
    goto label_0x6e6678;                                        // 0x006e6658: b 0x6e6678
    *(uint32_t*)((s1) + 0x44) = s2;                             // 0x006e665c: sw $s2, 0x44($s1)
label_0x6e6660:
    if (v0 == s0) goto label_0x6e6674;                          // 0x006e6660: beq $v0, $s0, 0x6e6674
    *(uint32_t*)((s1) + 0x18) = s4;                             // 0x006e6664: sw $s4, 0x18($s1)
    s2 = s2 + v0;                                               // 0x006e6668: addu $s2, $s2, $v0
    goto label_0x6e6638;                                        // 0x006e666c: b 0x6e6638
    s0 = s0 - v0;                                               // 0x006e6670: subu $s0, $s0, $v0
label_0x6e6674:
    v0 = s2 + v0;                                               // 0x006e6674: addu $v0, $s2, $v0
label_0x6e6678:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e6678: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e667c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e6680: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e6684: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6688: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e668c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6690: ld $s0, 0($sp)
    return;                                                     // 0x006e6694: jr $ra
    sp = sp + 0x70;                                             // 0x006e6698: addiu $sp, $sp, 0x70
}