void func_0012b6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012b6f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0012b6fc: sd $s6, 0x30($sp)
    s6 = 0x1f << 16;                                            // 0x0012b700: lui $s6, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012b704: sd $s0, 0($sp)
    v1 = 0x001f6b20;  // s6 + 0x6b20                            // 0x0012b708: addiu $v1, $s6, 0x6b20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012b70c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012b710: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012b714: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012b718: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012b71c: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012b720: sd $ra, 0x38($sp)
    v0 = g_001f6b20;  // Global at 0x001f6b20                   // 0x0012b724: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x12b780;                           // 0x0012b728: bnez $v0, 0x12b780
    s5 = 0x1f << 16;                                            // 0x0012b72c: lui $s5, 0x1f
    s4 = 0x1f << 16;                                            // 0x0012b730: lui $s4, 0x1f
    s3 = v1;                                                    // 0x0012b734: move $s3, $v1
    s2 = 0x001f6b18;  // s5 + 0x6b18                            // 0x0012b738: addiu $s2, $s5, 0x6b18
    s1 = 1;                                                     // 0x0012b73c: addiu $s1, $zero, 1
    s0 = 0x001f6ae0;  // s4 + 0x6ae0                            // 0x0012b740: addiu $s0, $s4, 0x6ae0
    /* nop */                                                   // 0x0012b744: nop 
label_0x12b748:
    *(uint64_t*)(s2) = s1;                                      // 0x0012b748: sd $s1, 0($s2)
    a1 = 1;                                                     // 0x0012b74c: addiu $a1, $zero, 1
    func_00114170();  // 114170                                 // 0x0012b750: jal 0x114170
    a0 = *(int32_t*)(s0);                                       // 0x0012b754: lw $a0, 0($s0)
    func_00114210();  // 114210                                 // 0x0012b758: jal 0x114210
    a0 = *(int32_t*)(s0);                                       // 0x0012b75c: lw $a0, 0($s0)
    func_00114270();  // 114270                                 // 0x0012b760: jal 0x114270
    a0 = *(int32_t*)(s0);                                       // 0x0012b764: lw $a0, 0($s0)
    v1 = *(int64_t*)(s3);                                       // 0x0012b768: ld $v1, 0($s3)
    if (v1 == 0) goto label_0x12b748;                           // 0x0012b76c: beqz $v1, 0x12b748
    v0 = s6 + 0x6b20;                                           // 0x0012b770: addiu $v0, $s6, 0x6b20
    goto label_0x12b78c;                                        // 0x0012b774: b 0x12b78c
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b778: ld $s6, 0x30($sp)
    /* nop */                                                   // 0x0012b77c: nop 
label_0x12b780:
    s4 = 0x1f << 16;                                            // 0x0012b780: lui $s4, 0x1f
    v0 = s6 + 0x6b20;                                           // 0x0012b784: addiu $v0, $s6, 0x6b20
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0012b788: ld $s6, 0x30($sp)
label_0x12b78c:
    v1 = s5 + 0x6b18;                                           // 0x0012b78c: addiu $v1, $s5, 0x6b18
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012b790: ld $s5, 0x28($sp)
    a0 = s4 + 0x6ae0;                                           // 0x0012b794: addiu $a0, $s4, 0x6ae0
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012b798: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012b79c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012b7a0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012b7a4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012b7a8: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012b7ac: ld $ra, 0x38($sp)
    *(uint64_t*)(v0) = 0;                                       // 0x0012b7b0: sd $zero, 0($v0)
    *(uint64_t*)(v1) = 0;                                       // 0x0012b7b4: sd $zero, 0($v1)
    *(uint32_t*)(a0) = 0;                                       // 0x0012b7b8: sw $zero, 0($a0)
    return;                                                     // 0x0012b7bc: jr $ra
    sp = sp + 0x40;                                             // 0x0012b7c0: addiu $sp, $sp, 0x40
}