void func_0012b968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b968: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b96c: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b970: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b974: sd $s0, 0($sp)
    v1 = 0x001f6b00;  // s6 + 0x6b00                            // 0x0012b978: addiu $v1, $s6, 0x6b00
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b97c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b980: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b984: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b988: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b98c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b990: sd $ra, 0x38($sp)
    v0 = g_001f6b00;  // Global at 0x001f6b00                   // 0x0012b994: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b9f0;                           // 0x0012b998: bnez $v0, 0x12b9f0
    s5 = 0x1f << 16;                                            // 0x0012b99c: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b9a0: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b9a4: move $s3, $v1
    s2 = 0x001f6af8;  // s5 + 0x6af8                            // 0x0012b9a8: addiu $s2, $s5, 0x6af8
    s1 = 1;                                                     // 0x0012b9ac: addiu $s1, $zero, 1
    s0 = 0x001f6ad8;  // s4 + 0x6ad8                            // 0x0012b9b0: addiu $s0, $s4, 0x6ad8
    /* nop */                                                   // 0x0012b9b4: nop 
label_0x12b9b8:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b9b8: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b9bc: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b9c0: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b9c4: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b9c8: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b9cc: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b9d0: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b9d4: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b9d8: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b9b8;                           // 0x0012b9dc: beqz $v1, 0x12b9b8
    v0 = s6 + 0x6b00;                                           // 0x0012b9e0: addiu $v0, $s6, 0x6b00
    goto label_0x12b9fc;                                        // 0x0012b9e4: b 0x12b9fc
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b9e8: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b9ec: nop 
label_0x12b9f0:
    s4 = 0x1f << 16;                                            // 0x0012b9f0: lui $s4, 0x1f
    v0 = s6 + 0x6b00;                                           // 0x0012b9f4: addiu $v0, $s6, 0x6b00
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b9f8: ld $s6, 0x30($sp)
label_0x12b9fc:
    v1 = s5 + 0x6af8;                                           // 0x0012b9fc: addiu $v1, $s5, 0x6af8
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012ba00: ld $s5, 0x28($sp)
    a0 = s4 + 0x6ad8;                                           // 0x0012ba04: addiu $a0, $s4, 0x6ad8
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012ba08: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012ba0c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012ba10: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012ba14: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012ba18: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012ba1c: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012ba20: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012ba24: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012ba28: sw $zero, 0($a0)
    return;                                                     // 0x0012ba2c: jr $ra
    sp = sp + 0x40;                                             // 0x0012ba30: addiu $sp, $sp, 0x40
}