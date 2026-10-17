void func_006d7780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7780: addiu $sp, $sp, -0x20
    v0 = 0x70 << 16;                                            // 0x006d7784: lui $v0, 0x70
    *(uint64_t*)(sp) = s0;                                      // 0x006d7788: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d778c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7790: sd $ra, 0x10($sp)
    a0 = g_00705fcc;  // Global at 0x00705fcc                   // 0x006d7794: lw $a0, 0x5fcc($v0)
    if (a0 == 0) goto label_0x6d77d0;                           // 0x006d7798: beqz $a0, 0x6d77d0
    /* nop */                                                   // 0x006d779c: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006d77a0: lw $v0, 0($a0)
    v1 = *(int32_t*)(s0);                                       // 0x006d77a4: lw $v1, 0($s0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d77a8: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d77d0;                           // 0x006d77ac: beqz $v0, 0x6d77d0
    v1 = v1 << 2;                                               // 0x006d77b0: sll $v1, $v1, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006d77b4: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006d77b8: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d77bc: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d77c0: jalr $v0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d77c4: lw $a0, 8($s0)
    goto label_0x6d77dc;                                        // 0x006d77c8: b 0x6d77dc
    v1 = v0;                                                    // 0x006d77cc: move $v1, $v0
label_0x6d77d0:
    func_006d66c8();  // 6d66c8                                 // 0x006d77d0: jal 0x6d66c8
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d77d4: lw $a0, 8($s0)
    v1 = v0;                                                    // 0x006d77d8: move $v1, $v0
label_0x6d77dc:
    v0 = *(int32_t*)(s0);                                       // 0x006d77dc: lw $v0, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d77e0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d77e4: ld $s0, 0($sp)
    v0 = v1 ^ v0;                                               // 0x006d77e8: xor $v0, $v1, $v0
    return;                                                     // 0x006d77ec: jr $ra
    sp = sp + 0x20;                                             // 0x006d77f0: addiu $sp, $sp, 0x20
}