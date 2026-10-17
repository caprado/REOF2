void func_006cc380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cc380: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006cc384: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006cc388: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006cc38c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006cc390: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc394: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006cc398: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006cc39c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006cc3a0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006cc3a4: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006cc3a8: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006cc3ac: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006cc3b0: move $s3, $t0
    if (v0 == 0) goto label_0x6cc3f8;                           // 0x006cc3b4: beqz $v0, 0x6cc3f8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cc3b8: sd $ra, 0x30($sp)
    s2 = 0x9f8 << 16;                                           // 0x006cc3bc: lui $s2, 0x9f8
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006cc3c0: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006cc3c4: subu $a0, $s0, $s5
label_0x6cc3c8:
    a1 = s4;                                                    // 0x006cc3c8: move $a1, $s4
    func_006d7a78();  // 6d7a78                                 // 0x006cc3cc: jal 0x6d7a78
    a2 = s3;                                                    // 0x006cc3d0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6cc3ec; }          // 0x006cc3d4: blezl $v0, 0x6cc3ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006cc3d8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006cc3dc: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006cc3e0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006cc3e4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006cc3e8: addiu $s0, $s0, 4
label_0x6cc3ec:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006cc3ec: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6cc3c8;                           // 0x006cc3f0: bnez $v0, 0x6cc3c8
    a0 = s0 - s5;                                               // 0x006cc3f4: subu $a0, $s0, $s5
label_0x6cc3f8:
    s0 = *(int64_t*)(sp);                                       // 0x006cc3f8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006cc3fc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006cc400: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006cc404: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006cc408: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006cc40c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006cc410: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cc414: ld $ra, 0x30($sp)
    return;                                                     // 0x006cc418: jr $ra
    sp = sp + 0x40;                                             // 0x006cc41c: addiu $sp, $sp, 0x40
}