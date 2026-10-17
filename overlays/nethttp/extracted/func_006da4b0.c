void func_006da4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006da4b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006da4b4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006da4b8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006da4bc: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006da4c0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006da4c4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006da4c8: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006da4cc: move $s0, $a0
    if (s0 == 0) goto label_0x6da504;                           // 0x006da4d0: beqz $s0, 0x6da504
    v0 = 0;                                                     // 0x006da4d4: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006da4d8: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6da4ec;                           // 0x006da4dc: beqz $v0, 0x6da4ec
    /* nop */                                                   // 0x006da4e0: nop 
    func_006da6a0();  // 6da6a0                                 // 0x006da4e4: jal 0x6da6a0
    a0 = s0;                                                    // 0x006da4e8: move $a0, $s0
label_0x6da4ec:
    func_006da590();  // 6da590                                 // 0x006da4ec: jal 0x6da590
    a0 = s1;                                                    // 0x006da4f0: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x006da4f4: sw $v0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006da4f8: sw $s2, 0xc($s0)
    v0 = 1;                                                     // 0x006da4fc: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006da500: sw $s1, 4($s0)
label_0x6da504:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006da504: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006da508: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006da50c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006da510: ld $s0, 0($sp)
    return;                                                     // 0x006da514: jr $ra
    sp = sp + 0x40;                                             // 0x006da518: addiu $sp, $sp, 0x40
}