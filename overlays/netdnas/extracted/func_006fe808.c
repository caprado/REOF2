void func_006fe808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe808: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006fe80c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe810: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x006fe814: jal 0x6e0128
    a0 = 8;                                                     // 0x006fe818: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x006fe81c: move $s0, $v0
    if (s0 == 0) goto label_0x6fe840;                           // 0x006fe820: beqz $s0, 0x6fe840
    v0 = 0x40;                                                  // 0x006fe824: addiu $v0, $zero, 0x40
    func_006d7890();  // 6d7890                                 // 0x006fe828: jal 0x6d7890
    a0 = 0;                                                     // 0x006fe82c: move $a0, $zero
    *(uint32_t*)(s0) = v0;                                      // 0x006fe830: sw $v0, 0($s0)
    v0 = s0;                                                    // 0x006fe834: move $v0, $s0
    goto label_0x6fe860;                                        // 0x006fe838: b 0x6fe860
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fe83c: sw $zero, 4($s0)
label_0x6fe840:
    a0 = 0xd;                                                   // 0x006fe840: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fe844: sw $v0, 0x2c($sp)
    a1 = 0xca;                                                  // 0x006fe848: addiu $a1, $zero, 0xca
    a2 = 0x21;                                                  // 0x006fe84c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fe850: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fe854: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fe858: move $t0, $zero
    v0 = 0;                                                     // 0x006fe85c: move $v0, $zero
label_0x6fe860:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe860: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006fe864: ld $s0, 0x30($sp)
    return;                                                     // 0x006fe868: jr $ra
    sp = sp + 0x50;                                             // 0x006fe86c: addiu $sp, $sp, 0x50
}