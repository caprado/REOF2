void func_007045f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007045f0: addiu $sp, $sp, -0x30
    v0 = 0x203;                                                 // 0x007045f4: addiu $v0, $zero, 0x203
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007045f8: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007045fc: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00704600: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00704604: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00704608: sd $ra, 0x20($sp)
    a1 = sp;                                                    // 0x0070460c: move $a1, $sp
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x00704610: lw $v1, 0x2c($s0)
    v1 = v1 & 8;                                                // 0x00704614: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x704648;                           // 0x00704618: beqz $v1, 0x704648
    a0 = s0;                                                    // 0x0070461c: move $a0, $s0
    a2 = 0x74 << 16;                                            // 0x00704620: lui $a2, 0x74
    func_0070b508();  // 70b508                                 // 0x00704624: jal 0x70b508
    a2 = 0x007454a8;  // a2 + 0x54a8                            // 0x00704628: addiu $a2, $a2, 0x54a8
    if (v0 != 0) goto label_0x704648;                           // 0x0070462c: bnez $v0, 0x704648
    a2 = s1;                                                    // 0x00704630: move $a2, $s1
    v1 = *(int32_t*)(sp);                                       // 0x00704634: lw $v1, 0($sp)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00704638: lw $a0, 0x28($s0)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x0070463c: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x00704640: jalr $v0
    a1 = *(int32_t*)(v1);                                       // 0x00704644: lw $a1, 0($v1)
label_0x704648:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704648: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070464c: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00704650: ld $ra, 0x20($sp)
    return;                                                     // 0x00704654: jr $ra
    sp = sp + 0x30;                                             // 0x00704658: addiu $sp, $sp, 0x30
}