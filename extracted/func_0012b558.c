void func_0012b558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b558: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b55c: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b560: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b564: sd $s0, 0($sp)
    v1 = 0x001f6b50;  // s6 + 0x6b50                            // 0x0012b568: addiu $v1, $s6, 0x6b50
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b56c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b570: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b574: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b578: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b57c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b580: sd $ra, 0x38($sp)
    v0 = g_001f6b50;  // Global at 0x001f6b50                   // 0x0012b584: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b5e0;                           // 0x0012b588: bnez $v0, 0x12b5e0
    s5 = 0x1f << 16;                                            // 0x0012b58c: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b590: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b594: move $s3, $v1
    s2 = 0x001f6b48;  // s5 + 0x6b48                            // 0x0012b598: addiu $s2, $s5, 0x6b48
    s1 = 1;                                                     // 0x0012b59c: addiu $s1, $zero, 1
    s0 = 0x001f6af0;  // s4 + 0x6af0                            // 0x0012b5a0: addiu $s0, $s4, 0x6af0
    /* nop */                                                   // 0x0012b5a4: nop 
label_0x12b5a8:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b5a8: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b5ac: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b5b0: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b5b4: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b5b8: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b5bc: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b5c0: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b5c4: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b5c8: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b5a8;                           // 0x0012b5cc: beqz $v1, 0x12b5a8
    v0 = s6 + 0x6b50;                                           // 0x0012b5d0: addiu $v0, $s6, 0x6b50
    goto label_0x12b5ec;                                        // 0x0012b5d4: b 0x12b5ec
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b5d8: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b5dc: nop 
label_0x12b5e0:
    s4 = 0x1f << 16;                                            // 0x0012b5e0: lui $s4, 0x1f
    v0 = s6 + 0x6b50;                                           // 0x0012b5e4: addiu $v0, $s6, 0x6b50
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b5e8: ld $s6, 0x30($sp)
label_0x12b5ec:
    v1 = s5 + 0x6b48;                                           // 0x0012b5ec: addiu $v1, $s5, 0x6b48
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012b5f0: ld $s5, 0x28($sp)
    a0 = s4 + 0x6af0;                                           // 0x0012b5f4: addiu $a0, $s4, 0x6af0
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012b5f8: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012b5fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012b600: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012b604: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012b608: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012b60c: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012b610: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012b614: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012b618: sw $zero, 0($a0)
    return;                                                     // 0x0012b61c: jr $ra
    sp = sp + 0x40;                                             // 0x0012b620: addiu $sp, $sp, 0x40
}