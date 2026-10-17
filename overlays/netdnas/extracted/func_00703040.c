void func_00703040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00703040: addiu $sp, $sp, -0x40
    v0 = 0x70 << 16;                                            // 0x00703044: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00703048: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x0070304c: move $s4, $a1
    a1 = 0x007030d8;  // v0 + 0x30d8                            // 0x00703050: addiu $a1, $v0, 0x30d8
    *(uint64_t*)(sp) = s0;                                      // 0x00703054: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00703058: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x0070305c: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00703060: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x00703064: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00703068: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x0070306c: move $s3, $t1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00703070: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x00703074: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00703078: sd $ra, 0x30($sp)
    func_0070b298();  // 70b298                                 // 0x0070307c: jal 0x70b298
    s0 = a2;                                                    // 0x00703080: move $s0, $a2
    a1 = s4;                                                    // 0x00703084: move $a1, $s4
    a2 = s0;                                                    // 0x00703088: move $a2, $s0
    a3 = s1;                                                    // 0x0070308c: move $a3, $s1
    t0 = s2;                                                    // 0x00703090: move $t0, $s2
    if (v0 != 0) goto label_0x7030b4;                           // 0x00703094: bnez $v0, 0x7030b4
    t1 = s3;                                                    // 0x00703098: move $t1, $s3
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x0070309c: lw $v0, 0x28($s5)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x007030a0: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x007030a4: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x007030a8: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x007030ac: jalr $v0
    /* nop */                                                   // 0x007030b0: nop 
label_0x7030b4:
    s0 = *(int64_t*)(sp);                                       // 0x007030b4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007030b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007030bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007030c0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007030c4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007030c8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007030cc: ld $ra, 0x30($sp)
    return;                                                     // 0x007030d0: jr $ra
    sp = sp + 0x40;                                             // 0x007030d4: addiu $sp, $sp, 0x40
}