void func_0012b7c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b7c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b7cc: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b7d0: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b7d4: sd $s0, 0($sp)
    v1 = 0x001f6b30;  // s6 + 0x6b30                            // 0x0012b7d8: addiu $v1, $s6, 0x6b30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b7dc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b7e0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b7e4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b7e8: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b7ec: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b7f0: sd $ra, 0x38($sp)
    v0 = g_001f6b30;  // Global at 0x001f6b30                   // 0x0012b7f4: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b850;                           // 0x0012b7f8: bnez $v0, 0x12b850
    s5 = 0x1f << 16;                                            // 0x0012b7fc: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b800: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b804: move $s3, $v1
    s2 = 0x001f6b28;  // s5 + 0x6b28                            // 0x0012b808: addiu $s2, $s5, 0x6b28
    s1 = 1;                                                     // 0x0012b80c: addiu $s1, $zero, 1
    s0 = 0x001f6ae4;  // s4 + 0x6ae4                            // 0x0012b810: addiu $s0, $s4, 0x6ae4
    /* nop */                                                   // 0x0012b814: nop 
label_0x12b818:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b818: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b81c: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b820: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b824: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b828: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b82c: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b830: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b834: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b838: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b818;                           // 0x0012b83c: beqz $v1, 0x12b818
    v0 = s6 + 0x6b30;                                           // 0x0012b840: addiu $v0, $s6, 0x6b30
    goto label_0x12b85c;                                        // 0x0012b844: b 0x12b85c
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b848: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b84c: nop 
label_0x12b850:
    s4 = 0x1f << 16;                                            // 0x0012b850: lui $s4, 0x1f
    v0 = s6 + 0x6b30;                                           // 0x0012b854: addiu $v0, $s6, 0x6b30
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b858: ld $s6, 0x30($sp)
label_0x12b85c:
    v1 = s5 + 0x6b28;                                           // 0x0012b85c: addiu $v1, $s5, 0x6b28
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012b860: ld $s5, 0x28($sp)
    a0 = s4 + 0x6ae4;                                           // 0x0012b864: addiu $a0, $s4, 0x6ae4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012b868: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012b86c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012b870: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012b874: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012b878: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012b87c: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012b880: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012b884: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012b888: sw $zero, 0($a0)
    return;                                                     // 0x0012b88c: jr $ra
    sp = sp + 0x40;                                             // 0x0012b890: addiu $sp, $sp, 0x40
}