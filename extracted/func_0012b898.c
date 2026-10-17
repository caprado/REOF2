void func_0012b898() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b898: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b89c: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b8a0: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b8a4: sd $s0, 0($sp)
    v1 = 0x001f6b10;  // s6 + 0x6b10                            // 0x0012b8a8: addiu $v1, $s6, 0x6b10
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b8ac: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b8b0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b8b4: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b8b8: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b8bc: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b8c0: sd $ra, 0x38($sp)
    v0 = g_001f6b10;  // Global at 0x001f6b10                   // 0x0012b8c4: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b920;                           // 0x0012b8c8: bnez $v0, 0x12b920
    s5 = 0x1f << 16;                                            // 0x0012b8cc: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b8d0: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b8d4: move $s3, $v1
    s2 = 0x001f6b08;  // s5 + 0x6b08                            // 0x0012b8d8: addiu $s2, $s5, 0x6b08
    s1 = 1;                                                     // 0x0012b8dc: addiu $s1, $zero, 1
    s0 = 0x001f6adc;  // s4 + 0x6adc                            // 0x0012b8e0: addiu $s0, $s4, 0x6adc
    /* nop */                                                   // 0x0012b8e4: nop 
label_0x12b8e8:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b8e8: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b8ec: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b8f0: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b8f4: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b8f8: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b8fc: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b900: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b904: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b908: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b8e8;                           // 0x0012b90c: beqz $v1, 0x12b8e8
    v0 = s6 + 0x6b10;                                           // 0x0012b910: addiu $v0, $s6, 0x6b10
    goto label_0x12b92c;                                        // 0x0012b914: b 0x12b92c
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b918: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b91c: nop 
label_0x12b920:
    s4 = 0x1f << 16;                                            // 0x0012b920: lui $s4, 0x1f
    v0 = s6 + 0x6b10;                                           // 0x0012b924: addiu $v0, $s6, 0x6b10
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b928: ld $s6, 0x30($sp)
label_0x12b92c:
    v1 = s5 + 0x6b08;                                           // 0x0012b92c: addiu $v1, $s5, 0x6b08
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012b930: ld $s5, 0x28($sp)
    a0 = s4 + 0x6adc;                                           // 0x0012b934: addiu $a0, $s4, 0x6adc
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012b938: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012b93c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012b940: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012b944: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012b948: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012b94c: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012b950: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012b954: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012b958: sw $zero, 0($a0)
    return;                                                     // 0x0012b95c: jr $ra
    sp = sp + 0x40;                                             // 0x0012b960: addiu $sp, $sp, 0x40
}