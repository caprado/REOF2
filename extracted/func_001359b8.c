void func_001359b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001359b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001359bc: sd $s0, 0($sp)
    if (a0 != 0) goto label_0x1359e0;                           // 0x001359c0: bnez $a0, 0x1359e0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001359c4: sd $ra, 8($sp)
    a0 = 0x22 << 16;                                            // 0x001359c8: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x001359cc: jal 0x134ec0
    a0 = 0x00224210;  // a0 + 0x4210                            // 0x001359d0: addiu $a0, $a0, 0x4210
    goto label_0x135a10;                                        // 0x001359d4: b 0x135a10
    v0 = 0;                                                     // 0x001359d8: move $v0, $zero
    /* nop */                                                   // 0x001359dc: nop 
label_0x1359e0:
    v0 = *(int32_t*)(a0);                                       // 0x001359e0: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x001359e4: lw $v0, 0x1c($v0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x135a00; }      // 0x001359e8: beqzl $v0, 0x135a00
    /* (delay slot executed only when the branch above is taken) */  // 0x001359ec: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x001359f0: jalr $v0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x001359f4: lw $a0, 4($a0)
    goto label_0x135a0c;                                        // 0x001359f8: b 0x135a0c
    s0 = v0;                                                    // 0x001359fc: move $s0, $v0
label_0x135a00:
    s0 = 0;                                                     // 0x00135a00: move $s0, $zero
    func_00134ec0();  // 134ec0                                 // 0x00135a04: jal 0x134ec0
    a0 = 0x00224230;  // a0 + 0x4230                            // 0x00135a08: addiu $a0, $a0, 0x4230
label_0x135a0c:
    v0 = s0;                                                    // 0x00135a0c: move $v0, $s0
label_0x135a10:
    s0 = *(int64_t*)(sp);                                       // 0x00135a10: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00135a14: ld $ra, 8($sp)
    return;                                                     // 0x00135a18: jr $ra
    sp = sp + 0x10;                                             // 0x00135a1c: addiu $sp, $sp, 0x10
}