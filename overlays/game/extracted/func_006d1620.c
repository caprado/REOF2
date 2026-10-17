void func_006d1620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d1620: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d1624: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x006d1628: lw $v0, 0x24($a0)
    if (v0 != 0) goto label_0x6d1644;                           // 0x006d162c: bnez $v0, 0x6d1644
    g_0024b264 = v0;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1630: sw $v0, -0x5e8c($gp)
    func_006d4980();  // 6d4980                                 // 0x006d1634: jal 0x6d4980
    /* nop */                                                   // 0x006d1638: nop 
    goto label_0x6d16b8;                                        // 0x006d163c: b 0x6d16b8
    ra = *(int64_t*)(sp);                                       // 0x006d1640: ld $ra, 0($sp)
label_0x6d1644:
    v0 = *(uint8_t*)((a0) + 0xd84);                             // 0x006d1644: lbu $v0, 0xd84($a0)
    if (v0 != 0) goto label_0x6d166c;                           // 0x006d1648: bnez $v0, 0x6d166c
    /* nop */                                                   // 0x006d164c: nop 
    v0 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d1650: lw $v0, -0x5e8c($gp)
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x006d1654: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x006d1658: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x006d165c: lwc1 $f0, 0x40($v0)
    *(float*)((a0) + 0xc60) = FPU_F2;  // Store float           // 0x006d1660: swc1 $f2, 0xc60($a0)
    *(float*)((a0) + 0xc64) = FPU_F1;  // Store float           // 0x006d1664: swc1 $f1, 0xc64($a0)
    *(float*)((a0) + 0xc68) = FPU_F0;  // Store float           // 0x006d1668: swc1 $f0, 0xc68($a0)
label_0x6d166c:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d166c: lbu $v1, 9($a0)
    v0 = 0x0024a288;  // gp-0x6e68                              // 0x006d1670: addiu $v0, $gp, -0x6e68
    v1 = v1 << 2;                                               // 0x006d1674: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d1678: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d167c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d1680: jalr $v0
    /* nop */                                                   // 0x006d1684: nop 
    at = 0x31 << 16;                                            // 0x006d1688: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x006d168c: lhu $a0, 0x37ba($at)
    v1 = (a0 < 0x15) ? 1 : 0;                                   // 0x006d1690: slti $v1, $a0, 0x15
    if (v1 != 0) goto label_0x6d16a4;                           // 0x006d1694: bnez $v1, 0x6d16a4
    at = (a0 < 0x18) ? 1 : 0;                                   // 0x006d1698: slti $at, $a0, 0x18
    if (at != 0) goto label_0x6d16b4;                           // 0x006d169c: bnez $at, 0x6d16b4
    /* nop */                                                   // 0x006d16a0: nop 
label_0x6d16a4:
    a0 = 0x50;                                                  // 0x006d16a4: addiu $a0, $zero, 0x50
    a1 = 1;                                                     // 0x006d16a8: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x006d16ac: jal 0x543620
    a2 = 0;                                                     // 0x006d16b0: move $a2, $zero
label_0x6d16b4:
    ra = *(int64_t*)(sp);                                       // 0x006d16b4: ld $ra, 0($sp)
label_0x6d16b8:
    return;                                                     // 0x006d16b8: jr $ra
    sp = sp + 0x10;                                             // 0x006d16bc: addiu $sp, $sp, 0x10
}