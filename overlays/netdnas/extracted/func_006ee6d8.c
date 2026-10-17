void func_006ee6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ee6d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ee6dc: sd $s1, 0x20($sp)
    s1 = a0;                                                    // 0x006ee6e0: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ee6e4: sd $s2, 0x30($sp)
    v0 = s1 + 0x68;                                             // 0x006ee6e8: addiu $v0, $s1, 0x68
    v1 = s1 + 0x74;                                             // 0x006ee6ec: addiu $v1, $s1, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ee6f0: sd $s0, 0x10($sp)
    s2 = 1;                                                     // 0x006ee6f4: addiu $s2, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ee6f8: sd $ra, 0x40($sp)
    s0 = sp;                                                    // 0x006ee6fc: move $s0, $sp
    *(uint32_t*)(sp) = v0;                                      // 0x006ee700: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006ee704: sw $v1, 4($sp)
label_0x6ee708:
    v1 = *(int32_t*)(s0);                                       // 0x006ee708: lw $v1, 0($s0)
    s2 = s2 + -1;                                               // 0x006ee70c: addiu $s2, $s2, -1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006ee710: lw $v0, 8($v1)
    if (v0 == 0) goto label_0x6ee730;                           // 0x006ee714: beqz $v0, 0x6ee730
    a0 = v0;                                                    // 0x006ee718: move $a0, $v0
    func_006d3ec0();  // 6d3ec0                                 // 0x006ee71c: jal 0x6d3ec0
    /* nop */                                                   // 0x006ee720: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006ee724: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006ee728: sw $zero, 8($v0)
    v1 = *(int32_t*)(s0);                                       // 0x006ee72c: lw $v1, 0($s0)
label_0x6ee730:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ee730: lw $v0, 4($v1)
    if (v0 == 0) goto label_0x6ee758;                           // 0x006ee734: beqz $v0, 0x6ee758
    a0 = v0;                                                    // 0x006ee738: move $a0, $v0
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x006ee73c: lw $v0, 0x80($s1)
    /* call function at address in v0 */                        // 0x006ee740: jalr $v0
    /* nop */                                                   // 0x006ee744: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006ee748: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006ee74c: sw $zero, 4($v1)
    v0 = *(int32_t*)(s0);                                       // 0x006ee750: lw $v0, 0($s0)
    *(uint32_t*)(v0) = 0;                                       // 0x006ee754: sw $zero, 0($v0)
label_0x6ee758:
    if (s2 >= 0) goto label_0x6ee708;                           // 0x006ee758: bgez $s2, 0x6ee708
    s0 = s0 + 4;                                                // 0x006ee75c: addiu $s0, $s0, 4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ee760: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ee764: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ee768: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ee76c: ld $s0, 0x10($sp)
    return;                                                     // 0x006ee770: jr $ra
    sp = sp + 0x50;                                             // 0x006ee774: addiu $sp, $sp, 0x50
}