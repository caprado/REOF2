void func_006e77c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e77c8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e77cc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e77d0: sd $s4, 0x40($sp)
    s5 = 2;                                                     // 0x006e77d4: addiu $s5, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e77d8: sd $s1, 0x10($sp)
    s4 = 1;                                                     // 0x006e77dc: addiu $s4, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e77e0: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006e77e4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e77e8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e77ec: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e77f0: sd $s0, 0($sp)
    s0 = *(int32_t*)((s1) + 0x40);                              // 0x006e77f4: lw $s0, 0x40($s1)
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e77f8: lw $v0, 0x3c($s1)
    s2 = *(int32_t*)((s1) + 0x44);                              // 0x006e77fc: lw $s2, 0x44($s1)
    s3 = *(int32_t*)((v0) + 4);                                 // 0x006e7800: lw $s3, 4($v0)
    /* nop */                                                   // 0x006e7804: nop 
label_0x6e7808:
    *(uint32_t*)((s1) + 0x18) = s5;                             // 0x006e7808: sw $s5, 0x18($s1)
    a1 = s3 + s2;                                               // 0x006e780c: addu $a1, $s3, $s2
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006e7810: lw $a0, 0x10($s1)
    func_006c2df0();  // 6c2df0                                 // 0x006e7814: jal 0x6c2df0
    a2 = s0;                                                    // 0x006e7818: move $a2, $s0
    if (v0 > 0) goto label_0x6e7830;                            // 0x006e781c: bgtz $v0, 0x6e7830
    /* nop */                                                   // 0x006e7820: nop 
    *(uint32_t*)((s1) + 0x40) = s0;                             // 0x006e7824: sw $s0, 0x40($s1)
    goto label_0x6e7848;                                        // 0x006e7828: b 0x6e7848
    *(uint32_t*)((s1) + 0x44) = s2;                             // 0x006e782c: sw $s2, 0x44($s1)
label_0x6e7830:
    if (v0 == s0) goto label_0x6e7844;                          // 0x006e7830: beq $v0, $s0, 0x6e7844
    *(uint32_t*)((s1) + 0x18) = s4;                             // 0x006e7834: sw $s4, 0x18($s1)
    s2 = s2 + v0;                                               // 0x006e7838: addu $s2, $s2, $v0
    goto label_0x6e7808;                                        // 0x006e783c: b 0x6e7808
    s0 = s0 - v0;                                               // 0x006e7840: subu $s0, $s0, $v0
label_0x6e7844:
    v0 = s2 + v0;                                               // 0x006e7844: addu $v0, $s2, $v0
label_0x6e7848:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e7848: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e784c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e7850: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e7854: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e7858: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e785c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e7860: ld $s0, 0($sp)
    return;                                                     // 0x006e7864: jr $ra
    sp = sp + 0x70;                                             // 0x006e7868: addiu $sp, $sp, 0x70
}