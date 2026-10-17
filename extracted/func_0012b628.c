void func_0012b628() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b628: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b62c: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b630: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b634: sd $s0, 0($sp)
    v1 = 0x001f6b40;  // s6 + 0x6b40                            // 0x0012b638: addiu $v1, $s6, 0x6b40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b63c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b640: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b644: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b648: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b64c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b650: sd $ra, 0x38($sp)
    v0 = g_001f6b40;  // Global at 0x001f6b40                   // 0x0012b654: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b6b0;                           // 0x0012b658: bnez $v0, 0x12b6b0
    s5 = 0x1f << 16;                                            // 0x0012b65c: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b660: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b664: move $s3, $v1
    s2 = 0x001f6b38;  // s5 + 0x6b38                            // 0x0012b668: addiu $s2, $s5, 0x6b38
    s1 = 1;                                                     // 0x0012b66c: addiu $s1, $zero, 1
    s0 = 0x001f6aec;  // s4 + 0x6aec                            // 0x0012b670: addiu $s0, $s4, 0x6aec
    /* nop */                                                   // 0x0012b674: nop 
label_0x12b678:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b678: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b67c: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b680: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b684: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b688: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b68c: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b690: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b694: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b698: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b678;                           // 0x0012b69c: beqz $v1, 0x12b678
    v0 = s6 + 0x6b40;                                           // 0x0012b6a0: addiu $v0, $s6, 0x6b40
    goto label_0x12b6bc;                                        // 0x0012b6a4: b 0x12b6bc
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b6a8: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b6ac: nop 
label_0x12b6b0:
    s4 = 0x1f << 16;                                            // 0x0012b6b0: lui $s4, 0x1f
    v0 = s6 + 0x6b40;                                           // 0x0012b6b4: addiu $v0, $s6, 0x6b40
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b6b8: ld $s6, 0x30($sp)
label_0x12b6bc:
    v1 = s5 + 0x6b38;                                           // 0x0012b6bc: addiu $v1, $s5, 0x6b38
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012b6c0: ld $s5, 0x28($sp)
    a0 = s4 + 0x6aec;                                           // 0x0012b6c4: addiu $a0, $s4, 0x6aec
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012b6c8: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012b6cc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012b6d0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012b6d4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012b6d8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012b6dc: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012b6e0: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012b6e4: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012b6e8: sw $zero, 0($a0)
    return;                                                     // 0x0012b6ec: jr $ra
    sp = sp + 0x40;                                             // 0x0012b6f0: addiu $sp, $sp, 0x40
}